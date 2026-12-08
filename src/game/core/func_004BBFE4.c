/**
 * @file func_004BBFE4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004BBFE4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004BBFE4\n"
    ".type func_004BBFE4, %function\n"
    "func_004BBFE4:\n"
    "@ 0x004BBFE4: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE3A04001\n"
    ".word 0xE1D155FC\n"
    ".word 0xE1D125FE\n"
    ".word 0xE2811054\n"
    ".word 0xE3A03000\n"
    ".word 0xE1550002\n"
    ".word 0xD3A00000\n"
    ".word 0xD5C14020\n"
    ".word 0xDA000017\n"
    ".word 0xE2822001\n"
    ".word 0xE6BF2072\n"
    ".word 0xE3520000\n"
    ".word 0xE1C120BA\n"
    ".word 0xDA000013\n"
    ".word 0xE1D140F8\n"
    ".word 0xE2422001\n"
    ".word 0xE6BF2072\n"
    ".word 0xE1540002\n"
    ".word 0xC5911010\n"
    ".word 0xD3A04000\n"
    ".word 0xC0814102\n"
    ".word 0xE3540000\n"
    ".word 0x0A00000A\n"
    ".word 0xE6FF1073\n"
    ".word 0xE1811803\n"
    ".word 0xE1A05000\n"
    ".word 0xE5841000\n"
    ".word 0xEB058D41\n"
    ".word 0xE1C400B0\n"
    ".word 0xE1A00005\n"
    ".word 0xEB058D3E\n"
    ".word 0xE1C400B2\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD8070\n"
    ".word 0xE3A00001\n"
    ".word 0xE12FFF1E\n"
    ".size func_004BBFE4, . - func_004BBFE4\n");
