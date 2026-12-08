/**
 * @file func_0030294C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0030294C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0030294C\n"
    ".type func_0030294C, %function\n"
    "func_0030294C:\n"
    "@ 0x0030294C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE48010B0\n"
    ".word 0xEBFF54EA\n"
    ".word 0xE2400070\n"
    ".word 0xEBFF54E8\n"
    ".word 0xE59F2030\n"
    ".word 0xE2401040\n"
    ".word 0xE5202030\n"
    ".word 0xE59F2028\n"
    ".word 0xE5802004\n"
    ".word 0xE2410008\n"
    ".word 0xE5111008\n"
    ".word 0xE3510000\n"
    ".word 0x0A000001\n"
    ".word 0xE8BD4010\n"
    ".word 0xE12FFF11\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAFFF8A8\n"
    ".word 0x007F76FC\n"
    ".word 0x007F6E80\n"
    ".word 0x007F6C24\n"
    ".size func_0030294C, . - func_0030294C\n");
