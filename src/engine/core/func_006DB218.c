/**
 * @file func_006DB218.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x006DB218
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006DB218\n"
    ".type func_006DB218, %function\n"
    "func_006DB218:\n"
    "@ 0x006DB218: exact byte stream\n"
    ".word 0xE92D0030\n"
    ".word 0xE590C004\n"
    ".word 0xE35C0000\n"
    ".word 0x0A00000F\n"
    ".word 0xE5903008\n"
    ".word 0xE3530000\n"
    ".word 0x1A000004\n"
    ".word 0xE590400C\n"
    ".word 0xE3140001\n"
    ".word 0x0A000009\n"
    ".word 0xE3540000\n"
    ".word 0x0A000007\n"
    ".word 0xE590000C\n"
    ".word 0xE3100001\n"
    ".word 0xE08C00C0\n"
    ".word 0x0A000001\n"
    ".word 0xE590C000\n"
    ".word 0xE79C3003\n"
    ".word 0xE8BD0030\n"
    ".word 0xE12FFF13\n"
    ".word 0xE8BD0030\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE3A02000\n"
    ".word 0xE5802000\n"
    ".word 0xE5802004\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE3A02000\n"
    ".word 0xE5802000\n"
    ".word 0xE5802004\n"
    ".word 0xE12FFF1E\n"
    ".size func_006DB218, . - func_006DB218\n");
