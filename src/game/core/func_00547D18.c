/**
 * @file func_00547D18.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00547D18
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00547D18\n"
    ".type func_00547D18, %function\n"
    "func_00547D18:\n"
    "@ 0x00547D18: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE24DD008\n"
    ".word 0xE5912000\n"
    ".word 0xE58D2000\n"
    ".word 0xE5911004\n"
    ".word 0xE3510000\n"
    ".word 0xE58D1004\n"
    ".word 0x0A000002\n"
    ".word 0xE5912004\n"
    ".word 0xE2822001\n"
    ".word 0xE5812004\n"
    ".word 0xE59D1000\n"
    ".word 0xE3510000\n"
    ".word 0x0A000009\n"
    ".word 0xE2811BE6\n"
    ".word 0xE2811FDA\n"
    ".word 0xE5911004\n"
    ".word 0xEBEF2BFD\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A0000D\n"
    ".word 0xEB02A3A8\n"
    ".word 0xE28DD008\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD8010\n"
    ".word 0xE1A0000D\n"
    ".word 0xEB02A3A3\n"
    ".word 0xE28DD008\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD8010\n"
    ".word 0x008151CC\n"
    ".size func_00547D18, . - func_00547D18\n");
