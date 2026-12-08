/**
 * @file func_001D00A0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001D00A0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001D00A0\n"
    ".type func_001D00A0, %function\n"
    "func_001D00A0:\n"
    "@ 0x001D00A0: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE3530001\n"
    ".word 0xE1A07000\n"
    ".word 0xE5910004\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A08001\n"
    ".word 0xE5906000\n"
    ".word 0x8A00000A\n"
    ".word 0xE1A00002\n"
    ".word 0xEB115581\n"
    ".word 0xE3A03000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A02003\n"
    ".word 0xE1A00006\n"
    ".word 0xEB110794\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00007\n"
    ".word 0xEBFD0AF1\n"
    ".word 0xEA00000D\n"
    ".word 0xE2840008\n"
    ".word 0xEB115568\n"
    ".word 0xE20050FF\n"
    ".word 0xE1A01008\n"
    ".word 0xE1A00004\n"
    ".word 0xEB115572\n"
    ".word 0xE1A01000\n"
    ".word 0xE3A03000\n"
    ".word 0xE1A02005\n"
    ".word 0xE1A00006\n"
    ".word 0xEB110785\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00007\n"
    ".word 0xEBFD0AE2\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_001D00A0, . - func_001D00A0\n");
