# decomp.me validation

Scripts to validate that a C implementation produced by ARMCC 4.0 b821 matches
the retail bytes, using the decomp.me API from a real (non-headless) browser.

## Why a non-headless browser

The Chrome DevTools MCP runs `HeadlessChrome` with `navigator.webdriver = true`,
and Cloudflare rejects it. A normal Chromium under Xvfb passes the challenge.

```bash
xvfb-run -a -s "-screen 0 1280x1024x24" chromium \
  --remote-debugging-port=9222 \
  --user-data-dir=/tmp/opencode/chrome-dm \
  --no-first-run --no-default-browser-check \
  --disable-blink-features=AutomationControlled &
```

Then open `https://decomp.me/` in that browser (a normal window is not needed;
CDP can create the tab). The scripts in this directory talk to it over
`http://127.0.0.1:9222`.

To stop it:

```bash
pkill -f 'remote-debugging-port=9222'
```

## Usage

```bash
node tools/decompme/validate.mjs jobs.json
```

`jobs.json` is an array of:

```json
{
  "label": "func_0024E110",
  "target_asm": ".text\n.arm\n.global func_0024E110\n...",
  "source": "s32 func_0024E110(s32 *self) { ... }",
  "context": "typedef signed int s32;\ntypedef unsigned char u8;\n"
}
```

- `target_asm` must use real mnemonics. decomp.me compares instructions; a
  target written with `.word` is treated as data and always scores as a diff.
  Branch targets to other functions can be written as `bl func_XXXXXXXX`
  (they are normalised as `<ignore>`).
- `context` is prepended to the source. Include the typedefs and structs that
  the function needs.
- Default flags: `--cpu=mpcore -O3 --gnu -Otime --c90`. All the variants
  tested so far give the same result; the canonical project flags are
  `--cpu=mpcore -O3 --gnu` plus `-Otime` per TU.

A result of `score=0` means every instruction matches the retail target.

## Rate limits

`POST /api/scratch` is rate limited (roughly four consecutive creations, then
HTTP 429). Reuse an existing scratch by calling its `/compile` endpoint when
only the source changes; create a new one only when the target changes.
