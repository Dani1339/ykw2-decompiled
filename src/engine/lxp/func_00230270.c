/**
 * @file func_00230270.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00230270
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00230270\n"
    ".type func_00230270, %function\n"
    "func_00230270:\n"
    "@ 0x00230270: exact byte stream\n"
    ".word 0xE52DE004\n"
    ".word 0xE24DD00C\n"
    ".word 0xE3A03000\n"
    ".word 0xE1A0200D\n"
    ".word 0xE58D3000\n"
    ".word 0xE58D3004\n"
    ".word 0xEBFC0851\n"
    ".word 0xE28DD00C\n"
    ".word 0xE49DF004\n"
    ".word 0xE5902C88\n"
    ".word 0xE2803A02\n"
    ".word 0xE2833E39\n"
    ".word 0xE1520001\n"
    ".word 0x13A02001\n"
    ".word 0x03A02000\n"
    ".word 0xE3520000\n"
    ".word 0xE1A02003\n"
    ".word 0xE1D330B0\n"
    ".word 0x13833B02\n"
    ".word 0x03C33B02\n"
    ".word 0xE1C230B0\n"
    ".word 0xE5900D98\n"
    ".word 0xE5801134\n"
    ".word 0xE3A00001\n"
    ".word 0xE12FFF1E\n"
    ".size func_00230270, . - func_00230270\n");
