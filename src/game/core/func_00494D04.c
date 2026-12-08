/**
 * @file func_00494D04.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00494D04
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00494D04\n"
    ".type func_00494D04, %function\n"
    "func_00494D04:\n"
    "@ 0x00494D04: exact byte stream\n"
    ".word 0xE92D4038\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB064260\n"
    ".word 0xE58D0000\n"
    ".word 0xED9F0A04\n"
    ".word 0xE1A0000D\n"
    ".word 0xEBFBF426\n"
    ".word 0xE1A00004\n"
    ".word 0xEB06118B\n"
    ".word 0xE8BD8038\n"
    ".word 0x00000000\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_00494D04, . - func_00494D04\n");
