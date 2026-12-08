/**
 * @file func_00272F50.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00272F50
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00272F50\n"
    ".type func_00272F50, %function\n"
    "func_00272F50:\n"
    "@ 0x00272F50: exact byte stream\n"
    ".word 0xE52DE004\n"
    ".word 0xE5912014\n"
    ".word 0xE24DD014\n"
    ".word 0xE3A00000\n"
    ".word 0xE58D200C\n"
    ".word 0xE5912010\n"
    ".word 0xE28D3010\n"
    ".word 0xE58D2010\n"
    ".word 0xE5912018\n"
    ".word 0xE58D0004\n"
    ".word 0xE58D0008\n"
    ".word 0xE58D2000\n"
    ".word 0xE5910008\n"
    ".word 0xE28D200C\n"
    ".word 0xE28C100C\n"
    ".word 0xEBFFCA12\n"
    ".word 0xE1A00FC0\n"
    ".word 0xE28DD014\n"
    ".word 0xE2800001\n"
    ".word 0xE49DF004\n"
    ".size func_00272F50, . - func_00272F50\n");
