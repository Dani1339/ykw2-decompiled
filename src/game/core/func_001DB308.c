/**
 * @file func_001DB308.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001DB308
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001DB308\n"
    ".type func_001DB308, %function\n"
    "func_001DB308:\n"
    "@ 0x001DB308: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A07000\n"
    ".word 0xE5910004\n"
    ".word 0xE1A05001\n"
    ".word 0xE5906000\n"
    ".word 0xE2820008\n"
    ".word 0xEB126042\n"
    ".word 0xE1A08000\n"
    ".word 0xE1A01005\n"
    ".word 0xE1A00004\n"
    ".word 0xEB1128D7\n"
    ".word 0xE6AF1070\n"
    ".word 0xE1A03008\n"
    ".word 0xE3A020FF\n"
    ".word 0xE1A00006\n"
    ".word 0xEB020A75\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00007\n"
    ".word 0xEBFCDE55\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_001DB308, . - func_001DB308\n");
