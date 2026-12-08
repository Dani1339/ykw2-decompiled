/**
 * @file func_004FE780.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004FE780
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004FE780\n"
    ".type func_004FE780, %function\n"
    "func_004FE780:\n"
    "@ 0x004FE780: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE5915000\n"
    ".word 0xE3550000\n"
    ".word 0x15951014\n"
    ".word 0x13510000\n"
    ".word 0x11D521B0\n"
    ".word 0x13520000\n"
    ".word 0x0A000011\n"
    ".word 0xE3E0300F\n"
    ".word 0xE0832202\n"
    ".word 0xE0914002\n"
    ".word 0x0A00000D\n"
    ".word 0xEB04836A\n"
    ".word 0xE1A01800\n"
    ".word 0xE1B01821\n"
    ".word 0xE1C410BC\n"
    ".word 0x15950000\n"
    ".word 0x13500000\n"
    ".word 0x0A000004\n"
    ".word 0xE1A02201\n"
    ".word 0xE3A03002\n"
    ".word 0xE3A01000\n"
    ".word 0xEBF1A479\n"
    ".word 0xE5840004\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD8070\n"
    ".word 0xE3A00001\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE5901000\n"
    ".word 0xE5911010\n"
    ".word 0xE3510000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_004FE780, . - func_004FE780\n");
