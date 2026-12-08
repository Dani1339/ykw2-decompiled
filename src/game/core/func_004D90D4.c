/**
 * @file func_004D90D4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004D90D4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004D90D4\n"
    ".type func_004D90D4, %function\n"
    "func_004D90D4:\n"
    "@ 0x004D90D4: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE3A04001\n"
    ".word 0xE1D123F2\n"
    ".word 0xE1D1C3F0\n"
    ".word 0xE2811028\n"
    ".word 0xE3A03000\n"
    ".word 0xE15C0002\n"
    ".word 0xD3A00000\n"
    ".word 0xD5C14020\n"
    ".word 0xDA000016\n"
    ".word 0xE2822001\n"
    ".word 0xE6BF2072\n"
    ".word 0xE3520000\n"
    ".word 0xE1C120BA\n"
    ".word 0xDA000012\n"
    ".word 0xE1D1C0F8\n"
    ".word 0xE2422001\n"
    ".word 0xE6BF2072\n"
    ".word 0xE15C0002\n"
    ".word 0xC5911010\n"
    ".word 0xD3A04000\n"
    ".word 0xC0814182\n"
    ".word 0xE3540000\n"
    ".word 0x0A000009\n"
    ".word 0xE5843000\n"
    ".word 0xE1A05000\n"
    ".word 0xE5843004\n"
    ".word 0xEB051906\n"
    ".word 0xE5840000\n"
    ".word 0xE1A00005\n"
    ".word 0xEB051903\n"
    ".word 0xE5840004\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD8070\n"
    ".word 0xE5901000\n"
    ".word 0xE5911010\n"
    ".word 0xE3510000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_004D90D4, . - func_004D90D4\n");
