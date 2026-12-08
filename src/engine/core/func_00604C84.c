/**
 * @file func_00604C84.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00604C84
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00604C84\n"
    ".type func_00604C84, %function\n"
    "func_00604C84:\n"
    "@ 0x00604C84: exact byte stream\n"
    ".word 0xE52DE004\n"
    ".word 0xE5910014\n"
    ".word 0xE24DD014\n"
    ".word 0xE3500000\n"
    ".word 0x03A00001\n"
    ".word 0x0A00000D\n"
    ".word 0xE591300C\n"
    ".word 0xE3A02000\n"
    ".word 0xE58D300C\n"
    ".word 0xE5913010\n"
    ".word 0xE58D3010\n"
    ".word 0xE88D0005\n"
    ".word 0xE58D2008\n"
    ".word 0xE5910008\n"
    ".word 0xE28D3010\n"
    ".word 0xE28D200C\n"
    ".word 0xE28C100C\n"
    ".word 0xEBF182C3\n"
    ".word 0xE1A00FC0\n"
    ".word 0xE2800001\n"
    ".word 0xE28DD014\n"
    ".word 0xE49DF004\n"
    ".size func_00604C84, . - func_00604C84\n");
