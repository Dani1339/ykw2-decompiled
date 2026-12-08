/**
 * @file func_005261F8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005261F8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005261F8\n"
    ".type func_005261F8, %function\n"
    "func_005261F8:\n"
    "@ 0x005261F8: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A07001\n"
    ".word 0xE1A08000\n"
    ".word 0xEBFBBC89\n"
    ".word 0xE1B05000\n"
    ".word 0x0A000005\n"
    ".word 0xE1A01007\n"
    ".word 0xE1A00004\n"
    ".word 0xEB03FD1D\n"
    ".word 0xE3500002\n"
    ".word 0xE1A06000\n"
    ".word 0xBA000004\n"
    ".word 0xE3A01000\n"
    ".word 0xE1A00008\n"
    ".word 0xEBEFB29D\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE0850086\n"
    ".word 0xE3A02F55\n"
    ".word 0xE1A01007\n"
    ".word 0xE19020F2\n"
    ".word 0xE2840008\n"
    ".word 0xEB03FD63\n"
    ".word 0xE0855006\n"
    ".word 0xE1A01007\n"
    ".word 0xE5D52162\n"
    ".word 0xE2840010\n"
    ".word 0xEB03FD86\n"
    ".word 0xE5D52164\n"
    ".word 0xE1A01007\n"
    ".word 0xE2840018\n"
    ".word 0xEB03FD82\n"
    ".word 0xE1A00008\n"
    ".word 0xE8BD41F0\n"
    ".word 0xE3A01001\n"
    ".word 0xEAEFB288\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_005261F8, . - func_005261F8\n");
