/**
 * @file func_004E10B4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004E10B4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004E10B4\n"
    ".type func_004E10B4, %function\n"
    "func_004E10B4:\n"
    "@ 0x004E10B4: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1D140FC\n"
    ".word 0xE1D120FE\n"
    ".word 0xE2811004\n"
    ".word 0xE3A0C001\n"
    ".word 0xE1540002\n"
    ".word 0xE3A03000\n"
    ".word 0xD3A00000\n"
    ".word 0xD5C1C020\n"
    ".word 0xDA000011\n"
    ".word 0xE2822001\n"
    ".word 0xE6BF2072\n"
    ".word 0xE3520000\n"
    ".word 0xE1C120BA\n"
    ".word 0xDA00000D\n"
    ".word 0xE1D1C0F8\n"
    ".word 0xE2422001\n"
    ".word 0xE6BF2072\n"
    ".word 0xE15C0002\n"
    ".word 0xC5911010\n"
    ".word 0xD3A04000\n"
    ".word 0xC0814102\n"
    ".word 0xE3540000\n"
    ".word 0x0A000004\n"
    ".word 0xE5843000\n"
    ".word 0xEB04F8EE\n"
    ".word 0xE5840000\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD8010\n"
    ".word 0xE5901000\n"
    ".word 0xE5911010\n"
    ".word 0xE3510000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_004E10B4, . - func_004E10B4\n");
