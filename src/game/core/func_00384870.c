/**
 * @file func_00384870.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00384870
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00384870\n"
    ".type func_00384870, %function\n"
    "func_00384870:\n"
    "@ 0x00384870: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xEE1D5F70\n"
    ".word 0xE3A01829\n"
    ".word 0xE5A51080\n"
    ".word 0xEE1D1F70\n"
    ".word 0xE2814D06\n"
    ".word 0xE59F1028\n"
    ".word 0xE1C460D0\n"
    ".word 0xE5840004\n"
    ".word 0xE59F0020\n"
    ".word 0xE5841000\n"
    ".word 0xE5900000\n"
    ".word 0xEF000032\n"
    ".word 0xE2001102\n"
    ".word 0xE3510000\n"
    ".word 0xE1C460F0\n"
    ".word 0xA5950004\n"
    ".word 0xE8BD81F0\n"
    ".word 0x004E0002\n"
    ".word 0x0083ECFC\n"
    ".size func_00384870, . - func_00384870\n");
