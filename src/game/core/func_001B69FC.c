/**
 * @file func_001B69FC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001B69FC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B69FC\n"
    ".type func_001B69FC, %function\n"
    "func_001B69FC:\n"
    "@ 0x001B69FC: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05003\n"
    ".word 0xE1A08000\n"
    ".word 0xE5910004\n"
    ".word 0xE1A06002\n"
    ".word 0xE1A07001\n"
    ".word 0xE5904004\n"
    ".word 0xE1A00002\n"
    ".word 0xED940A49\n"
    ".word 0xE2844F49\n"
    ".word 0xEB11BB5F\n"
    ".word 0xE3550001\n"
    ".word 0x9A000003\n"
    ".word 0xED940A01\n"
    ".word 0xE1A01007\n"
    ".word 0xE2860008\n"
    ".word 0xEB11BB59\n"
    ".word 0xE3550002\n"
    ".word 0x9A000003\n"
    ".word 0xED940A02\n"
    ".word 0xE1A01007\n"
    ".word 0xE2860010\n"
    ".word 0xEB11BB53\n"
    ".word 0xE3A01001\n"
    ".word 0xE1A00008\n"
    ".word 0xEBFD7092\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".size func_001B69FC, . - func_001B69FC\n");
