/**
 * @file func_003B736C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003B736C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003B736C\n"
    ".type func_003B736C, %function\n"
    "func_003B736C:\n"
    "@ 0x003B736C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04001\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x15900000\n"
    ".word 0x13500000\n"
    ".word 0x0A000009\n"
    ".word 0xE59F003C\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000009\n"
    ".word 0xE3A01001\n"
    ".word 0xEB0445E9\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4010\n"
    ".word 0xE3A01001\n"
    ".word 0xEAF56E3F\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4010\n"
    ".word 0xE3A01000\n"
    ".word 0xEAF56E3B\n"
    ".word 0xE320F000\n"
    ".word 0xEBFD19D8\n"
    ".word 0x00816FC4\n"
    ".word 0x008151D4\n"
    ".size func_003B736C, . - func_003B736C\n");
