/**
 * @file func_005BA21C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005BA21C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005BA21C\n"
    ".type func_005BA21C, %function\n"
    "func_005BA21C:\n"
    "@ 0x005BA21C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE5C01004\n"
    ".word 0xE59F103C\n"
    ".word 0xE3A02000\n"
    ".word 0xE5C02005\n"
    ".word 0xE5911000\n"
    ".word 0xE3510000\n"
    ".word 0x0A000008\n"
    ".word 0xE59F1028\n"
    ".word 0xE5911000\n"
    ".word 0xE3510000\n"
    ".word 0x0A000004\n"
    ".word 0xE5911000\n"
    ".word 0xE5D11006\n"
    ".word 0xE3510000\n"
    ".word 0x15C02004\n"
    ".word 0xE8BD8010\n"
    ".word 0xE320F000\n"
    ".word 0xEBF50E30\n"
    ".word 0x0081518C\n"
    ".word 0x008151B4\n"
    ".word 0xE12FFF1E\n"
    ".size func_005BA21C, . - func_005BA21C\n");
