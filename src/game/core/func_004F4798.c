/**
 * @file func_004F4798.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004F4798
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004F4798\n"
    ".type func_004F4798, %function\n"
    "func_004F4798:\n"
    "@ 0x004F4798: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xFAF02EC8\n"
    ".word 0xE3A01000\n"
    ".word 0xE5C01003\n"
    ".word 0xE8BD8010\n"
    ".word 0x004F47C8\n"
    ".word 0xE3A01000\n"
    ".word 0xE5C01000\n"
    ".word 0xE5C01001\n"
    ".word 0xE5C01002\n"
    ".word 0xE5C01003\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE3A01000\n"
    ".word 0xE5C01000\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE59F102C\n"
    ".word 0xE3A03003\n"
    ".word 0xE3A02004\n"
    ".size func_004F4798, . - func_004F4798\n");
