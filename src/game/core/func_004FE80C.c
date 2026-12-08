/**
 * @file func_004FE80C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004FE80C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004FE80C\n"
    ".type func_004FE80C, %function\n"
    "func_004FE80C:\n"
    "@ 0x004FE80C: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE5914000\n"
    ".word 0xE3540000\n"
    ".word 0x15941020\n"
    ".word 0x13510000\n"
    ".word 0x11D421BC\n"
    ".word 0x13520000\n"
    ".word 0x0A000012\n"
    ".word 0xE0822082\n"
    ".word 0xE3E0300B\n"
    ".word 0xE0832102\n"
    ".word 0xE0915002\n"
    ".word 0x0A00000D\n"
    ".word 0xEB048346\n"
    ".word 0xE3500000\n"
    ".word 0xE5850008\n"
    ".word 0x1594C000\n"
    ".word 0x135C0000\n"
    ".word 0x0A000005\n"
    ".word 0xE1A02180\n"
    ".word 0xE3A03002\n"
    ".word 0xE3A01000\n"
    ".word 0xE1A0000C\n"
    ".word 0xEBF1A455\n"
    ".word 0xE5850004\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD8070\n"
    ".word 0xE3A00001\n"
    ".word 0xE12FFF1E\n"
    ".size func_004FE80C, . - func_004FE80C\n");
