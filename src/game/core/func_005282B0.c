/**
 * @file func_005282B0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005282B0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005282B0\n"
    ".type func_005282B0, %function\n"
    "func_005282B0:\n"
    "@ 0x005282B0: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05003\n"
    ".word 0xE1A07000\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A06001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB03F4F2\n"
    ".word 0xE3550002\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A01006\n"
    ".word 0xE2840008\n"
    ".word 0x9A00000A\n"
    ".word 0xEB052C9E\n"
    ".word 0xE1A08000\n"
    ".word 0xE1A01006\n"
    ".word 0xE2840010\n"
    ".word 0xEB052C4F\n"
    ".word 0xE1A03000\n"
    ".word 0xE59F0038\n"
    ".word 0xE1A02008\n"
    ".word 0xE1A01005\n"
    ".word 0xEBFA1729\n"
    ".word 0xEA000006\n"
    ".word 0xE320F000\n"
    ".word 0xEB052C92\n"
    ".word 0xE1A02000\n"
    ".word 0xE59F0018\n"
    ".word 0xE3A03001\n"
    ".word 0xE1A01005\n"
    ".word 0xEBFA1721\n"
    ".word 0xE1A00007\n"
    ".word 0xE8BD41F0\n"
    ".word 0xE3A01001\n"
    ".word 0xEAEFAA5D\n"
    ".word 0x008156D8\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_005282B0, . - func_005282B0\n");
