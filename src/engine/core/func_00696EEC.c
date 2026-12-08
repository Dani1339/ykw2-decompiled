/**
 * @file func_00696EEC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00696EEC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00696EEC\n"
    ".type func_00696EEC, %function\n"
    "func_00696EEC:\n"
    "@ 0x00696EEC: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBEA9FFD\n"
    ".word 0xE59F4030\n"
    ".word 0xE5840000\n"
    ".word 0xE28F002C\n"
    ".word 0xEBEA9FF9\n"
    ".word 0xE5840008\n"
    ".word 0xE28F002C\n"
    ".word 0xEBEA9FF6\n"
    ".word 0xE5840010\n"
    ".word 0xE8BD8010\n"
    ".word 0x504F4853\n"
    ".word 0x4554495F\n"
    ".word 0x494C5F4D\n"
    ".word 0x425F5453\n"
    ".word 0x00004745\n"
    ".word 0x00816168\n"
    ".word 0x504F4853\n"
    ".word 0x4554495F\n"
    ".word 0x0000004D\n"
    ".word 0x504F4853\n"
    ".word 0x4554495F\n"
    ".word 0x494C5F4D\n"
    ".word 0x455F5453\n"
    ".word 0x0000444E\n"
    ".word 0xE28F0028\n"
    ".size func_00696EEC, . - func_00696EEC\n");
