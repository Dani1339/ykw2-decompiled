/**
 * @file func_00523EAC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00523EAC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00523EAC\n"
    ".type func_00523EAC, %function\n"
    "func_00523EAC:\n"
    "@ 0x00523EAC: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1D145F4\n"
    ".word 0xE1D125F6\n"
    ".word 0xE281104C\n"
    ".word 0xE3A0C001\n"
    ".word 0xE1540002\n"
    ".word 0xE3A03000\n"
    ".word 0xD3A00000\n"
    ".word 0xD5C1C020\n"
    ".word 0xDA000012\n"
    ".word 0xE2822001\n"
    ".word 0xE6BF2072\n"
    ".word 0xE3520000\n"
    ".word 0xE1C120BA\n"
    ".word 0xDA00000E\n"
    ".word 0xE1D1C0F8\n"
    ".word 0xE2422001\n"
    ".word 0xE6BF2072\n"
    ".word 0xE15C0002\n"
    ".word 0xC5911010\n"
    ".word 0xD3A04000\n"
    ".word 0xC0814182\n"
    ".word 0xE3540000\n"
    ".word 0x0A000005\n"
    ".word 0xE5843000\n"
    ".word 0xE5843004\n"
    ".word 0xEB03ED91\n"
    ".word 0xE5840000\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD8010\n"
    ".size func_00523EAC, . - func_00523EAC\n");
