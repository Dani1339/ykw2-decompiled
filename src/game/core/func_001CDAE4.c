/**
 * @file func_001CDAE4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001CDAE4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001CDAE4\n"
    ".type func_001CDAE4, %function\n"
    "func_001CDAE4:\n"
    "@ 0x001CDAE4: exact byte stream\n"
    ".word 0xE92D4030\n"
    ".word 0xE1A05000\n"
    ".word 0xE24DD034\n"
    ".word 0xE1A04001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB115EF4\n"
    ".word 0xE1A01000\n"
    ".word 0xE28D0024\n"
    ".word 0xEB001058\n"
    ".word 0xE28D3024\n"
    ".word 0xE8930007\n"
    ".word 0xE28D3018\n"
    ".word 0xE8830007\n"
    ".word 0xE3A02018\n"
    ".word 0xE28D1018\n"
    ".word 0xE1A0000D\n"
    ".word 0xEBFFC69C\n"
    ".word 0xE1A0200D\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00005\n"
    ".word 0xEB00DA56\n"
    ".word 0xE28DD034\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8030\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_001CDAE4, . - func_001CDAE4\n");
