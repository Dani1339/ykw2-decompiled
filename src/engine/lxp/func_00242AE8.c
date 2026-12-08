/**
 * @file func_00242AE8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00242AE8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00242AE8\n"
    ".type func_00242AE8, %function\n"
    "func_00242AE8:\n"
    "@ 0x00242AE8: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE59020A4\n"
    ".word 0xE5D22010\n"
    ".word 0xE3520001\n"
    ".word 0x13A00000\n"
    ".word 0x1A00000A\n"
    ".word 0xE5D12060\n"
    ".word 0xE2811004\n"
    ".word 0xE3520000\n"
    ".word 0x03A02001\n"
    ".word 0x13A02000\n"
    ".word 0xE0811102\n"
    ".word 0xE1A02000\n"
    ".word 0xE591C040\n"
    ".word 0xE2801E3D\n"
    ".word 0xE1A0000C\n"
    ".word 0xEB119E4C\n"
    ".word 0xE8BD8010\n"
    ".size func_00242AE8, . - func_00242AE8\n");
