/**
 * @file func_001C91A4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001C91A4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C91A4\n"
    ".type func_001C91A4, %function\n"
    "func_001C91A4:\n"
    "@ 0x001C91A4: exact byte stream\n"
    ".word 0xE92D47F0\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A07001\n"
    ".word 0xE1A09000\n"
    ".word 0xE5910004\n"
    ".word 0xE5908000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB1170B5\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00008\n"
    ".word 0xEB12A091\n"
    ".word 0xE1B05000\n"
    ".word 0x0A000017\n"
    ".word 0xE1A01007\n"
    ".word 0xE2840008\n"
    ".word 0xEB1170AD\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00008\n"
    ".word 0xEB12A089\n"
    ".word 0xE1B06000\n"
    ".word 0x0A00000F\n"
    ".word 0xE1A01007\n"
    ".word 0xE2840010\n"
    ".word 0xEB1170A5\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00008\n"
    ".word 0xEB12A325\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00006\n"
    ".word 0xEB117925\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00005\n"
    ".word 0xEB1164A1\n"
    ".word 0xE3A01001\n"
    ".word 0xE1A00009\n"
    ".word 0xEBFD269E\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD87F0\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_001C91A4, . - func_001C91A4\n");
