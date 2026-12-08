/**
 * @file func_003DBED4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003DBED4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003DBED4\n"
    ".type func_003DBED4, %function\n"
    "func_003DBED4:\n"
    "@ 0x003DBED4: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE5915010\n"
    ".word 0xE3550000\n"
    ".word 0x1595100C\n"
    ".word 0x13510000\n"
    ".word 0x03A00000\n"
    ".word 0x0A000018\n"
    ".word 0xE5952010\n"
    ".word 0xE1A06000\n"
    ".word 0xE0822082\n"
    ".word 0xE0814182\n"
    ".word 0xEB090DB2\n"
    ".word 0xED840A00\n"
    ".word 0xE1A00006\n"
    ".word 0xEB090DAF\n"
    ".word 0xED840A01\n"
    ".word 0xE1A00006\n"
    ".word 0xEB090DAC\n"
    ".word 0xED840A02\n"
    ".word 0xE1A00006\n"
    ".word 0xEB090DA9\n"
    ".word 0xED840A03\n"
    ".word 0xE1A00006\n"
    ".word 0xEB090DA6\n"
    ".word 0xED840A04\n"
    ".word 0xE1A00006\n"
    ".word 0xEB090DA3\n"
    ".word 0xED840A05\n"
    ".word 0xE5950010\n"
    ".word 0xE2800001\n"
    ".word 0xE5850010\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0xE5902000\n"
    ".word 0xE5901004\n"
    ".word 0xE592300C\n"
    ".word 0xE0433001\n"
    ".word 0xE3530001\n"
    ".word 0xB3A00000\n"
    ".word 0xB12FFF1E\n"
    ".size func_003DBED4, . - func_003DBED4\n");
