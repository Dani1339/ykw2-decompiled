/**
 * @file func_001C0F70.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001C0F70
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C0F70\n"
    ".type func_001C0F70, %function\n"
    "func_001C0F70:\n"
    "@ 0x001C0F70: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A07000\n"
    ".word 0xE5910004\n"
    ".word 0xE1A05001\n"
    ".word 0xE5906000\n"
    ".word 0xE2820008\n"
    ".word 0xEB1191C1\n"
    ".word 0xE1A08000\n"
    ".word 0xE1A01005\n"
    ".word 0xE1A00004\n"
    ".word 0xEB1191BD\n"
    ".word 0xE6AF1070\n"
    ".word 0xE59F2020\n"
    ".word 0xE1A03008\n"
    ".word 0xE1A00006\n"
    ".word 0xEB1146C4\n"
    ".word 0xE1A02000\n"
    ".word 0xE1A01005\n"
    ".word 0xE1A00007\n"
    ".word 0xEB010D33\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0x0000FFFF\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_001C0F70, . - func_001C0F70\n");
