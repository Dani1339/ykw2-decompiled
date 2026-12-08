/**
 * @file func_00591014.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00591014
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00591014\n"
    ".type func_00591014, %function\n"
    "func_00591014:\n"
    "@ 0x00591014: exact byte stream\n"
    ".word 0xE92D4038\n"
    ".word 0xE1A05000\n"
    ".word 0xE59F0054\n"
    ".word 0xE5901004\n"
    ".word 0xE58D1000\n"
    ".word 0xE5D04000\n"
    ".word 0xE59F0048\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000B\n"
    ".word 0xEB02E003\n"
    ".word 0xE1A02004\n"
    ".word 0xE1A0100D\n"
    ".word 0xEBFF188D\n"
    ".word 0xE3500000\n"
    ".word 0x0A000007\n"
    ".word 0xE3A01000\n"
    ".word 0xEB0346EB\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD4038\n"
    ".word 0xEA009685\n"
    ".word 0xE320F000\n"
    ".word 0xEBF5B2AD\n"
    ".word 0xE8BD8038\n"
    ".word 0x0083ECF0\n"
    ".word 0x008151AC\n"
    ".size func_00591014, . - func_00591014\n");
