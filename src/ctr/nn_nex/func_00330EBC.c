/**
 * @file func_00330EBC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00330EBC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00330EBC\n"
    ".type func_00330EBC, %function\n"
    "func_00330EBC:\n"
    "@ 0x00330EBC: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE48010E0\n"
    ".word 0xEB003E90\n"
    ".word 0xE28400E0\n"
    ".word 0xEB003ECA\n"
    ".word 0xE28400E0\n"
    ".word 0xE1A00000\n"
    ".word 0xE240005C\n"
    ".word 0xEB00C41E\n"
    ".word 0xE2400028\n"
    ".word 0xEB009AE5\n"
    ".word 0xE240005C\n"
    ".word 0xEB00A315\n"
    ".word 0xE8BD4010\n"
    ".word 0xEA003E5E\n"
    ".word 0x007F9170\n"
    ".size func_00330EBC, . - func_00330EBC\n");
