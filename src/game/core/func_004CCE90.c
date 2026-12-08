/**
 * @file func_004CCE90.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004CCE90
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004CCE90\n"
    ".type func_004CCE90, %function\n"
    "func_004CCE90:\n"
    "@ 0x004CCE90: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE24DD010\n"
    ".word 0xE1A07000\n"
    ".word 0xE1A06003\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A08001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB056207\n"
    ".word 0xE1B04000\n"
    ".word 0x0A000012\n"
    ".word 0xE3560002\n"
    ".word 0xE3A03000\n"
    ".word 0x3A000003\n"
    ".word 0xE1A01008\n"
    ".word 0xE2850008\n"
    ".word 0xEB069958\n"
    ".word 0xE1A03000\n"
    ".word 0xE3A00000\n"
    ".word 0xE3E01000\n"
    ".word 0xE1CD00F0\n"
    ".word 0xE1A02000\n"
    ".word 0xE1A01004\n"
    ".word 0xE28D0008\n"
    ".word 0xEBFB15C4\n"
    ".word 0xE59D1008\n"
    ".word 0xE1A00007\n"
    ".word 0xEBF1176C\n"
    ".word 0xE28DD010\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3A01000\n"
    ".word 0xE1A00007\n"
    ".word 0xEBF11767\n"
    ".word 0xE28DD010\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_004CCE90, . - func_004CCE90\n");
