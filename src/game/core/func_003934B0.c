/**
 * @file func_003934B0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003934B0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003934B0\n"
    ".type func_003934B0, %function\n"
    "func_003934B0:\n"
    "@ 0x003934B0: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE3520000\n"
    ".word 0xE5900004\n"
    ".word 0x03A02003\n"
    ".word 0xE5904004\n"
    ".word 0x0A000016\n"
    ".word 0xE3500000\n"
    ".word 0x15906000\n"
    ".word 0xE3A02000\n"
    ".word 0x13560000\n"
    ".word 0x0A000011\n"
    ".word 0xE1C020B8\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A00001\n"
    ".word 0xEB0B7FB6\n"
    ".word 0xE59F1038\n"
    ".word 0xE1A00800\n"
    ".word 0xE1B00820\n"
    ".word 0xE18100B4\n"
    ".word 0x0A000007\n"
    ".word 0xE1A01100\n"
    ".word 0xE3A02002\n"
    ".word 0xE1A00006\n"
    ".word 0xEBF76C82\n"
    ".word 0xE3500000\n"
    ".word 0x01A02005\n"
    ".word 0xE5840584\n"
    ".word 0x0A000000\n"
    ".word 0xE3A02001\n"
    ".word 0xE1A00002\n"
    ".word 0xE8BD8070\n"
    ".word 0x0000057C\n"
    ".size func_003934B0, . - func_003934B0\n");
