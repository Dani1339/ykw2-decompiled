/**
 * @file func_002EC6F0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002EC6F0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002EC6F0\n"
    ".type func_002EC6F0, %function\n"
    "func_002EC6F0:\n"
    "@ 0x002EC6F0: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE5801000\n"
    ".word 0xE590101C\n"
    ".word 0xE3510000\n"
    ".word 0x13A01000\n"
    ".word 0x1580101C\n"
    ".word 0xE280000C\n"
    ".word 0xEB00BF33\n"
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
    ".word 0xEA00513E\n"
    ".word 0x007F7004\n"
    ".word 0x007F7208\n"
    ".size func_002EC6F0, . - func_002EC6F0\n");
