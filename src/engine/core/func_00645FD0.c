/**
 * @file func_00645FD0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00645FD0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00645FD0\n"
    ".type func_00645FD0, %function\n"
    "func_00645FD0:\n"
    "@ 0x00645FD0: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE5910000\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000C\n"
    ".word 0xE5D10002\n"
    ".word 0xE1B01220\n"
    ".word 0x0A000008\n"
    ".word 0xE3510001\n"
    ".word 0x1A000006\n"
    ".word 0xE200000F\n"
    ".word 0xEBFD7C5D\n"
    ".word 0xE1B01000\n"
    ".word 0x4A000002\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAFFB073\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD8010\n"
    ".size func_00645FD0, . - func_00645FD0\n");
