/**
 * @file func_004A7B68.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004A7B68
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004A7B68\n"
    ".type func_004A7B68, %function\n"
    "func_004A7B68:\n"
    "@ 0x004A7B68: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A02801\n"
    ".word 0xE1A04003\n"
    ".word 0xE1A0CE22\n"
    ".word 0xE35C0004\n"
    ".word 0x23A00000\n"
    ".word 0x2A000003\n"
    ".word 0xE08C208C\n"
    ".word 0xE082218C\n"
    ".word 0xE0800102\n"
    ".word 0xE2800004\n"
    ".word 0xE320F000\n"
    ".word 0xEB0867A7\n"
    ".word 0xE3500000\n"
    ".word 0xE320F000\n"
    ".word 0x0A00000A\n"
    ".word 0xE2901004\n"
    ".word 0x03A00000\n"
    ".word 0x0A000007\n"
    ".word 0xE3550000\n"
    ".word 0xE3A00000\n"
    ".word 0x03A00001\n"
    ".word 0x05C1400A\n"
    ".word 0x0A000002\n"
    ".word 0xE3550001\n"
    ".word 0x03A00001\n"
    ".word 0x01C140B8\n"
    ".word 0xE8BD8070\n"
    ".size func_004A7B68, . - func_004A7B68\n");
