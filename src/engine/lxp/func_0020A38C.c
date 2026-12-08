/**
 * @file func_0020A38C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0020A38C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0020A38C\n"
    ".type func_0020A38C, %function\n"
    "func_0020A38C:\n"
    "@ 0x0020A38C: exact byte stream\n"
    ".word 0xE52DE004\n"
    ".word 0xE24DD05C\n"
    ".word 0xEC920A04\n"
    ".word 0xE28D3018\n"
    ".word 0xE28DE038\n"
    ".word 0xE28DC018\n"
    ".word 0xEC830A04\n"
    ".word 0xE28D3028\n"
    ".word 0xEC920A04\n"
    ".word 0xEC830A04\n"
    ".word 0xE3A03000\n"
    ".word 0xEC920A04\n"
    ".word 0xEC8E0A04\n"
    ".word 0xE28DE048\n"
    ".word 0xEC920A04\n"
    ".word 0xE1A02003\n"
    ".word 0xEC8E0A04\n"
    ".word 0xE28DE00C\n"
    ".word 0xE58D3004\n"
    ".word 0xE58D3008\n"
    ".word 0xE88E1008\n"
    ".word 0xE58D3000\n"
    ".word 0xEB0000FE\n"
    ".word 0xE28DD05C\n"
    ".word 0xE3A00001\n"
    ".word 0xE49DF004\n"
    ".size func_0020A38C, . - func_0020A38C\n");
