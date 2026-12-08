/**
 * @file func_005CF4F0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005CF4F0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005CF4F0\n"
    ".type func_005CF4F0, %function\n"
    "func_005CF4F0:\n"
    "@ 0x005CF4F0: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE48010F4\n"
    ".word 0xE1A00000\n"
    ".word 0xE24000F4\n"
    ".word 0xE8BD8010\n"
    ".word 0x00800D2C\n"
    ".size func_005CF4F0, . - func_005CF4F0\n");
