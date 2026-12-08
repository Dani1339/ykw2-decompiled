/**
 * @file func_001C5430.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001C5430
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C5430\n"
    ".type func_001C5430, %function\n"
    "func_001C5430:\n"
    "@ 0x001C5430: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A04001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB118015\n"
    ".word 0xE5941004\n"
    ".word 0xE5912000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB12AFBE\n"
    ".word 0xE3500000\n"
    ".word 0xE1A01004\n"
    ".word 0x0A000004\n"
    ".word 0xE5900198\n"
    ".word 0xE2802E1D\n"
    ".word 0xE1A00005\n"
    ".word 0xEB00FC07\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_001C5430, . - func_001C5430\n");
