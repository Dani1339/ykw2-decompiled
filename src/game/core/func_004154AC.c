/**
 * @file func_004154AC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004154AC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004154AC\n"
    ".type func_004154AC, %function\n"
    "func_004154AC:\n"
    "@ 0x004154AC: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04000\n"
    ".word 0xE59F004C\n"
    ".word 0xE5901000\n"
    ".word 0xE3510000\n"
    ".word 0x0A00000A\n"
    ".word 0xE5915010\n"
    ".word 0xE3550000\n"
    ".word 0x0A000005\n"
    ".word 0xE3540000\n"
    ".word 0xBA000003\n"
    ".word 0xE1A00005\n"
    ".word 0xE1D000FE\n"
    ".word 0xE1500004\n"
    ".word 0xCA000003\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD8070\n"
    ".word 0xE320F000\n"
    ".word 0xEBFBA18C\n"
    ".word 0xE6BF1074\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD4070\n"
    ".word 0xEA08D07F\n"
    ".word 0x0081548C\n"
    ".size func_004154AC, . - func_004154AC\n");
