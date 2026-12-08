/**
 * @file func_00697F20.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00697F20
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00697F20\n"
    ".type func_00697F20, %function\n"
    "func_00697F20:\n"
    "@ 0x00697F20: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBEA9BF0\n"
    ".word 0xE59F4038\n"
    ".word 0xE5840000\n"
    ".word 0xE28F0034\n"
    ".word 0xEBEA9BEC\n"
    ".word 0xE5840008\n"
    ".word 0xE28F003C\n"
    ".word 0xEBEA9BE9\n"
    ".word 0xE5840010\n"
    ".word 0xE8BD8010\n"
    ".word 0x4B554F59\n"
    ".word 0x535F4941\n"
    ".word 0x4F4D4D55\n"
    ".word 0x4E495F4E\n"
    ".word 0x4C5F4F46\n"
    ".word 0x5F545349\n"
    ".word 0x00474542\n"
    ".word 0x00816920\n"
    ".word 0x4B554F59\n"
    ".word 0x535F4941\n"
    ".word 0x4F4D4D55\n"
    ".word 0x4E495F4E\n"
    ".word 0x00004F46\n"
    ".word 0x4B554F59\n"
    ".word 0x535F4941\n"
    ".word 0x4F4D4D55\n"
    ".word 0x4E495F4E\n"
    ".word 0x4C5F4F46\n"
    ".word 0x5F545349\n"
    ".word 0x00444E45\n"
    ".word 0xE28F0028\n"
    ".size func_00697F20, . - func_00697F20\n");
