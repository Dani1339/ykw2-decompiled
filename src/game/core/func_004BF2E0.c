/**
 * @file func_004BF2E0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004BF2E0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004BF2E0\n"
    ".type func_004BF2E0, %function\n"
    "func_004BF2E0:\n"
    "@ 0x004BF2E0: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A06002\n"
    ".word 0xE1A07000\n"
    ".word 0xE3A05000\n"
    ".word 0xE3A00001\n"
    ".word 0xEBFD3F2A\n"
    ".word 0xE1B04000\n"
    ".word 0x0A000005\n"
    ".word 0xE5960000\n"
    ".word 0xEB06A98D\n"
    ".word 0xE5941000\n"
    ".word 0xE1500001\n"
    ".word 0x03A05001\n"
    ".word 0x13A05000\n"
    ".word 0xE1A01005\n"
    ".word 0xE1A00007\n"
    ".word 0xE8BD41F0\n"
    ".word 0xEA03DD48\n"
    ".size func_004BF2E0, . - func_004BF2E0\n");
