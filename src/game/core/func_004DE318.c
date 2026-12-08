/**
 * @file func_004DE318.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004DE318
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004DE318\n"
    ".type func_004DE318, %function\n"
    "func_004DE318:\n"
    "@ 0x004DE318: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE3A0C001\n"
    ".word 0xE1D14CF0\n"
    ".word 0xE1D12CF2\n"
    ".word 0xE28110B8\n"
    ".word 0xE3A03000\n"
    ".word 0xE1540002\n"
    ".word 0xD3A00000\n"
    ".word 0xD5C1C020\n"
    ".word 0xDA000019\n"
    ".word 0xE2822001\n"
    ".word 0xE6BF2072\n"
    ".word 0xE3520000\n"
    ".word 0xE1C120BA\n"
    ".word 0xDA000015\n"
    ".word 0xE1D1C0F8\n"
    ".word 0xE2422001\n"
    ".word 0xE6BF2072\n"
    ".word 0xE15C0002\n"
    ".word 0xC5911010\n"
    ".word 0xD3A04000\n"
    ".word 0xC0814182\n"
    ".word 0xE3540000\n"
    ".word 0x0A00000C\n"
    ".word 0xE5843000\n"
    ".word 0xE1A05000\n"
    ".word 0xE5843004\n"
    ".word 0xEB050453\n"
    ".word 0xE5840000\n"
    ".word 0xE1A00005\n"
    ".word 0xEB050450\n"
    ".word 0xE5C40006\n"
    ".word 0xE1A00005\n"
    ".word 0xEB05044D\n"
    ".word 0xE1C400B4\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD8070\n"
    ".size func_004DE318, . - func_004DE318\n");
