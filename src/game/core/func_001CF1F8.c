/**
 * @file func_001CF1F8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001CF1F8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001CF1F8\n"
    ".type func_001CF1F8, %function\n"
    "func_001CF1F8:\n"
    "@ 0x001CF1F8: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A06002\n"
    ".word 0xE5910004\n"
    ".word 0xE1A07001\n"
    ".word 0xE5905000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB1158A0\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00005\n"
    ".word 0xEB12884B\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000C\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A01007\n"
    ".word 0xE2860008\n"
    ".word 0xEB115916\n"
    ".word 0xE6AF1070\n"
    ".word 0xE3510006\n"
    ".word 0xE2850E1B\n"
    ".word 0x30800101\n"
    ".word 0x23A01000\n"
    ".word 0x35901060\n"
    ".word 0xE1A00004\n"
    ".word 0xEBFD0EBE\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_001CF1F8, . - func_001CF1F8\n");
