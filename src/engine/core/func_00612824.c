/**
 * @file func_00612824.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00612824
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00612824\n"
    ".type func_00612824, %function\n"
    "func_00612824:\n"
    "@ 0x00612824: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A05001\n"
    ".word 0xED2D8B02\n"
    ".word 0xE5910004\n"
    ".word 0xE5906000\n"
    ".word 0xE2820008\n"
    ".word 0xEB0182BD\n"
    ".word 0xEEB08A40\n"
    ".word 0xE1A01005\n"
    ".word 0xE1A00004\n"
    ".word 0xEB004B90\n"
    ".word 0xEEB00A48\n"
    ".word 0xECBD8B02\n"
    ".word 0xE6AF1070\n"
    ".word 0xE1A00006\n"
    ".word 0xE8BD4070\n"
    ".word 0xE1A00000\n"
    ".size func_00612824, . - func_00612824\n");
