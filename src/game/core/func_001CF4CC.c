/**
 * @file func_001CF4CC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001CF4CC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001CF4CC\n"
    ".type func_001CF4CC, %function\n"
    "func_001CF4CC:\n"
    "@ 0x001CF4CC: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A06000\n"
    ".word 0xE3530002\n"
    ".word 0xE5910004\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A05001\n"
    ".word 0xE5907000\n"
    ".word 0x2A00000A\n"
    ".word 0xE1A00002\n"
    ".word 0xEB1157E9\n"
    ".word 0xE1A01000\n"
    ".word 0xE3A02000\n"
    ".word 0xE1A00007\n"
    ".word 0xEB11082F\n"
    ".word 0xE1A02000\n"
    ".word 0xE1A01005\n"
    ".word 0xE1A00006\n"
    ".word 0xEB00D3DF\n"
    ".word 0xEA00000D\n"
    ".word 0xE2840008\n"
    ".word 0xEB11585D\n"
    ".word 0xE1A08000\n"
    ".word 0xE1A01005\n"
    ".word 0xE1A00004\n"
    ".word 0xEB1157DA\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A02008\n"
    ".word 0xE1A00007\n"
    ".word 0xEB110820\n"
    ".word 0xE1A02000\n"
    ".word 0xE1A01005\n"
    ".word 0xE1A00006\n"
    ".word 0xEB00D3D0\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_001CF4CC, . - func_001CF4CC\n");
