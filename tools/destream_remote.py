#!/usr/bin/env python3
"""Validate de-streaming candidates against the public decomp.me API.

The project normally validates with a local ARMCC install (``tools/armcc``).
When that toolchain is not available, the decomp.me API exposes the same
compilers (``armcc_40_771`` … ``armcc_504_82``) over plain HTTPS.  Creating a
scratch compiles the source immediately, so the returned ``score`` is a
complete match oracle: ``score == 0`` means every instruction matches.

Rate limiting applies to scratch creation (roughly four in a row).  The script
backs off and retries on HTTP 429.

Usage:
    python3 tools/destream_remote.py                     # default template scan
    python3 tools/destream_remote.py --compiler armcc_504_82
    python3 tools/destream_remote.py --symbols a,b,c
    python3 tools/destream_remote.py --jobs my_jobs.json
"""

from __future__ import annotations

import argparse
import importlib.util
import json
import time
import urllib.error
import urllib.request
from pathlib import Path

PROJECT_ROOT = Path(__file__).resolve().parent.parent
API = "https://decomp.me/api"
DEFAULT_COMPILERS = [
    "armcc_504_82",
    "armcc_40_771",
    "armcc_40_821",
    "armcc_41_1049",
    "armcc_41_713",
]
FLAG_VARIANTS = [
    "--cpu=mpcore -O3 --gnu -Otime",
    "--cpu=mpcore -O3 --gnu",
    "--cpu=mpcore -O2 --gnu -Otime",
]


def load_destream():
    spec = importlib.util.spec_from_file_location(
        "destream", PROJECT_ROOT / "tools" / "destream.py"
    )
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


def dump_target(address: str, symbol: str) -> str:
    import subprocess
    import sys

    out = subprocess.run(
        [sys.executable, str(PROJECT_ROOT / "tools/dump_asm.py"), address, "--plain", "--symbol", symbol],
        capture_output=True,
        text=True,
        cwd=PROJECT_ROOT,
    )
    if out.returncode != 0:
        raise RuntimeError(out.stderr.strip())
    body = out.stdout.strip()
    return ".text\n.arm\n" + body


def post_scratch(payload: dict, timeout: float = 180.0, retries: int = 8) -> dict:
    body = json.dumps(payload).encode("utf-8")
    delay = 30.0
    for attempt in range(retries):
        request = urllib.request.Request(
            f"{API}/scratch",
            data=body,
            headers={
                "Content-Type": "application/json",
                "User-Agent": (
                    "Mozilla/5.0 (X11; Linux x86_64) AppleWebKit/537.36 "
                    "(KHTML, like Gecko) Chrome/131.0.0.0 Safari/537.36"
                ),
            },
            method="POST",
        )
        try:
            with urllib.request.urlopen(request, timeout=timeout) as response:
                return json.load(response)
        except urllib.error.HTTPError as exc:
            if exc.code == 429 and attempt + 1 < retries:
                print(f"    rate limited, sleeping {delay:.0f}s")
                time.sleep(delay)
                delay = min(delay * 1.5, 300)
                continue
            detail = exc.read().decode("utf-8", "replace")[:400]
            raise RuntimeError(f"HTTP {exc.code}: {detail}") from exc
    raise RuntimeError("rate limit did not clear")


def validate(job: dict, compiler: str, flags: str) -> dict:
    payload = {
        "platform": "n3ds",
        "name": f"yw2 {job['label']}",
        "target_asm": job["target_asm"],
        "compiler": compiler,
        "compiler_flags": flags,
        "diff_flags": [],
        "diff_label": job["label"],
        "libraries": [],
        "source_code": job["source"],
        "context": job.get("context", ""),
    }
    result = post_scratch(payload)
    return {
        "slug": result.get("slug"),
        "score": result.get("score"),
        "max_score": result.get("max_score"),
        "compiler": compiler,
        "flags": flags,
    }


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--compiler", help="force a single compiler")
    parser.add_argument("--flags", help="force a single flag set")
    parser.add_argument("--symbols", help="comma-separated manifest symbols")
    parser.add_argument("--jobs", type=Path, help="JSON array of {label,target_asm,source,context}")
    parser.add_argument("--json", type=Path, default=PROJECT_ROOT / "build" / "destream_remote.json")
    parser.add_argument("--limit", type=int, help="validate at most N candidates")
    args = parser.parse_args()

    if args.jobs:
        jobs = json.loads(args.jobs.read_text(encoding="utf-8"))
    else:
        destream = load_destream()
        wanted = set(args.symbols.split(",")) if args.symbols else None
        jobs = []
        seen = set()
        for cand in destream.gen_candidates():
            if cand["sym"] in seen:
                continue
            if wanted and cand["sym"] not in wanted:
                continue
            seen.add(cand["sym"])
            row = destream.by_sym[cand["sym"]]
            jobs.append(
                {
                    "label": cand["sym"],
                    "address": row["address"],
                    "size": cand["size"],
                    "target_asm": dump_target(row["address"], cand["sym"]),
                    "source": cand["src"],
                    "brief": cand.get("brief", ""),
                }
            )
    if args.limit:
        jobs = jobs[: args.limit]

    compilers = [args.compiler] if args.compiler else DEFAULT_COMPILERS
    flags_list = [args.flags] if args.flags else FLAG_VARIANTS
    results = []
    for index, job in enumerate(jobs, 1):
        print(f"[{index}/{len(jobs)}] {job['label']} ({job.get('size', '?')} B)")
        matched = None
        attempts = []
        for compiler in compilers:
            for flags in flags_list:
                try:
                    outcome = validate(job, compiler, flags)
                except Exception as exc:  # network/API failure
                    print(f"    {compiler}: {exc}")
                    continue
                attempts.append(outcome)
                print(f"    {compiler} [{flags}]: {outcome['score']}/{outcome['max_score']}")
                if outcome["score"] == 0:
                    matched = outcome
                    break
            if matched:
                break
        if matched:
            print(f"    MATCH {matched['compiler']} {matched['slug']}")
            results.append(
                {
                    **{k: job[k] for k in ("label", "address", "size", "source", "brief")},
                    "compiler": matched["compiler"],
                    "flags": matched["flags"],
                    "slug": matched["slug"],
                    "attempts": attempts,
                }
            )
        else:
            results.append(
                {
                    **{k: job.get(k) for k in ("label", "address", "size", "source", "brief")},
                    "score": attempts[-1]["score"] if attempts else None,
                    "slug": attempts[-1]["slug"] if attempts else None,
                    "attempts": attempts,
                }
            )
        args.json.parent.mkdir(parents=True, exist_ok=True)
        args.json.write_text(json.dumps(results, indent=2) + "\n", encoding="utf-8")

    matched_count = sum(1 for r in results if "compiler" in r)
    print("============================================================")
    print(f"  matched {matched_count} / {len(results)}")
    print(f"  wrote {args.json}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
