/**
 * @file func_00552EA8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00552EA8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00552EA8\n"
    ".type func_00552EA8, %function\n"
    "func_00552EA8:\n"
    "@ 0x00552EA8: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE5911000\n"
    ".word 0xE3510000\n"
    ".word 0x0A000008\n"
    ".word 0xED9F0A0A\n"
    ".word 0xED810A44\n"
    ".word 0xED810A45\n"
    ".word 0xED810A46\n"
    ".word 0xED810A47\n"
    ".word 0xED810A48\n"
    ".word 0xE8BD4010\n"
    ".word 0xE3A01001\n"
    ".word 0xEAEEFF74\n"
    ".word 0xE320F000\n"
    ".word 0xEBF6AB11\n"
    ".word 0x008151E4\n"
    ".word 0x3F800000\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_00552EA8, . - func_00552EA8\n");
