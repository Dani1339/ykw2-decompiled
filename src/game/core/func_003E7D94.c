/**
 * @file func_003E7D94.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003E7D94
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003E7D94\n"
    ".type func_003E7D94, %function\n"
    "func_003E7D94:\n"
    "@ 0x003E7D94: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000009\n"
    ".word 0xE5900004\n"
    ".word 0xE3A01000\n"
    ".word 0xE5C01570\n"
    ".word 0xE59F0020\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000002\n"
    ".word 0xE5C013DC\n"
    ".word 0xE8BD4010\n"
    ".word 0xEA06EB5E\n"
    ".word 0xE320F000\n"
    ".word 0xEBFC5755\n"
    ".word 0x008151B4\n"
    ".size func_003E7D94, . - func_003E7D94\n");
