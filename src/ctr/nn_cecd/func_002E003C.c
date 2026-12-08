/**
 * @file func_002E003C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002E003C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002E003C\n"
    ".type func_002E003C, %function\n"
    "func_002E003C:\n"
    "@ 0x002E003C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE5801000\n"
    ".word 0xE590101C\n"
    ".word 0xE3510000\n"
    ".word 0x13A01000\n"
    ".word 0x1580101C\n"
    ".word 0xE280000C\n"
    ".word 0xEB00F0E0\n"
    ".word 0xE59F1028\n"
    ".word 0xE520100C\n"
    ".word 0xE3A01000\n"
    ".word 0xE5801004\n"
    ".word 0xE5301008\n"
    ".word 0xE3510000\n"
    ".word 0x0A000001\n"
    ".word 0xE8BD4010\n"
    ".word 0xE12FFF11\n"
    ".word 0xE8BD4010\n"
    ".word 0xEA0082EB\n"
    ".word 0x007F7004\n"
    ".word 0x007F7208\n"
    ".word 0xE59F1010\n"
    ".size func_002E003C, . - func_002E003C\n");
