/**
 * @file func_006764A8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x006764A8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006764A8\n"
    ".type func_006764A8, %function\n"
    "func_006764A8:\n"
    "@ 0x006764A8: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE24040AC\n"
    ".word 0xE1A00004\n"
    ".word 0xEBEE1E33\n"
    ".word 0xE2840F4F\n"
    ".word 0xEBEE38ED\n"
    ".word 0xE2840E1B\n"
    ".word 0xEBEE3957\n"
    ".word 0xE28400F8\n"
    ".word 0xEBEE3955\n"
    ".word 0xE28400AC\n"
    ".word 0xEBEB7645\n"
    ".word 0xE5940208\n"
    ".word 0xE3C00001\n"
    ".word 0xE5840208\n"
    ".word 0xE594020C\n"
    ".word 0xE3500000\n"
    ".word 0x0A000005\n"
    ".word 0xEBEFC08D\n"
    ".word 0xE3A00000\n"
    ".word 0xE584020C\n"
    ".word 0xE2840E21\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAEB7639\n"
    ".word 0xE8BD8010\n"
    ".size func_006764A8, . - func_006764A8\n");
