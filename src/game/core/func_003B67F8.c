/**
 * @file func_003B67F8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003B67F8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003B67F8\n"
    ".type func_003B67F8, %function\n"
    "func_003B67F8:\n"
    "@ 0x003B67F8: exact byte stream\n"
    ".word 0xE92D4038\n"
    ".word 0xE1A05001\n"
    ".word 0xE59D1010\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x15904000\n"
    ".word 0x13540000\n"
    ".word 0x13510000\n"
    ".word 0x0A00000A\n"
    ".word 0xE1A01002\n"
    ".word 0xE1A00003\n"
    ".word 0xEB0AF34D\n"
    ".word 0xE58D0000\n"
    ".word 0xE1A0100D\n"
    ".word 0xE1A00004\n"
    ".word 0xEB084910\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00005\n"
    ".word 0xEBF5711A\n"
    ".word 0xE8BD8038\n"
    ".word 0xE3A01000\n"
    ".word 0xE1A00005\n"
    ".word 0xEBF57116\n"
    ".word 0xE8BD8038\n"
    ".word 0x00816FC4\n"
    ".word 0xE59F00C0\n"
    ".size func_003B67F8, . - func_003B67F8\n");
