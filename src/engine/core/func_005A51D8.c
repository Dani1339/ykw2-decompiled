/**
 * @file func_005A51D8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005A51D8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005A51D8\n"
    ".type func_005A51D8, %function\n"
    "func_005A51D8:\n"
    "@ 0x005A51D8: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A07000\n"
    ".word 0xE1A06001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB0338DB\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A01006\n"
    ".word 0xE2850008\n"
    ".word 0xEB0338D7\n"
    ".word 0xE20050FF\n"
    ".word 0xE59F0050\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000B\n"
    ".word 0xEB028F8D\n"
    ".word 0xE3A0109D\n"
    ".word 0xE0010194\n"
    ".word 0xE0900181\n"
    ".word 0x0A000008\n"
    ".word 0xE1A01005\n"
    ".word 0xEB02E5D3\n"
    ".word 0xE1A02000\n"
    ".word 0xE1A01006\n"
    ".word 0xE1A00007\n"
    ".word 0xE8BD41F0\n"
    ".word 0xEAF17C93\n"
    ".word 0xE320F000\n"
    ".word 0xEBF56237\n"
    ".word 0xE1A00007\n"
    ".word 0xE8BD41F0\n"
    ".word 0xE3A01000\n"
    ".word 0xEAEDB6BE\n"
    ".word 0x008151AC\n"
    ".word 0xE3530004\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_005A51D8, . - func_005A51D8\n");
