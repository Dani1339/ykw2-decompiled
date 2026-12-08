/**
 * @file func_00539954.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00539954
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00539954\n"
    ".type func_00539954, %function\n"
    "func_00539954:\n"
    "@ 0x00539954: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0x0A000008\n"
    ".word 0xEB03AECE\n"
    ".word 0xE59F1024\n"
    ".word 0xE5911000\n"
    ".word 0xE3510000\n"
    ".word 0x0A000004\n"
    ".word 0xE5911010\n"
    ".word 0xE3510000\n"
    ".word 0x15810848\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0xE320F000\n"
    ".word 0xEBF71067\n"
    ".word 0x0081521C\n"
    ".size func_00539954, . - func_00539954\n");
