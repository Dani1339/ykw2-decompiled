/**
 * @file func_005B4528.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005B4528
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B4528\n"
    ".type func_005B4528, %function\n"
    "func_005B4528:\n"
    "@ 0x005B4528: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1D010D8\n"
    ".word 0xE1A04000\n"
    ".word 0xE59F0048\n"
    ".word 0xE3510000\n"
    ".word 0xE5900000\n"
    ".word 0x0A000002\n"
    ".word 0xE3510001\n"
    ".word 0x0A000006\n"
    ".word 0xEA00000A\n"
    ".word 0xE320F000\n"
    ".word 0xEB02F43B\n"
    ".word 0xE3500000\n"
    ".word 0x03A00001\n"
    ".word 0x05C40008\n"
    ".word 0xEA000004\n"
    ".word 0xE5941004\n"
    ".word 0xEB01F044\n"
    ".word 0xE3500000\n"
    ".word 0x03A00001\n"
    ".word 0x0A000000\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD8010\n"
    ".word 0x00815178\n"
    ".word 0xE12FFF1E\n"
    ".size func_005B4528, . - func_005B4528\n");
