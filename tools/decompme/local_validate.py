#!/usr/bin/env python3
"""Validate ARMCC jobs against a locally hosted decomp.me instance.

The local instance is expected to expose the Django API through nginx at
``http://localhost/api`` (the default of the official docker-compose.yaml).

Usage:
    python3 tools/decompme/local_validate.py jobs.json
    python3 tools/decompme/local_validate.py jobs.json --base-url http://localhost/api

Each job uses the same schema as ``tools/decompme/validate.mjs``:
``label``, ``target_asm``, ``source`` and optional ``context``, ``compiler``
and ``flags``. The script creates one scratch per job and compiles it. A score
of 0 means an exact match.

This talks to the API directly, so it avoids the browser, Cloudflare and the
public instance's scratch-creation rate limit.
"""

from __future__ import annotations

import argparse
import json
import sys
import urllib.error
import urllib.request
from pathlib import Path

DEFAULT_BASE_URL = "http://localhost/api"
DEFAULT_COMPILER = "armcc_41_1049"
DEFAULT_FLAGS = "--cpu=mpcore -O3 --gnu -Otime"
# All ARMCC versions available for the n3ds platform in cromper.
ARMCC_COMPILERS = [
    "armcc_40_771",
    "armcc_40_821",
    "armcc_40_865",
    "armcc_40_902",
    "armcc_41_561",
    "armcc_41_713",
    "armcc_41_791",
    "armcc_41_844",
    "armcc_41_894",
    "armcc_41_921",
    "armcc_41_1049",
    "armcc_41_1440",
    "armcc_41_1454",
    "armcc_504_82",
]
DEFAULT_CONTEXT = (
    "typedef signed char s8;\n"
    "typedef unsigned char u8;\n"
    "typedef signed short s16;\n"
    "typedef unsigned short u16;\n"
    "typedef signed int s32;\n"
    "typedef unsigned int u32;\n"
    "typedef signed long long s64;\n"
    "typedef unsigned long long u64;\n"
)


def post_json(url: str, payload: dict, timeout: float) -> dict:
    body = json.dumps(payload).encode("utf-8")
    request = urllib.request.Request(
        url,
        data=body,
        headers={"Content-Type": "application/json"},
        method="POST",
    )
    try:
        with urllib.request.urlopen(request, timeout=timeout) as response:
            return json.load(response)
    except urllib.error.HTTPError as exc:
        detail = exc.read().decode("utf-8", "replace")
        raise SystemExit(f"HTTP {exc.code} from {url}: {detail[:1000]}") from exc
    except urllib.error.URLError as exc:
        raise SystemExit(f"cannot reach {url}: {exc.reason}") from exc


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("jobs", type=Path, help="JSON file with an array of jobs")
    parser.add_argument("--base-url", default=DEFAULT_BASE_URL)
    parser.add_argument("--compiler", default=DEFAULT_COMPILER)
    parser.add_argument("--flags", default=DEFAULT_FLAGS)
    parser.add_argument("--timeout", type=float, default=300.0)
    parser.add_argument("--debug", action="store_true", help="print diff rows on failure")
    parser.add_argument(
        "--sweep",
        action="store_true",
        help="try every ARMCC version available on n3ds",
    )
    args = parser.parse_args()

    jobs = json.loads(args.jobs.read_text(encoding="utf-8"))
    if not isinstance(jobs, list):
        raise SystemExit("jobs file must contain a JSON array")

    base = args.base_url.rstrip("/")
    failures = 0
    for job in jobs:
        label = job["label"]
        flags = job.get("flags", args.flags)
        context = job.get("context", DEFAULT_CONTEXT)
        compilers = (
            ARMCC_COMPILERS
            if args.sweep
            else [job.get("compiler", args.compiler)]
        )
        common = {
            "compiler": compilers[0],
            "compiler_flags": flags,
            "diff_flags": [],
            "diff_label": label,
            "libraries": [],
            "source_code": job["source"],
            "context": context,
        }
        create_payload = {
            "platform": job.get("platform", "n3ds"),
            "name": f"yw2 {label}",
            "target_asm": job["target_asm"],
            **common,
        }
        created = post_json(f"{base}/scratch", create_payload, args.timeout)
        slug = created["slug"]

        results = []
        matched = None
        for compiler in compilers:
            payload = {**common, "compiler": compiler}
            result = post_json(f"{base}/scratch/{slug}/compile", payload, args.timeout)
            diff = result.get("diff_output") or {}
            score = diff.get("current_score")
            maximum = diff.get("max_score")
            ok = result.get("success") is True and score == 0
            results.append((compiler, result, score, maximum))
            if args.sweep:
                print(f"  {compiler}: score={score}/{maximum}")
            if ok:
                matched = compiler
                break

        if matched:
            print(f"{label}: MATCH compiler={matched} slug={slug}")
            continue

        failures += 1
        best_compiler, best_result, best_score, best_max = min(
            results,
            key=lambda item: item[2] if item[2] is not None else 1 << 30,
        )
        print(
            f"{label}: diff slug={slug} best={best_compiler} "
            f"score={best_score}/{best_max}"
        )
        if args.debug:
            diff = best_result.get("diff_output") or {}

            def row_text(side):
                return "".join(
                    part.get("text", "")
                    for part in (side or {}).get("text", [])
                )

            for row in diff.get("rows") or []:
                base_text = row_text(row.get("base"))
                current_text = row_text(row.get("current"))
                if base_text != current_text:
                    print(f"  base:    {base_text}")
                    print(f"  current: {current_text}")

    if failures:
        print(f"{failures} job(s) did not match", file=sys.stderr)
        return 1
    print(f"all {len(jobs)} job(s) matched")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
