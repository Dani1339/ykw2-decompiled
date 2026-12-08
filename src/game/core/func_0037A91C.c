/**
 * @file func_0037A91C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0037A91C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0037A91C\n"
    ".type func_0037A91C, %function\n"
    "func_0037A91C:\n"
    "@ 0x0037A91C: exact byte stream\n"
    ".word 0xE92D0030\n"
    ".word 0xE3A04007\n"
    ".word 0xE3A03000\n"
    ".word 0xE2805001\n"
    ".word 0xE1A01003\n"
    ".word 0xE3A0C004\n"
    ".word 0xE3110080\n"
    ".word 0x10242081\n"
    ".word 0x01A02081\n"
    ".word 0xE3120080\n"
    ".word 0x10241082\n"
    ".word 0x01A01082\n"
    ".word 0xE25CC001\n"
    ".word 0x1AFFFFF7\n"
    ".word 0xE7C51003\n"
    ".word 0xE2833001\n"
    ".word 0xE3530C01\n"
    ".word 0x3AFFFFF1\n"
    ".word 0xE8BD0030\n"
    ".word 0xE12FFF1E\n"
    ".size func_0037A91C, . - func_0037A91C\n");
