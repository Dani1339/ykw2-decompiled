/**
 * @file func_0038B06C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0038B06C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0038B06C\n"
    ".type func_0038B06C, %function\n"
    "func_0038B06C:\n"
    "@ 0x0038B06C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE4801124\n"
    ".word 0xEB0016E8\n"
    ".word 0xE59F2010\n"
    ".word 0xE3A01003\n"
    ".word 0xE5202124\n"
    ".word 0xE5C0109B\n"
    ".word 0xE8BD8010\n"
    ".word 0x007FA1B4\n"
    ".word 0x007FA098\n"
    ".size func_0038B06C, . - func_0038B06C\n");
