/**
 * @file func_003BE018.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003BE018
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003BE018\n"
    ".type func_003BE018, %function\n"
    "func_003BE018:\n"
    "@ 0x003BE018: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04001\n"
    ".word 0xE5922000\n"
    ".word 0xE3520000\n"
    ".word 0x15922000\n"
    ".word 0x13520000\n"
    ".word 0x0A000004\n"
    ".word 0xEB089A40\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4010\n"
    ".word 0xE3A01001\n"
    ".word 0xEAF55319\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4010\n"
    ".word 0xE3A01000\n"
    ".word 0xEAF55315\n"
    ".word 0x00816FC4\n"
    ".word 0xE1A02000\n"
    ".word 0xE59F003C\n"
    ".word 0xE1A03001\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x15900000\n"
    ".word 0x13500000\n"
    ".word 0x0A000006\n"
    ".word 0xE2820A06\n"
    ".word 0xE5901E98\n"
    ".word 0xE3812902\n"
    ".word 0xE5802E98\n"
    ".word 0xE3A01001\n"
    ".word 0xE1A00003\n"
    ".word 0xEAF55305\n"
    ".word 0xE3A01000\n"
    ".word 0xE1A00003\n"
    ".word 0xEAF55302\n"
    ".word 0x00816FC4\n"
    ".size func_003BE018, . - func_003BE018\n");
