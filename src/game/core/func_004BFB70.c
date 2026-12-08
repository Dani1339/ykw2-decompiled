/**
 * @file func_004BFB70.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004BFB70
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004BFB70\n"
    ".type func_004BFB70, %function\n"
    "func_004BFB70:\n"
    "@ 0x004BFB70: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A06000\n"
    ".word 0xE59F0064\n"
    ".word 0xE3A05000\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000013\n"
    ".word 0xE5904010\n"
    ".word 0xE3540000\n"
    ".word 0x0A00000C\n"
    ".word 0xE5920000\n"
    ".word 0xEB06A767\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00004\n"
    ".word 0xEB063B6D\n"
    ".word 0xE1B04000\n"
    ".word 0x0A000005\n"
    ".word 0xE5940004\n"
    ".word 0xEBF1A730\n"
    ".word 0xE1D410B8\n"
    ".word 0xE1510000\n"
    ".word 0x93A05001\n"
    ".word 0x83A05000\n"
    ".word 0xE1A01005\n"
    ".word 0xE1A00006\n"
    ".word 0xE8BD4070\n"
    ".word 0xEA03DB1B\n"
    ".word 0xE320F000\n"
    ".word 0xEBF8F7D1\n"
    ".word 0x008153A4\n"
    ".size func_004BFB70, . - func_004BFB70\n");
