/**
 * @file func_001B9610.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001B9610
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B9610\n"
    ".type func_001B9610, %function\n"
    "func_001B9610:\n"
    "@ 0x001B9610: exact byte stream\n"
    ".word 0xE92D43F8\n"
    ".word 0xE1A05001\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A07003\n"
    ".word 0xE1A08002\n"
    ".word 0xE1A00002\n"
    ".word 0xEB11AF9B\n"
    ".word 0xE5951004\n"
    ".word 0xE5912000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB12DF75\n"
    ".word 0xE1B04000\n"
    ".word 0xE2472001\n"
    ".word 0x13520000\n"
    ".word 0xE1A01005\n"
    ".word 0xE2883008\n"
    ".word 0xE3A00000\n"
    ".word 0x0A00000C\n"
    ".word 0xE5910004\n"
    ".word 0xE5905000\n"
    ".word 0xE1A00003\n"
    ".word 0xEB12E771\n"
    ".word 0xE5CD0000\n"
    ".word 0xE1A0200D\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00005\n"
    ".word 0xEB114C32\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00006\n"
    ".word 0xEBFD6588\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD83F8\n"
    ".size func_001B9610, . - func_001B9610\n");
