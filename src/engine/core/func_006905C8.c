/**
 * @file func_006905C8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x006905C8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006905C8\n"
    ".type func_006905C8, %function\n"
    "func_006905C8:\n"
    "@ 0x006905C8: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBEABA46\n"
    ".word 0xE59F103C\n"
    ".word 0xEDDF0A11\n"
    ".word 0xED9F0A0E\n"
    ".word 0xE5810000\n"
    ".word 0xE59F0034\n"
    ".word 0xEDC00A00\n"
    ".word 0xED800A01\n"
    ".word 0xED800A02\n"
    ".word 0xEDDF0A0B\n"
    ".word 0xE280000C\n"
    ".word 0xEDC00A00\n"
    ".word 0xEDC00A01\n"
    ".word 0xED800A02\n"
    ".word 0xE8BD8010\n"
    ".word 0x6D657449\n"
    ".word 0x6E6F6349\n"
    ".word 0x00000000\n"
    ".word 0x00815A10\n"
    ".word 0x3D888889\n"
    ".word 0x0086C644\n"
    ".word 0x3F40C0C1\n"
    ".word 0x3DD8D8D9\n"
    ".word 0xE28F0020\n"
    ".size func_006905C8, . - func_006905C8\n");
