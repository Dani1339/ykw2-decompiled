/**
 * @file func_006991FC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x006991FC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006991FC\n"
    ".type func_006991FC, %function\n"
    "func_006991FC:\n"
    "@ 0x006991FC: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBEA9739\n"
    ".word 0xE59F4030\n"
    ".word 0xE5840000\n"
    ".word 0xE28F002C\n"
    ".word 0xEBEA9735\n"
    ".word 0xE5840008\n"
    ".word 0xE28F002C\n"
    ".word 0xEBEA9732\n"
    ".word 0xE5840010\n"
    ".word 0xE8BD8010\n"
    ".word 0x554C4156\n"
    ".word 0x4E495F45\n"
    ".word 0x425F4F46\n"
    ".word 0x4E494745\n"
    ".word 0x00000000\n"
    ".word 0x00818918\n"
    ".word 0x554C4156\n"
    ".word 0x4E495F45\n"
    ".word 0x00004F46\n"
    ".word 0x554C4156\n"
    ".word 0x4E495F45\n"
    ".word 0x455F4F46\n"
    ".word 0x0000444E\n"
    ".word 0xE28F0034\n"
    ".size func_006991FC, . - func_006991FC\n");
