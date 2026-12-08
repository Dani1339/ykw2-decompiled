/**
 * @file func_004CCF24.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004CCF24
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004CCF24\n"
    ".type func_004CCF24, %function\n"
    "func_004CCF24:\n"
    "@ 0x004CCF24: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE24DD010\n"
    ".word 0xE1A00002\n"
    ".word 0xEB0561E5\n"
    ".word 0xE1B01000\n"
    ".word 0x0A00000B\n"
    ".word 0xE3A00000\n"
    ".word 0xE3E02000\n"
    ".word 0xE88D0005\n"
    ".word 0xE1A03000\n"
    ".word 0xE1A02000\n"
    ".word 0xE28D0008\n"
    ".word 0xEBFB1369\n"
    ".word 0xE59D1008\n"
    ".word 0xE1A00004\n"
    ".word 0xEBF11751\n"
    ".word 0xE28DD010\n"
    ".word 0xE8BD8010\n"
    ".word 0xE3A01000\n"
    ".word 0xE1A00004\n"
    ".word 0xEBF1174C\n"
    ".word 0xE28DD010\n"
    ".word 0xE8BD8010\n"
    ".size func_004CCF24, . - func_004CCF24\n");
