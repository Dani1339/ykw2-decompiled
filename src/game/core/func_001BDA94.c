/**
 * @file func_001BDA94.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001BDA94
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001BDA94\n"
    ".type func_001BDA94, %function\n"
    "func_001BDA94:\n"
    "@ 0x001BDA94: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05000\n"
    ".word 0xE5910004\n"
    ".word 0xE5904000\n"
    ".word 0xE3540000\n"
    ".word 0x03A00000\n"
    ".word 0x0A00000B\n"
    ".word 0xE1A00002\n"
    ".word 0xEB119F05\n"
    ".word 0xE5943000\n"
    ".word 0xE1A01000\n"
    ".word 0xE3A02001\n"
    ".word 0xE1A00004\n"
    ".word 0xE593300C\n"
    ".word 0xE12FFF33\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00005\n"
    ".word 0xEBFD5474\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".size func_001BDA94, . - func_001BDA94\n");
