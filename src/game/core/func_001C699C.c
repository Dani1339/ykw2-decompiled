/**
 * @file func_001C699C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001C699C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C699C\n"
    ".type func_001C699C, %function\n"
    "func_001C699C:\n"
    "@ 0x001C699C: exact byte stream\n"
    ".word 0xE92D43F0\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A08000\n"
    ".word 0xE1A06001\n"
    ".word 0xED2D8B02\n"
    ".word 0xE24DD00C\n"
    ".word 0xE5910004\n"
    ".word 0xE1A0500D\n"
    ".word 0xE5907000\n"
    ".word 0xE2820010\n"
    ".word 0xEB12B25C\n"
    ".word 0xEEF00A40\n"
    ".word 0xE1A01006\n"
    ".word 0xE2840018\n"
    ".word 0xEEB08A60\n"
    ".word 0xEB12B257\n"
    ".word 0xED8D8A00\n"
    ".word 0xED8D0A01\n"
    ".word 0xE1A01006\n"
    ".word 0xE2840008\n"
    ".word 0xEB117B29\n"
    ".word 0xE20090FF\n"
    ".word 0xE1A01006\n"
    ".word 0xE1A00004\n"
    ".word 0xEB117B25\n"
    ".word 0xE6AF1070\n"
    ".word 0xE1A03005\n"
    ".word 0xE1A02009\n"
    ".word 0xE1A00007\n"
    ".word 0xEB113035\n"
    ".word 0xE1A02000\n"
    ".word 0xE1A01006\n"
    ".word 0xE1A00008\n"
    ".word 0xEB00F69B\n"
    ".word 0xE28DD00C\n"
    ".word 0xE3A00001\n"
    ".word 0xECBD8B02\n"
    ".word 0xE8BD83F0\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_001C699C, . - func_001C699C\n");
