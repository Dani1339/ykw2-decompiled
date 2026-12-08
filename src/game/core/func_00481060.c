/**
 * @file func_00481060.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00481060
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00481060\n"
    ".type func_00481060, %function\n"
    "func_00481060:\n"
    "@ 0x00481060: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE2800E85\n"
    ".word 0xE3A01D1E\n"
    ".word 0xEBF9FE9B\n"
    ".word 0xE2840EFD\n"
    ".word 0xE3A010F0\n"
    ".word 0xEBF9FE98\n"
    ".word 0xE2840D43\n"
    ".word 0xE3A01090\n"
    ".word 0xEBF9FE95\n"
    ".word 0xE2841A01\n"
    ".word 0xE2811E15\n"
    ".word 0xE3A02000\n"
    ".word 0xE5812000\n"
    ".word 0xE5812004\n"
    ".word 0xE5812008\n"
    ".word 0xE581200C\n"
    ".word 0xE5812010\n"
    ".word 0xE5812014\n"
    ".word 0xE5812018\n"
    ".word 0xE1A00004\n"
    ".word 0xE581201C\n"
    ".word 0xE8BD4010\n"
    ".word 0xEA01D44A\n"
    ".size func_00481060, . - func_00481060\n");
