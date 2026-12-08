/**
 * @file func_00699A98.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00699A98
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00699A98\n"
    ".type func_00699A98, %function\n"
    "func_00699A98:\n"
    "@ 0x00699A98: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE3A04F7D\n"
    ".word 0xEBEB08AE\n"
    ".word 0xE5902000\n"
    ".word 0xE5900004\n"
    ".word 0xE1A03FC4\n"
    ".word 0xE08C1492\n"
    ".word 0xE020C490\n"
    ".word 0xE0200392\n"
    ".word 0xE59F2008\n"
    ".word 0xE5A21008\n"
    ".word 0xE5820004\n"
    ".word 0xE8BD8010\n"
    ".word 0x00841FC8\n"
    ".word 0xE59F0008\n"
    ".word 0xE3A01000\n"
    ".word 0xE5801000\n"
    ".word 0xE12FFF1E\n"
    ".word 0x00829A6C\n"
    ".size func_00699A98, . - func_00699A98\n");
