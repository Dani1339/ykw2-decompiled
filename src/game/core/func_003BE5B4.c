/**
 * @file func_003BE5B4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003BE5B4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003BE5B4\n"
    ".type func_003BE5B4, %function\n"
    "func_003BE5B4:\n"
    "@ 0x003BE5B4: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05001\n"
    ".word 0xE1A07000\n"
    ".word 0xE59F1070\n"
    ".word 0xE59D0018\n"
    ".word 0xE1A06002\n"
    ".word 0xE5914000\n"
    ".word 0xE3540000\n"
    ".word 0x15941000\n"
    ".word 0x13510000\n"
    ".word 0x13500000\n"
    ".word 0x0A000010\n"
    ".word 0xE1A01002\n"
    ".word 0xE1A00003\n"
    ".word 0xEB099C50\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A02006\n"
    ".word 0xE1A00007\n"
    ".word 0xEB099BFD\n"
    ".word 0xE1B01000\n"
    ".word 0x0A000007\n"
    ".word 0xE2840004\n"
    ".word 0xEB0350E4\n"
    ".word 0xE3500000\n"
    ".word 0x0A000003\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD41F0\n"
    ".word 0xE3A01001\n"
    ".word 0xEAF551A1\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD41F0\n"
    ".word 0xE3A01000\n"
    ".word 0xEAF5519D\n"
    ".word 0x00816FC4\n"
    ".size func_003BE5B4, . - func_003BE5B4\n");
