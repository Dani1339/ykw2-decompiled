/**
 * @file func_003F3E8C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003F3E8C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003F3E8C\n"
    ".type func_003F3E8C, %function\n"
    "func_003F3E8C:\n"
    "@ 0x003F3E8C: exact byte stream\n"
    ".word 0xE92D407F\n"
    ".word 0xE28D1004\n"
    ".word 0xE1A04003\n"
    ".word 0xE1A05002\n"
    ".word 0xEBFFF9F9\n"
    ".word 0xE3500000\n"
    ".word 0x0A000004\n"
    ".word 0xE59010B0\n"
    ".word 0xE3540000\n"
    ".word 0x01C11005\n"
    ".word 0x11811005\n"
    ".word 0xE58010B0\n"
    ".word 0xE28DD010\n"
    ".word 0xE8BD8070\n"
    ".size func_003F3E8C, . - func_003F3E8C\n");
