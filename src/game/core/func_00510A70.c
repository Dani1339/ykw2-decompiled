/**
 * @file func_00510A70.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00510A70
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00510A70\n"
    ".type func_00510A70, %function\n"
    "func_00510A70:\n"
    "@ 0x00510A70: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05000\n"
    ".word 0xE59F0088\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000008\n"
    ".word 0xE5904010\n"
    ".word 0xE3540000\n"
    ".word 0x0A000007\n"
    ".word 0xE1A00002\n"
    ".word 0xEB04530C\n"
    ".word 0xEBF0B912\n"
    ".word 0xE1A02000\n"
    ".word 0xE3A00000\n"
    ".word 0xEA000007\n"
    ".word 0xE320F000\n"
    ".word 0xEBF7B41D\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD4070\n"
    ".word 0xE3A01000\n"
    ".word 0xEAF0087A\n"
    ".word 0xE320F000\n"
    ".word 0x2A00000A\n"
    ".word 0xE0841100\n"
    ".word 0xE5911804\n"
    ".word 0xE3510000\n"
    ".word 0x0A000006\n"
    ".word 0xE2800001\n"
    ".word 0xE3500010\n"
    ".word 0x3AFFFFF6\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD4070\n"
    ".word 0xE3A01001\n"
    ".word 0xEAF0086D\n"
    ".word 0xE3500010\n"
    ".word 0x30840100\n"
    ".word 0x35802804\n"
    ".word 0xEAFFFFF7\n"
    ".word 0x0081521C\n"
    ".size func_00510A70, . - func_00510A70\n");
