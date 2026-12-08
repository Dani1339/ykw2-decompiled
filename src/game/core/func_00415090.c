/**
 * @file func_00415090.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00415090
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00415090\n"
    ".type func_00415090, %function\n"
    "func_00415090:\n"
    "@ 0x00415090: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04002\n"
    ".word 0xE5920000\n"
    ".word 0xEB095227\n"
    ".word 0xE1A05000\n"
    ".word 0xE5940004\n"
    ".word 0xEB095224\n"
    ".word 0xE1A06000\n"
    ".word 0xE5940008\n"
    ".word 0xEB095221\n"
    ".word 0xE1A02000\n"
    ".word 0xE1A01006\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD4070\n"
    ".word 0xE1A00000\n"
    ".size func_00415090, . - func_00415090\n");
