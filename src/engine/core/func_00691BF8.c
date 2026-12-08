/**
 * @file func_00691BF8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00691BF8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00691BF8\n"
    ".type func_00691BF8, %function\n"
    "func_00691BF8:\n"
    "@ 0x00691BF8: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBEAB4BA\n"
    ".word 0xE59F4034\n"
    ".word 0xE5840000\n"
    ".word 0xE28F0030\n"
    ".word 0xEBEAB4B6\n"
    ".word 0xE5840008\n"
    ".word 0xE28F0030\n"
    ".word 0xEBEAB4B3\n"
    ".word 0xE5840010\n"
    ".word 0xE8BD8010\n"
    ".word 0x504F5254\n"
    ".word 0x495F5948\n"
    ".word 0x5F4F464E\n"
    ".word 0x5453494C\n"
    ".word 0x4745425F\n"
    ".word 0x00000000\n"
    ".word 0x00818F2C\n"
    ".word 0x504F5254\n"
    ".word 0x495F5948\n"
    ".word 0x004F464E\n"
    ".word 0x504F5254\n"
    ".word 0x495F5948\n"
    ".word 0x5F4F464E\n"
    ".word 0x5453494C\n"
    ".word 0x444E455F\n"
    ".word 0x00000000\n"
    ".word 0xE28F00B8\n"
    ".size func_00691BF8, . - func_00691BF8\n");
