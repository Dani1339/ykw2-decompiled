/**
 * @file func_00494830.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00494830
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00494830\n"
    ".type func_00494830, %function\n"
    "func_00494830:\n"
    "@ 0x00494830: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A04002\n"
    ".word 0xE59F0060\n"
    ".word 0xE1A05001\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000011\n"
    ".word 0xE5907010\n"
    ".word 0xE3570000\n"
    ".word 0x03A00000\n"
    ".word 0x0A00000F\n"
    ".word 0xE1A00002\n"
    ".word 0xEB077B3D\n"
    ".word 0xE1A08000\n"
    ".word 0xE1A01005\n"
    ".word 0xE2840008\n"
    ".word 0xEB077B39\n"
    ".word 0xE1A02000\n"
    ".word 0xE1A01008\n"
    ".word 0xE1A00007\n"
    ".word 0xEB06B99D\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00006\n"
    ".word 0xE8BD41F0\n"
    ".word 0xEAF1F92F\n"
    ".word 0xE320F000\n"
    ".word 0xEBF9A4A2\n"
    ".word 0xE8BD81F0\n"
    ".word 0x0081521C\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_00494830, . - func_00494830\n");
