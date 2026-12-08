/**
 * @file func_00608BD8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00608BD8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00608BD8\n"
    ".type func_00608BD8, %function\n"
    "func_00608BD8:\n"
    "@ 0x00608BD8: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04001\n"
    ".word 0xE3A00004\n"
    ".word 0xEBEC9D34\n"
    ".word 0xE20020FF\n"
    ".word 0xE3520002\n"
    ".word 0xE3A00002\n"
    ".word 0x31A02000\n"
    ".word 0xE59F0018\n"
    ".word 0xE1A01004\n"
    ".word 0xEBED5D7A\n"
    ".word 0xE3500000\n"
    ".word 0x0A000001\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAF779DC\n"
    ".word 0xE8BD8010\n"
    ".word 0x0000049C\n"
    ".size func_00608BD8, . - func_00608BD8\n");
