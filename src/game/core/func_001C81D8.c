/**
 * @file func_001C81D8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001C81D8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C81D8\n"
    ".type func_001C81D8, %function\n"
    "func_001C81D8:\n"
    "@ 0x001C81D8: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05003\n"
    ".word 0xE1A08000\n"
    ".word 0xE5910004\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A06001\n"
    ".word 0xE5907000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB1174A7\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00007\n"
    ".word 0xEB12A483\n"
    ".word 0xED9F0A17\n"
    ".word 0xE3550002\n"
    ".word 0x2A000004\n"
    ".word 0xE3500000\n"
    ".word 0x1B117C84\n"
    ".word 0xE1A00008\n"
    ".word 0xEB11444D\n"
    ".word 0xEA00000E\n"
    ".word 0xE3500000\n"
    ".word 0x0A000006\n"
    ".word 0xEB117C7E\n"
    ".word 0xE1A01006\n"
    ".word 0xE2840008\n"
    ".word 0xEB117559\n"
    ".word 0xE3A01001\n"
    ".word 0xE320F000\n"
    ".word 0xEA000003\n"
    ".word 0xE1A01006\n"
    ".word 0xE2840008\n"
    ".word 0xEB117553\n"
    ".word 0xE3A01000\n"
    ".word 0xE1A00008\n"
    ".word 0xEBFD2A92\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0x00000000\n"
    ".word 0xE3530003\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_001C81D8, . - func_001C81D8\n");
