/**
 * @file func_00501E24.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00501E24
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00501E24\n"
    ".type func_00501E24, %function\n"
    "func_00501E24:\n"
    "@ 0x00501E24: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE5904004\n"
    ".word 0xE1A00001\n"
    ".word 0xEB05C564\n"
    ".word 0xE6FF0070\n"
    ".word 0xE3500080\n"
    ".word 0xE3A01080\n"
    ".word 0x81A00001\n"
    ".word 0xE2844C06\n"
    ".word 0xE3A01000\n"
    ".word 0xE8840003\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0xE5901000\n"
    ".word 0xE5911010\n"
    ".word 0xE3510000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_00501E24, . - func_00501E24\n");
