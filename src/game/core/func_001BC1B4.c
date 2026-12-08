/**
 * @file func_001BC1B4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001BC1B4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001BC1B4\n"
    ".type func_001BC1B4, %function\n"
    "func_001BC1B4:\n"
    "@ 0x001BC1B4: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A04001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB11A4B4\n"
    ".word 0xE5941004\n"
    ".word 0xE5912000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB12D45D\n"
    ".word 0xE1A01000\n"
    ".word 0xE5940004\n"
    ".word 0xE3E02000\n"
    ".word 0xE5900000\n"
    ".word 0xEB114672\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00005\n"
    ".word 0xEBFD5AAC\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_001BC1B4, . - func_001BC1B4\n");
