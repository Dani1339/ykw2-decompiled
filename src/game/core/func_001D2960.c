/**
 * @file func_001D2960.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001D2960
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001D2960\n"
    ".type func_001D2960, %function\n"
    "func_001D2960:\n"
    "@ 0x001D2960: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A05001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB114AC9\n"
    ".word 0xE5951004\n"
    ".word 0xE5912000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB127A72\n"
    ".word 0xE3500000\n"
    ".word 0x0A000005\n"
    ".word 0xEB115293\n"
    ".word 0xEE000A10\n"
    ".word 0xE1A00004\n"
    ".word 0xEEB80A40\n"
    ".word 0xEB111A6D\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_001D2960, . - func_001D2960\n");
