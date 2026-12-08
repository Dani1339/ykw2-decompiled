/**
 * @file func_0068B138.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0068B138
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0068B138\n"
    ".type func_0068B138, %function\n"
    "func_0068B138:\n"
    "@ 0x0068B138: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBEACF6A\n"
    ".word 0xE59F401C\n"
    ".word 0xE5840010\n"
    ".word 0xE28F0018\n"
    ".word 0xEBEACF66\n"
    ".word 0xE5840014\n"
    ".word 0xE8BD8010\n"
    ".word 0x30337973\n"
    ".word 0x305F3931\n"
    ".word 0x00306131\n"
    ".word 0x00815624\n"
    ".word 0x30337973\n"
    ".word 0x305F3931\n"
    ".word 0x00306132\n"
    ".size func_0068B138, . - func_0068B138\n");
