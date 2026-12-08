/**
 * @file func_001DA474.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001DA474
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001DA474\n"
    ".type func_001DA474, %function\n"
    "func_001DA474:\n"
    "@ 0x001DA474: exact byte stream\n"
    ".word 0xE92D47F0\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A08000\n"
    ".word 0xE1A05001\n"
    ".word 0xE5910004\n"
    ".word 0xE5906000\n"
    ".word 0xE2820010\n"
    ".word 0xEB1263E7\n"
    ".word 0xE1A09000\n"
    ".word 0xE1A01005\n"
    ".word 0xE2840008\n"
    ".word 0xEB112C7C\n"
    ".word 0xE6FF7070\n"
    ".word 0xE1A01005\n"
    ".word 0xE1A00004\n"
    ".word 0xEB112C78\n"
    ".word 0xE6AF1070\n"
    ".word 0xE1A03009\n"
    ".word 0xE1A02007\n"
    ".word 0xE1A00006\n"
    ".word 0xEB020BBA\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00008\n"
    ".word 0xEBFCE1F6\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD87F0\n"
    ".word 0xE3530003\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_001DA474, . - func_001DA474\n");
