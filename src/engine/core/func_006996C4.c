/**
 * @file func_006996C4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x006996C4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006996C4\n"
    ".type func_006996C4, %function\n"
    "func_006996C4:\n"
    "@ 0x006996C4: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBEA9607\n"
    ".word 0xE59F4030\n"
    ".word 0xE5840000\n"
    ".word 0xE28F002C\n"
    ".word 0xEBEA9603\n"
    ".word 0xE5840008\n"
    ".word 0xE28F002C\n"
    ".word 0xEBEA9600\n"
    ".word 0xE5840010\n"
    ".word 0xE8BD8010\n"
    ".word 0x554C4156\n"
    ".word 0x4E495F45\n"
    ".word 0x425F4F46\n"
    ".word 0x4E494745\n"
    ".word 0x00000000\n"
    ".word 0x008293F4\n"
    ".word 0x554C4156\n"
    ".word 0x4E495F45\n"
    ".word 0x00004F46\n"
    ".word 0x554C4156\n"
    ".word 0x4E495F45\n"
    ".word 0x455F4F46\n"
    ".word 0x0000444E\n"
    ".word 0xE28F0028\n"
    ".size func_006996C4, . - func_006996C4\n");
