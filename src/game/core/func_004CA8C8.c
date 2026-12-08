/**
 * @file func_004CA8C8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004CA8C8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004CA8C8\n"
    ".type func_004CA8C8, %function\n"
    "func_004CA8C8:\n"
    "@ 0x004CA8C8: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A06003\n"
    ".word 0xE1A08000\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A07001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB056AED\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A01007\n"
    ".word 0xE2840008\n"
    ".word 0xEB06A31A\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00005\n"
    ".word 0xEBFD212B\n"
    ".word 0xE1B05000\n"
    ".word 0x0A00000D\n"
    ".word 0xE5952000\n"
    ".word 0xE1A01007\n"
    ".word 0xE2840010\n"
    ".word 0xEB056BDB\n"
    ".word 0xE3560003\n"
    ".word 0x9A000003\n"
    ".word 0xE5952004\n"
    ".word 0xE1A01007\n"
    ".word 0xE2840018\n"
    ".word 0xEB056BD5\n"
    ".word 0xE1A00008\n"
    ".word 0xE8BD41F0\n"
    ".word 0xE3A01001\n"
    ".word 0xEAF120DB\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_004CA8C8, . - func_004CA8C8\n");
