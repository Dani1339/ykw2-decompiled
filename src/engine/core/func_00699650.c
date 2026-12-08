/**
 * @file func_00699650.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00699650
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00699650\n"
    ".type func_00699650, %function\n"
    "func_00699650:\n"
    "@ 0x00699650: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBEA9624\n"
    ".word 0xE59F4034\n"
    ".word 0xE5840000\n"
    ".word 0xE28F0030\n"
    ".word 0xEBEA9620\n"
    ".word 0xE5840008\n"
    ".word 0xE28F0034\n"
    ".word 0xEBEA961D\n"
    ".word 0xE5840010\n"
    ".word 0xE8BD8010\n"
    ".word 0x5F50414D\n"
    ".word 0x434E5546\n"
    ".word 0x5241505F\n"
    ".word 0x4C5F4D41\n"
    ".word 0x5F545349\n"
    ".word 0x00474542\n"
    ".word 0x00816460\n"
    ".word 0x5F50414D\n"
    ".word 0x434E5546\n"
    ".word 0x5241505F\n"
    ".word 0x00004D41\n"
    ".word 0x5F50414D\n"
    ".word 0x434E5546\n"
    ".word 0x5241505F\n"
    ".word 0x4C5F4D41\n"
    ".word 0x5F545349\n"
    ".word 0x00444E45\n"
    ".word 0xE28F0028\n"
    ".size func_00699650, . - func_00699650\n");
