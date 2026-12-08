/**
 * @file func_001CFCB0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001CFCB0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001CFCB0\n"
    ".type func_001CFCB0, %function\n"
    "func_001CFCB0:\n"
    "@ 0x001CFCB0: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05002\n"
    ".word 0xE5910004\n"
    ".word 0xE1A06001\n"
    ".word 0xE5904000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB115672\n"
    ".word 0xE6AF1070\n"
    ".word 0xE1A00004\n"
    ".word 0xEBFD3BCC\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000E\n"
    ".word 0xE2804E35\n"
    ".word 0xE5D00356\n"
    ".word 0xE3500000\n"
    ".word 0x0A000005\n"
    ".word 0xE5940000\n"
    ".word 0xE5901010\n"
    ".word 0xE1A00004\n"
    ".word 0xE12FFF31\n"
    ".word 0xE3A00000\n"
    ".word 0xE5C40006\n"
    ".word 0xED940A06\n"
    ".word 0xE1A01006\n"
    ".word 0xE2850008\n"
    ".word 0xEB1156A3\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_001CFCB0, . - func_001CFCB0\n");
