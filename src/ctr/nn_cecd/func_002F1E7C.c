/**
 * @file func_002F1E7C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002F1E7C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002F1E7C\n"
    ".type func_002F1E7C, %function\n"
    "func_002F1E7C:\n"
    "@ 0x002F1E7C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE4801044\n"
    ".word 0xEB00A955\n"
    ".word 0xE59F1024\n"
    ".word 0xE5001044\n"
    ".word 0xE240000C\n"
    ".word 0xEB00A951\n"
    ".word 0xE2400008\n"
    ".word 0xEB00A94F\n"
    ".word 0xE2400030\n"
    ".word 0xE1A00000\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAFF4F16\n"
    ".word 0x007F729C\n"
    ".word 0x007F72C8\n"
    ".word 0xE1A02001\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xE1A00000\n"
    ".size func_002F1E7C, . - func_002F1E7C\n");
