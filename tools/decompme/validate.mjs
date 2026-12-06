#!/usr/bin/env node
// Validate C functions against the retail ARMCC build using decomp.me.
//
// Usage:
//   node tools/decompme/validate.mjs jobs.json
//
// jobs.json: array of objects:
//   { "label": "func_XXXXXXXX", "target_asm": "...", "source": "...", "context": "..." }
//
// `target_asm` must contain real mnemonics (not `.word`): decomp.me diffs
// instructions and cannot compare raw data words.
//
// The script talks to a non-headless Chromium started with:
//   xvfb-run -a chromium --remote-debugging-port=9222 \
//     --user-data-dir=/tmp/opencode/chrome-dm \
//     --disable-blink-features=AutomationControlled
// and a decomp.me tab already open (Cloudflare blocks headless Chrome).
import { readFileSync } from "node:fs";
import { listTargets, connect, evaluate } from "./cdp.mjs";

const DEFAULT_FLAGS = "--cpu=mpcore -O3 --gnu -Otime --c90";
const DEFAULT_CONTEXT =
  "typedef signed char s8;\ntypedef unsigned char u8;\n" +
  "typedef signed short s16;\ntypedef unsigned short u16;\n" +
  "typedef signed int s32;\ntypedef unsigned int u32;\n" +
  "typedef signed long long s64;\ntypedef unsigned long long u64;\n";

const jobsPath = process.argv[2];
if (!jobsPath) {
  console.error("usage: node tools/decompme/validate.mjs jobs.json");
  process.exit(1);
}
const jobs = JSON.parse(readFileSync(jobsPath, "utf8"));

const targets = await listTargets();
const page = targets.find((t) => t.type === "page" && t.url.includes("decomp.me"));
if (!page) {
  console.error("no decomp.me page open; start the browser and open https://decomp.me/");
  process.exit(1);
}
const api = await connect(page.webSocketDebuggerUrl);
await api.send("Runtime.enable");

async function call(path, opts) {
  const expr = `(async () => {
    const r = await fetch(${JSON.stringify(path)}, ${JSON.stringify(opts)});
    const t = await r.text();
    return JSON.stringify({status:r.status, body:t});
  })()`;
  const res = JSON.parse(await evaluate(api, expr, true));
  let json = null;
  try { json = JSON.parse(res.body); } catch (e) {}
  return { status: res.status, json, text: res.body };
}

for (const job of jobs) {
  const context = job.context || DEFAULT_CONTEXT;
  const flags = job.flags || DEFAULT_FLAGS;
  const create = await call("/api/scratch", {
    method: "POST",
    headers: { "Content-Type": "application/json" },
    body: JSON.stringify({
      platform: "n3ds",
      compiler: "armcc_40_821",
      compiler_flags: flags,
      diff_flags: [],
      libraries: [],
      diff_label: job.label,
      name: `yw2 ${job.label}`,
      source_code: job.source,
      target_asm: job.target_asm,
      context,
    }),
  });
  if (create.status !== 201) {
    console.log(`${job.label}: CREATE ${create.status} ${create.text.slice(0, 200)}`);
    continue;
  }
  const slug = create.json.slug;
  const r = await call(`/api/scratch/${slug}/compile`, {
    method: "POST",
    headers: { "Content-Type": "application/json" },
    body: JSON.stringify({
      compiler: "armcc_40_821",
      compiler_flags: flags,
      diff_flags: [],
      diff_label: job.label,
      libraries: [],
      source_code: job.source,
      context,
    }),
  });
  const d = r.json?.diff_output;
  const score = d?.current_score;
  const max = d?.max_score;
  const ok = r.json?.success === true && score === 0;
  console.log(`${job.label}: ${ok ? "MATCH" : "diff"} slug=${slug} score=${score}/${max}`);
  if (!ok && job.debug) {
    console.log(JSON.stringify((d?.rows || []).map((x) => ({
      k: x.key,
      b: (x.base?.text || []).map((t) => t.text).join(""),
      c: (x.current?.text || []).map((t) => t.text).join(""),
    })), null, 1).slice(0, 4000));
  }
}
api.close();
process.exit(0);
