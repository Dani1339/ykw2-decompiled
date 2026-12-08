/**
 * @file func_002C44D8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002C44D8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C44D8\n"
    ".type func_002C44D8, %function\n"
    "func_002C44D8:\n"
    "@ 0x002C44D8: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05003\n"
    ".word 0xEE1D4F70\n"
    ".word 0xE59F3034\n"
    ".word 0xE5A43080\n"
    ".word 0xE2846004\n"
    ".word 0xE8860007\n"
    ".word 0xE3A00020\n"
    ".word 0xE5840010\n"
    ".word 0xE59F0020\n"
    ".word 0xE5900000\n"
    ".word 0xEF000032\n"
    ".word 0xE2101102\n"
    ".word 0x4A000002\n"
    ".word 0xE5940008\n"
    ".word 0xE5850000\n"
    ".word 0xE5940004\n"
    ".word 0xE8BD8070\n"
    ".word 0x000100C2\n"
    ".word 0x0082CEC8\n"
    ".size func_002C44D8, . - func_002C44D8\n");
