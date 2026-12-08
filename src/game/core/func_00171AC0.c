/**
 * @file func_00171AC0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00171AC0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00171AC0\n"
    ".type func_00171AC0, %function\n"
    "func_00171AC0:\n"
    "@ 0x00171AC0: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xEBFFD330\n"
    ".word 0xE1A00004\n"
    ".word 0xEB000005\n"
    ".word 0xE24000B4\n"
    ".word 0xE1A04000\n"
    ".word 0xEBFFD32B\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4010\n"
    ".word 0xE1A00000\n"
    ".size func_00171AC0, . - func_00171AC0\n");
