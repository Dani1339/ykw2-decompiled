/**
 * @file func_00431840.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00431840
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00431840\n"
    ".type func_00431840, %function\n"
    "func_00431840:\n"
    "@ 0x00431840: exact byte stream\n"
    ".word 0xE52DE004\n"
    ".word 0xE5D11400\n"
    ".word 0xE5D00005\n"
    ".word 0xE24DD014\n"
    ".word 0xE1510000\n"
    ".word 0x1A00001B\n"
    ".word 0xE59F0078\n"
    ".word 0xE5901000\n"
    ".word 0xE58D1008\n"
    ".word 0xE5900004\n"
    ".word 0xE3500000\n"
    ".word 0xE58D000C\n"
    ".word 0x0A000002\n"
    ".word 0xE5901004\n"
    ".word 0xE2811001\n"
    ".word 0xE5801004\n"
    ".word 0xE1A00002\n"
    ".word 0xEB06CB1C\n"
    ".word 0xE58D0010\n"
    ".word 0xE59D0008\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000D\n"
    ".word 0xE3A01000\n"
    ".word 0xE1A03001\n"
    ".word 0xE1A02001\n"
    ".word 0xE2800BC6\n"
    ".word 0xE58D1000\n"
    ".word 0xE58D1004\n"
    ".word 0xE28D1010\n"
    ".word 0xE2800FFF\n"
    ".word 0xEB06430D\n"
    ".word 0xE28D0008\n"
    ".word 0xE320F000\n"
    ".word 0xEB06FCD1\n"
    ".word 0xE28DD014\n"
    ".word 0xE49DF004\n"
    ".word 0xE320F000\n"
    ".word 0xEBFB3094\n"
    ".word 0x008151CC\n"
    ".size func_00431840, . - func_00431840\n");
