/**
 * @file func_005AD66C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005AD66C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005AD66C\n"
    ".type func_005AD66C, %function\n"
    "func_005AD66C:\n"
    "@ 0x005AD66C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04001\n"
    ".word 0xE59F0058\n"
    ".word 0xE3831003\n"
    ".word 0xE1A0200C\n"
    ".word 0xEBF9913F\n"
    ".word 0xE5944000\n"
    ".word 0xE59F0048\n"
    ".word 0xEBF98FC7\n"
    ".word 0xE3500000\n"
    ".word 0x15D4017C\n"
    ".word 0x13100002\n"
    ".word 0x0A000002\n"
    ".word 0xE3A01001\n"
    ".word 0xE1A00004\n"
    ".word 0xEBF7D68B\n"
    ".word 0xE320F000\n"
    ".word 0xEB00DD0F\n"
    ".word 0xE3500000\n"
    ".word 0xE320F000\n"
    ".word 0x0A000003\n"
    ".word 0xE590003C\n"
    ".word 0xE8BD4010\n"
    ".word 0xE3A01000\n"
    ".word 0xEA00DC33\n"
    ".word 0xE8BD8010\n"
    ".word 0x6A187D8C\n"
    ".word 0x74E22472\n"
    ".size func_005AD66C, . - func_005AD66C\n");
