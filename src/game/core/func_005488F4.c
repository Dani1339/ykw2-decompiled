/**
 * @file func_005488F4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005488F4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005488F4\n"
    ".type func_005488F4, %function\n"
    "func_005488F4:\n"
    "@ 0x005488F4: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB037364\n"
    ".word 0xE1A02000\n"
    ".word 0xE59F0044\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000008\n"
    ".word 0xE5900010\n"
    ".word 0xE3500000\n"
    ".word 0x0A000007\n"
    ".word 0xE3A01001\n"
    ".word 0xEBFA57B2\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4010\n"
    ".word 0xE3A01001\n"
    ".word 0xEAEF28DC\n"
    ".word 0xE320F000\n"
    ".word 0xEBF6D479\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4010\n"
    ".word 0xE3A01000\n"
    ".word 0xEAEF28D6\n"
    ".word 0x00815224\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_005488F4, . - func_005488F4\n");
