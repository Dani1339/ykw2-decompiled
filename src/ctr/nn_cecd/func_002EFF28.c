/**
 * @file func_002EFF28.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002EFF28
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002EFF28\n"
    ".type func_002EFF28, %function\n"
    "func_002EFF28:\n"
    "@ 0x002EFF28: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE4801070\n"
    ".word 0xEBFFC240\n"
    ".word 0xE2404070\n"
    ".word 0xE5100010\n"
    ".word 0xEBFF822E\n"
    ".word 0xE594004C\n"
    ".word 0xEBFF822C\n"
    ".word 0xE5940038\n"
    ".word 0xEBFF822A\n"
    ".word 0xE1A00004\n"
    ".word 0xEB00C308\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAFF56EA\n"
    ".word 0x007F7D6C\n"
    ".size func_002EFF28, . - func_002EFF28\n");
