/**
 * @file func_005958BC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005958BC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005958BC\n"
    ".type func_005958BC, %function\n"
    "func_005958BC:\n"
    "@ 0x005958BC: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04001\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000008\n"
    ".word 0xEB02CDDE\n"
    ".word 0xE2800B17\n"
    ".word 0xE2800F62\n"
    ".word 0xE5D00000\n"
    ".word 0xE3500004\n"
    ".word 0x05940000\n"
    ".word 0x05D00004\n"
    ".word 0x13A00008\n"
    ".word 0xE8BD8010\n"
    ".word 0xE320F000\n"
    ".word 0xEBF5A08B\n"
    ".word 0x008151AC\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE5910000\n"
    ".word 0xE5D00004\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE59F0020\n"
    ".size func_005958BC, . - func_005958BC\n");
