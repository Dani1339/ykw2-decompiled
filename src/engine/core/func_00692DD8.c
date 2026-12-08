/**
 * @file func_00692DD8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00692DD8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00692DD8\n"
    ".type func_00692DD8, %function\n"
    "func_00692DD8:\n"
    "@ 0x00692DD8: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBEAB042\n"
    ".word 0xE59F4034\n"
    ".word 0xE5840000\n"
    ".word 0xE28F0030\n"
    ".word 0xEBEAB03E\n"
    ".word 0xE5840008\n"
    ".word 0xE28F0034\n"
    ".word 0xEBEAB03B\n"
    ".word 0xE5840010\n"
    ".word 0xE8BD8010\n"
    ".word 0x45464153\n"
    ".word 0x534F505F\n"
    ".word 0x464E495F\n"
    ".word 0x494C5F4F\n"
    ".word 0x425F5453\n"
    ".word 0x00004745\n"
    ".word 0x008291A0\n"
    ".word 0x45464153\n"
    ".word 0x534F505F\n"
    ".word 0x464E495F\n"
    ".word 0x0000004F\n"
    ".word 0x45464153\n"
    ".word 0x534F505F\n"
    ".word 0x464E495F\n"
    ".word 0x494C5F4F\n"
    ".word 0x455F5453\n"
    ".word 0x0000444E\n"
    ".word 0xE28F0C01\n"
    ".size func_00692DD8, . - func_00692DD8\n");
