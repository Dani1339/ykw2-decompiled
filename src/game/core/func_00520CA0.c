/**
 * @file func_00520CA0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00520CA0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00520CA0\n"
    ".type func_00520CA0, %function\n"
    "func_00520CA0:\n"
    "@ 0x00520CA0: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A04002\n"
    ".word 0xE59F0058\n"
    ".word 0xE1A05001\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000C\n"
    ".word 0xEB04A0E2\n"
    ".word 0xE1A07000\n"
    ".word 0xE1A01005\n"
    ".word 0xE1A00004\n"
    ".word 0xEB041270\n"
    ".word 0xE3A0109D\n"
    ".word 0xE0000190\n"
    ".word 0xE0970180\n"
    ".word 0x0A000005\n"
    ".word 0xE5901384\n"
    ".word 0xE1A00006\n"
    ".word 0xE8BD41F0\n"
    ".word 0xEAEFC818\n"
    ".word 0xE320F000\n"
    ".word 0xEBF7738B\n"
    ".word 0xE1A00006\n"
    ".word 0xE8BD41F0\n"
    ".word 0xE3A01000\n"
    ".word 0xEAEFC7E8\n"
    ".word 0x008151AC\n"
    ".size func_00520CA0, . - func_00520CA0\n");
