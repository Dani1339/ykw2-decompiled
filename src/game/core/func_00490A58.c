/**
 * @file func_00490A58.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00490A58
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00490A58\n"
    ".type func_00490A58, %function\n"
    "func_00490A58:\n"
    "@ 0x00490A58: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBFDF1A3\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000C\n"
    ".word 0xE59F0030\n"
    ".word 0xE5901000\n"
    ".word 0xE5910000\n"
    ".word 0xE3500000\n"
    ".word 0x12900074\n"
    ".word 0x0A000005\n"
    ".word 0xE1C020D8\n"
    ".word 0xE2800010\n"
    ".word 0xE1C125F0\n"
    ".word 0xE8900005\n"
    ".word 0xE2811058\n"
    ".word 0xE8810005\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0x0081C054\n"
    ".size func_00490A58, . - func_00490A58\n");
