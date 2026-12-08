/**
 * @file func_001C1DDC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001C1DDC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C1DDC\n"
    ".type func_001C1DDC, %function\n"
    "func_001C1DDC:\n"
    "@ 0x001C1DDC: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE3530002\n"
    ".word 0xE1A07000\n"
    ".word 0xE5910004\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A06001\n"
    ".word 0xE5905000\n"
    ".word 0x2A00000A\n"
    ".word 0xE1A00002\n"
    ".word 0xEB118E24\n"
    ".word 0xE6AF1070\n"
    ".word 0xE3A03000\n"
    ".word 0xE3A020FF\n"
    ".word 0xE1A00005\n"
    ".word 0xEB11433D\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00007\n"
    ".word 0xEBFD43A2\n"
    ".word 0xEA00000D\n"
    ".word 0xE2840008\n"
    ".word 0xEB12C580\n"
    ".word 0xE1A08000\n"
    ".word 0xE1A01006\n"
    ".word 0xE1A00004\n"
    ".word 0xEB118E15\n"
    ".word 0xE6AF1070\n"
    ".word 0xE1A03008\n"
    ".word 0xE3A020FF\n"
    ".word 0xE1A00005\n"
    ".word 0xEB11432E\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00007\n"
    ".word 0xEBFD4393\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_001C1DDC, . - func_001C1DDC\n");
