/**
 * @file func_00452464.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00452464
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00452464\n"
    ".type func_00452464, %function\n"
    "func_00452464:\n"
    "@ 0x00452464: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE4C02008\n"
    ".word 0xE59F1020\n"
    ".word 0xE5802000\n"
    ".word 0xE5802004\n"
    ".word 0xE5802008\n"
    ".word 0xE3A03008\n"
    ".word 0xE3A0200C\n"
    ".word 0xE280000C\n"
    ".word 0xFAF2B78D\n"
    ".word 0xE2400014\n"
    ".word 0xE8BD8010\n"
    ".word 0x00495E74\n"
    ".word 0xE3A01000\n"
    ".size func_00452464, . - func_00452464\n");
