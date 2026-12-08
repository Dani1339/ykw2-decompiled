/**
 * @file func_001C0ED0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001C0ED0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C0ED0\n"
    ".type func_001C0ED0, %function\n"
    "func_001C0ED0:\n"
    "@ 0x001C0ED0: exact byte stream\n"
    ".word 0xE92D47F0\n"
    ".word 0xE3530002\n"
    ".word 0xE1A07000\n"
    ".word 0xE1A04002\n"
    ".word 0xE5910004\n"
    ".word 0xE59F8074\n"
    ".word 0xE1A05001\n"
    ".word 0xE5906000\n"
    ".word 0x2A00000A\n"
    ".word 0xE1A00002\n"
    ".word 0xEB1191E6\n"
    ".word 0xE6AF1070\n"
    ".word 0xE3A03000\n"
    ".word 0xE1A02008\n"
    ".word 0xE1A00006\n"
    ".word 0xEB1146CF\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00007\n"
    ".word 0xEBFD4764\n"
    ".word 0xEA00000D\n"
    ".word 0xE2840008\n"
    ".word 0xEB12C942\n"
    ".word 0xE1A09000\n"
    ".word 0xE1A01005\n"
    ".word 0xE1A00004\n"
    ".word 0xEB1191D7\n"
    ".word 0xE6AF1070\n"
    ".word 0xE1A03009\n"
    ".word 0xE1A02008\n"
    ".word 0xE1A00006\n"
    ".word 0xEB1146C0\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00007\n"
    ".word 0xEBFD4755\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD87F0\n"
    ".word 0x0000FFFF\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_001C0ED0, . - func_001C0ED0\n");
