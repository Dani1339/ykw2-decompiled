/**
 * @file func_004E7534.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004E7534
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004E7534\n"
    ".type func_004E7534, %function\n"
    "func_004E7534:\n"
    "@ 0x004E7534: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE4901008\n"
    ".word 0xED920A01\n"
    ".word 0xE3510000\n"
    ".word 0x0EB80AC0\n"
    ".word 0xE5901000\n"
    ".word 0xE3510001\n"
    ".word 0x15900004\n"
    ".word 0x0A000003\n"
    ".word 0xE320F000\n"
    ".word 0xEBFAAC3E\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0xEDD00A01\n"
    ".word 0xEEFD0AE0\n"
    ".word 0xEE100A90\n"
    ".word 0xEAFFFFF7\n"
    ".word 0xE3510001\n"
    ".word 0xB3A00000\n"
    ".word 0xB12FFF1E\n"
    ".size func_004E7534, . - func_004E7534\n");
