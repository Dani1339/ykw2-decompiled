/**
 * @file func_004E74F0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004E74F0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004E74F0\n"
    ".type func_004E74F0, %function\n"
    "func_004E74F0:\n"
    "@ 0x004E74F0: exact byte stream\n"
    ".word 0xE52DE004\n"
    ".word 0xE5901004\n"
    ".word 0xE24DD00C\n"
    ".word 0xE3A00000\n"
    ".word 0xE3E02000\n"
    ".word 0xE88D0005\n"
    ".word 0xE1A03000\n"
    ".word 0xE1A02000\n"
    ".word 0xE28D0008\n"
    ".word 0xEBFAAC3A\n"
    ".word 0xE28DD00C\n"
    ".word 0xE3A00001\n"
    ".word 0xE49DF004\n"
    ".word 0xE3510002\n"
    ".word 0xB3A00000\n"
    ".word 0xB12FFF1E\n"
    ".word 0xE1A02000\n"
    ".size func_004E74F0, . - func_004E74F0\n");
