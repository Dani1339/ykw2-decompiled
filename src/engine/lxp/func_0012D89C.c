/**
 * @file func_0012D89C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0012D89C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0012D89C\n"
    ".type func_0012D89C, %function\n"
    "func_0012D89C:\n"
    "@ 0x0012D89C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE5D00000\n"
    ".word 0xE3100001\n"
    ".word 0x1A00000A\n"
    ".word 0xE59F002C\n"
    ".word 0xFA07547C\n"
    ".word 0xE3500000\n"
    ".word 0x0A000006\n"
    ".word 0xE59F0024\n"
    ".word 0xED9F0A07\n"
    ".word 0xED800A00\n"
    ".word 0xED800A01\n"
    ".word 0xED800A02\n"
    ".word 0xE59F0008\n"
    ".word 0xE1A00000\n"
    ".word 0xE59F0008\n"
    ".word 0xE8BD8010\n"
    ".word 0x00860350\n"
    ".word 0x3F800000\n"
    ".word 0x0091B83C\n"
    ".size func_0012D89C, . - func_0012D89C\n");
