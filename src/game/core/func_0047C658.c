/**
 * @file func_0047C658.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0047C658
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0047C658\n"
    ".type func_0047C658, %function\n"
    "func_0047C658:\n"
    "@ 0x0047C658: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB07DBBD\n"
    ".word 0xEBFCDC28\n"
    ".word 0xE3500000\n"
    ".word 0x1BFD95EE\n"
    ".word 0xE3A01000\n"
    ".word 0xE1A00004\n"
    ".word 0xEBF259B5\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_0047C658, . - func_0047C658\n");
