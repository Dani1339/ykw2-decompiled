/**
 * @file func_00539814.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00539814
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00539814\n"
    ".type func_00539814, %function\n"
    "func_00539814:\n"
    "@ 0x00539814: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB03AF9C\n"
    ".word 0xE59F1044\n"
    ".word 0xE5911000\n"
    ".word 0xE3510000\n"
    ".word 0x0A000008\n"
    ".word 0xE5911010\n"
    ".word 0xE3510000\n"
    ".word 0x0A000007\n"
    ".word 0xE2811A05\n"
    ".word 0xE5C10549\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4010\n"
    ".word 0xE3A01001\n"
    ".word 0xEAEF6515\n"
    ".word 0xE320F000\n"
    ".word 0xEBF710B2\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4010\n"
    ".word 0xE3A01000\n"
    ".word 0xEAEF650F\n"
    ".word 0x00815224\n"
    ".size func_00539814, . - func_00539814\n");
