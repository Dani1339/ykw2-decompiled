/**
 * @file func_005391DC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005391DC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005391DC\n"
    ".type func_005391DC, %function\n"
    "func_005391DC:\n"
    "@ 0x005391DC: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A07000\n"
    ".word 0xE1A06001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB03B128\n"
    ".word 0xE1A01000\n"
    ".word 0xE59F004C\n"
    ".word 0xEBF9D51E\n"
    ".word 0xE1B04000\n"
    ".word 0x0A00000F\n"
    ".word 0xE5D41012\n"
    ".word 0xE3A0002C\n"
    ".word 0xE1620081\n"
    ".word 0xE1A01006\n"
    ".word 0xE2850008\n"
    ".word 0xEB03B171\n"
    ".word 0xE5D40013\n"
    ".word 0xE3A0102C\n"
    ".word 0xE1620180\n"
    ".word 0xE1A01006\n"
    ".word 0xE2850010\n"
    ".word 0xEB03B16B\n"
    ".word 0xE3A01001\n"
    ".word 0xE1A00007\n"
    ".word 0xEBEF669A\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0x008156D8\n"
    ".size func_005391DC, . - func_005391DC\n");
