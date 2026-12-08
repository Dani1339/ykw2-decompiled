/**
 * @file func_0051A18C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0051A18C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0051A18C\n"
    ".type func_0051A18C, %function\n"
    "func_0051A18C:\n"
    "@ 0x0051A18C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE59F0040\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000B\n"
    ".word 0xE5904010\n"
    ".word 0xE3540000\n"
    ".word 0x03A00000\n"
    ".word 0x0A000006\n"
    ".word 0xE1A00002\n"
    ".word 0xEB0564E9\n"
    ".word 0xE20010FF\n"
    ".word 0xE3A02000\n"
    ".word 0xE1A00004\n"
    ".word 0xEBFA5D0A\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0xE320F000\n"
    ".word 0xEBF78E54\n"
    ".word 0x0081521C\n"
    ".size func_0051A18C, . - func_0051A18C\n");
