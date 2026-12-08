/**
 * @file func_005281DC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005281DC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005281DC\n"
    ".type func_005281DC, %function\n"
    "func_005281DC:\n"
    "@ 0x005281DC: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A05001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB03F4AA\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A01005\n"
    ".word 0xE2840008\n"
    ".word 0xEB03F4A6\n"
    ".word 0xE1A07000\n"
    ".word 0xE1A01005\n"
    ".word 0xE2840010\n"
    ".word 0xEB03F4A2\n"
    ".word 0xE1A02000\n"
    ".word 0xE1A01007\n"
    ".word 0xE1A00006\n"
    ".word 0xEBFBB3AA\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_005281DC, . - func_005281DC\n");
