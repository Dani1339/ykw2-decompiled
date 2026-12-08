/**
 * @file func_004DCD08.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004DCD08
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004DCD08\n"
    ".type func_004DCD08, %function\n"
    "func_004DCD08:\n"
    "@ 0x004DCD08: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1D141F4\n"
    ".word 0xE1D121F6\n"
    ".word 0xE281100C\n"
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
    ".word 0xEB0509FA\n"
    ".word 0xE5840000\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD8010\n"
    ".size func_004DCD08, . - func_004DCD08\n");
