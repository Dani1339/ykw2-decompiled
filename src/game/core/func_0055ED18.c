/**
 * @file func_0055ED18.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0055ED18
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0055ED18\n"
    ".type func_0055ED18, %function\n"
    "func_0055ED18:\n"
    "@ 0x0055ED18: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0x1A000004\n"
    ".word 0xE2800B05\n"
    ".word 0xE59F1010\n"
    ".word 0xE3A02000\n"
    ".word 0xE2800FD5\n"
    ".word 0xEBF9E6C0\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0x51047073\n"
    ".size func_0055ED18, . - func_0055ED18\n");
