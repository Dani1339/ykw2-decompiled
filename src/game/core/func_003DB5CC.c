/**
 * @file func_003DB5CC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003DB5CC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003DB5CC\n"
    ".type func_003DB5CC, %function\n"
    "func_003DB5CC:\n"
    "@ 0x003DB5CC: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE24DD010\n"
    ".word 0xE590C000\n"
    ".word 0xED9D0A07\n"
    ".word 0xEDDD0A06\n"
    ".word 0xE58DC008\n"
    ".word 0xE5900004\n"
    ".word 0xE3500000\n"
    ".word 0xE58D000C\n"
    ".word 0x0A000002\n"
    ".word 0xE590C004\n"
    ".word 0xE28CC001\n"
    ".word 0xE580C004\n"
    ".word 0xE59D0008\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000A\n"
    ".word 0xEDCD0A00\n"
    ".word 0xE2800BE7\n"
    ".word 0xED8D0A01\n"
    ".word 0xE28000D8\n"
    ".word 0xEBFF6BC0\n"
    ".word 0xE1A04000\n"
    ".word 0xE28D0008\n"
    ".word 0xEB085578\n"
    ".word 0xE28DD010\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD8010\n"
    ".word 0xE320F000\n"
    ".word 0xEBFC893A\n"
    ".word 0x008151CC\n"
    ".word 0xE3A01000\n"
    ".word 0xEAFFF6A9\n"
    ".word 0xE3A01001\n"
    ".word 0xEAFFF6A7\n"
    ".size func_003DB5CC, . - func_003DB5CC\n");
