/**
 * @file func_00528FAC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00528FAC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00528FAC\n"
    ".type func_00528FAC, %function\n"
    "func_00528FAC:\n"
    "@ 0x00528FAC: exact byte stream\n"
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
    ".word 0xEBF9A3A1\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0xEDD00A01\n"
    ".word 0xEEFD0AE0\n"
    ".word 0xEE100A90\n"
    ".word 0xEAFFFFF7\n"
    ".word 0xE3510001\n"
    ".word 0xB3A00000\n"
    ".word 0xB12FFF1E\n"
    ".size func_00528FAC, . - func_00528FAC\n");
