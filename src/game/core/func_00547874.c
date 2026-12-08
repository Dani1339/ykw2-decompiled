/**
 * @file func_00547874.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00547874
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00547874\n"
    ".type func_00547874, %function\n"
    "func_00547874:\n"
    "@ 0x00547874: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB037784\n"
    ".word 0xE1A02000\n"
    ".word 0xE59F0044\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000008\n"
    ".word 0xE5900010\n"
    ".word 0xE3500000\n"
    ".word 0x0A000007\n"
    ".word 0xE3A01001\n"
    ".word 0xEBFCFD7A\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4010\n"
    ".word 0xE3A01001\n"
    ".word 0xEAEF2CFC\n"
    ".word 0xE320F000\n"
    ".word 0xEBF6D899\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4010\n"
    ".word 0xE3A01000\n"
    ".word 0xEAEF2CF6\n"
    ".word 0x0081528C\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_00547874, . - func_00547874\n");
