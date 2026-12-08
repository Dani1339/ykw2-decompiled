/**
 * @file func_004F8DF8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004F8DF8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004F8DF8\n"
    ".type func_004F8DF8, %function\n"
    "func_004F8DF8:\n"
    "@ 0x004F8DF8: exact byte stream\n"
    ".word 0xE92D40F0\n"
    ".word 0xE1B05001\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A04002\n"
    ".word 0x13540000\n"
    ".word 0xE24DD0A4\n"
    ".word 0xE3A00000\n"
    ".word 0xE3A07001\n"
    ".word 0x0A000014\n"
    ".word 0xE58D0098\n"
    ".word 0xE58D009C\n"
    ".word 0xE1A0000D\n"
    ".word 0xE58D3094\n"
    ".word 0xEBF60B12\n"
    ".word 0xE59F3044\n"
    ".word 0xE1A0000D\n"
    ".word 0xE2832002\n"
    ".word 0xE2831004\n"
    ".word 0xEBF614D7\n"
    ".word 0xE28D1094\n"
    ".word 0xE1A0000D\n"
    ".word 0xE5801008\n"
    ".word 0xE3A03000\n"
    ".word 0xE1A02004\n"
    ".word 0xE1A01005\n"
    ".word 0xE1A0000D\n"
    ".word 0xEBF614DD\n"
    ".word 0xE1A0000D\n"
    ".word 0xEBF61490\n"
    ".word 0xE1A00007\n"
    ".word 0xE5C67008\n"
    ".word 0xE28DD0A4\n"
    ".word 0xE8BD80F0\n"
    ".word 0x00817C08\n"
    ".size func_004F8DF8, . - func_004F8DF8\n");
