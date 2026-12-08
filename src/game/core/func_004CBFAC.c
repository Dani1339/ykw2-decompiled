/**
 * @file func_004CBFAC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004CBFAC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004CBFAC\n"
    ".type func_004CBFAC, %function\n"
    "func_004CBFAC:\n"
    "@ 0x004CBFAC: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05000\n"
    ".word 0xE59F0054\n"
    ".word 0xE5904000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB069D66\n"
    ".word 0xE6AF1070\n"
    ".word 0xE1A00004\n"
    ".word 0xEBF14B0E\n"
    ".word 0xE3500000\n"
    ".word 0x0A000008\n"
    ".word 0xE59F2034\n"
    ".word 0xE59F1034\n"
    ".word 0xE3E03000\n"
    ".word 0xFAF0DF1D\n"
    ".word 0xE3500000\n"
    ".word 0x15D007C0\n"
    ".word 0x13100001\n"
    ".word 0x13A01001\n"
    ".word 0x1A000000\n"
    ".word 0xE3A01000\n"
    ".word 0xE1A00005\n"
    ".word 0xEBF11B29\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0x00815178\n"
    ".word 0x007F1634\n"
    ".word 0x007F1358\n"
    ".size func_004CBFAC, . - func_004CBFAC\n");
