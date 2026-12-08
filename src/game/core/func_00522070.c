/**
 * @file func_00522070.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00522070
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00522070\n"
    ".type func_00522070, %function\n"
    "func_00522070:\n"
    "@ 0x00522070: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A07001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB040D83\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A01007\n"
    ".word 0xE2840008\n"
    ".word 0xEB040D7F\n"
    ".word 0xE3550000\n"
    ".word 0xE3A01000\n"
    ".word 0x0A000002\n"
    ".word 0xE3550001\n"
    ".word 0x0A000005\n"
    ".word 0xEA000007\n"
    ".word 0xE320F000\n"
    ".word 0xEBFBD991\n"
    ".word 0xE320F000\n"
    ".word 0xE320F000\n"
    ".word 0xEA000001\n"
    ".word 0xE320F000\n"
    ".word 0xEBFBD20F\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00006\n"
    ".word 0xE8BD41F0\n"
    ".word 0xEAEFC2F4\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_00522070, . - func_00522070\n");
