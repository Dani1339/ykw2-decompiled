/**
 * @file func_001C2D18.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001C2D18
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C2D18\n"
    ".type func_001C2D18, %function\n"
    "func_001C2D18:\n"
    "@ 0x001C2D18: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05000\n"
    ".word 0xE5910004\n"
    ".word 0xE5904000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB1189DA\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00004\n"
    ".word 0xEB12BD05\n"
    ".word 0xE3500000\n"
    ".word 0x0A000003\n"
    ".word 0xEB11AACC\n"
    ".word 0xE3500000\n"
    ".word 0x13A01001\n"
    ".word 0x1A000000\n"
    ".word 0xE3A01000\n"
    ".word 0xE1A00005\n"
    ".word 0xEBFD3FD3\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".size func_001C2D18, . - func_001C2D18\n");
