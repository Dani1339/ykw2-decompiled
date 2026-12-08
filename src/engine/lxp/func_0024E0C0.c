/**
 * @file func_0024E0C0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0024E0C0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0024E0C0\n"
    ".type func_0024E0C0, %function\n"
    "func_0024E0C0:\n"
    "@ 0x0024E0C0: exact byte stream\n"
    ".word 0xE52DE004\n"
    ".word 0xE591200C\n"
    ".word 0xE24DD014\n"
    ".word 0xE3A00000\n"
    ".word 0xE58D200C\n"
    ".word 0xE5912014\n"
    ".word 0xE28D3010\n"
    ".word 0xE58D2010\n"
    ".word 0xE5912018\n"
    ".word 0xE58D0004\n"
    ".word 0xE58D0008\n"
    ".word 0xE58D2000\n"
    ".word 0xE5910008\n"
    ".word 0xE28D200C\n"
    ".word 0xE28C100C\n"
    ".word 0xEB005DB6\n"
    ".word 0xE1A00FC0\n"
    ".word 0xE28DD014\n"
    ".word 0xE2800001\n"
    ".word 0xE49DF004\n"
    ".size func_0024E0C0, . - func_0024E0C0\n");
