/**
 * @file func_00527A88.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00527A88
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00527A88\n"
    ".type func_00527A88, %function\n"
    "func_00527A88:\n"
    "@ 0x00527A88: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A04001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB052EB0\n"
    ".word 0xE5941004\n"
    ".word 0xE5911000\n"
    ".word 0xE3510000\n"
    ".word 0x03A00000\n"
    ".word 0x0A00000A\n"
    ".word 0xE3A02806\n"
    ".word 0xE2811901\n"
    ".word 0xE0020880\n"
    ".word 0xE5912D6C\n"
    ".word 0xE3C22806\n"
    ".word 0xE1800002\n"
    ".word 0xE5810D6C\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD4070\n"
    ".word 0xE3A01001\n"
    ".word 0xEAEFAC74\n"
    ".word 0xE8BD8070\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_00527A88, . - func_00527A88\n");
