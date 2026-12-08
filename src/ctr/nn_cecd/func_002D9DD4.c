/**
 * @file func_002D9DD4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002D9DD4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002D9DD4\n"
    ".type func_002D9DD4, %function\n"
    "func_002D9DD4:\n"
    "@ 0x002D9DD4: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE4801008\n"
    ".word 0xE1A05000\n"
    ".word 0xE8900050\n"
    ".word 0xE1540006\n"
    ".word 0x0A000006\n"
    ".word 0xE5941000\n"
    ".word 0xE1A00004\n"
    ".word 0xE5911000\n"
    ".word 0xE12FFF31\n"
    ".word 0xE2844050\n"
    ".word 0xE1540006\n"
    ".word 0x1AFFFFF8\n"
    ".word 0xE5950000\n"
    ".word 0xEBFFDA7A\n"
    ".word 0xE2450008\n"
    ".word 0xE8BD4070\n"
    ".word 0xEAFFAF3B\n"
    ".word 0x007F7538\n"
    ".word 0xE59F1040\n"
    ".size func_002D9DD4, . - func_002D9DD4\n");
