/**
 * @file func_006915F4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x006915F4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006915F4\n"
    ".type func_006915F4, %function\n"
    "func_006915F4:\n"
    "@ 0x006915F4: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBEAB63B\n"
    ".word 0xE59F1020\n"
    ".word 0xE3A02000\n"
    ".word 0xE5810014\n"
    ".word 0xE59F0018\n"
    ".word 0xE580200C\n"
    ".word 0xE5802000\n"
    ".word 0xE5802004\n"
    ".word 0xE5C02008\n"
    ".word 0xE8BD8010\n"
    ".word 0x006C6C61\n"
    ".word 0x008156D8\n"
    ".word 0x0086C604\n"
    ".word 0xE28F0F5B\n"
    ".size func_006915F4, . - func_006915F4\n");
