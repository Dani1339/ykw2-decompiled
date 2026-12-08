/**
 * @file func_001B9580.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001B9580
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B9580\n"
    ".type func_001B9580, %function\n"
    "func_001B9580:\n"
    "@ 0x001B9580: exact byte stream\n"
    ".word 0xE92D43F8\n"
    ".word 0xE1A05001\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A07003\n"
    ".word 0xE1A08002\n"
    ".word 0xE1A00002\n"
    ".word 0xEB11AFBF\n"
    ".word 0xE5951004\n"
    ".word 0xE5912000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB12DF99\n"
    ".word 0xE1B04000\n"
    ".word 0xE2472001\n"
    ".word 0x13520000\n"
    ".word 0xE1A01005\n"
    ".word 0xE2883008\n"
    ".word 0xE3A00000\n"
    ".word 0x0A00000C\n"
    ".word 0xE5910004\n"
    ".word 0xE5905000\n"
    ".word 0xE1A00003\n"
    ".word 0xEB12E757\n"
    ".word 0xED8D0A00\n"
    ".word 0xE1A0200D\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00005\n"
    ".word 0xEB114C4C\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00006\n"
    ".word 0xEBFD65AC\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD83F8\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_001B9580, . - func_001B9580\n");
