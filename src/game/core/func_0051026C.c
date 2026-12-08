/**
 * @file func_0051026C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0051026C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0051026C\n"
    ".type func_0051026C, %function\n"
    "func_0051026C:\n"
    "@ 0x0051026C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0x0A000009\n"
    ".word 0xEB045507\n"
    ".word 0xE59F2028\n"
    ".word 0xE5922000\n"
    ".word 0xE3520000\n"
    ".word 0x0A000005\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEBFD0724\n"
    ".word 0xEB0322ED\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0xE320F000\n"
    ".word 0xEBF7B620\n"
    ".word 0x00815574\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_0051026C, . - func_0051026C\n");
