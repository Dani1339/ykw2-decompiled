/**
 * @file func_00330FE8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00330FE8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00330FE8\n"
    ".type func_00330FE8, %function\n"
    "func_00330FE8:\n"
    "@ 0x00330FE8: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04001\n"
    ".word 0xE3A02001\n"
    ".word 0xE5900000\n"
    ".word 0xE2811004\n"
    ".word 0xE5900020\n"
    ".word 0xEBFFEAA0\n"
    ".word 0xE5940000\n"
    ".word 0xE3A02902\n"
    ".word 0xE3A03000\n"
    ".word 0xE5901020\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4010\n"
    ".word 0xE12FFF11\n"
    ".word 0x0082D28C\n"
    ".word 0xEA003E13\n"
    ".size func_00330FE8, . - func_00330FE8\n");
