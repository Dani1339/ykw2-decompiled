/**
 * @file func_002F4754.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002F4754
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002F4754\n"
    ".type func_002F4754, %function\n"
    "func_002F4754:\n"
    "@ 0x002F4754: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE4801058\n"
    ".word 0xEBFF5D75\n"
    ".word 0xE59F104C\n"
    ".word 0xE5201050\n"
    ".word 0xE590101C\n"
    ".word 0xE3510000\n"
    ".word 0x13A01000\n"
    ".word 0x1580101C\n"
    ".word 0xE280000C\n"
    ".word 0xEB009F17\n"
    ".word 0xE59F1030\n"
    ".word 0xE520100C\n"
    ".word 0xE3A01000\n"
    ".word 0xE5801004\n"
    ".word 0xE2400008\n"
    ".word 0xE5301008\n"
    ".word 0xE3510000\n"
    ".word 0x0A000001\n"
    ".word 0xE8BD4010\n"
    ".word 0xE12FFF11\n"
    ".word 0xE8BD4010\n"
    ".word 0xEA003121\n"
    ".word 0x007F7350\n"
    ".word 0x007F7004\n"
    ".word 0x007F7208\n"
    ".size func_002F4754, . - func_002F4754\n");
