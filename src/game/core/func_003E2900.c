/**
 * @file func_003E2900.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003E2900
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003E2900\n"
    ".type func_003E2900, %function\n"
    "func_003E2900:\n"
    "@ 0x003E2900: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A04002\n"
    ".word 0xE59F0070\n"
    ".word 0xE1A05001\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000012\n"
    ".word 0xE5907010\n"
    ".word 0xE3570000\n"
    ".word 0x0A000011\n"
    ".word 0xE1A00002\n"
    ".word 0xEB090AD9\n"
    ".word 0xE1A08000\n"
    ".word 0xE1A01005\n"
    ".word 0xE2840008\n"
    ".word 0xEB090B54\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A01008\n"
    ".word 0xE1A00007\n"
    ".word 0xEB031478\n"
    ".word 0xE1A01004\n"
    ".word 0xEB00AECD\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00006\n"
    ".word 0xE8BD41F0\n"
    ".word 0xEAF4C0D0\n"
    ".word 0xE320F000\n"
    ".word 0xEBFC6C6D\n"
    ".word 0xE1A00006\n"
    ".word 0xE8BD41F0\n"
    ".word 0xE3A01000\n"
    ".word 0xEAF4C0CA\n"
    ".word 0x00815204\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_003E2900, . - func_003E2900\n");
