/**
 * @file func_006128B4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x006128B4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006128B4\n"
    ".type func_006128B4, %function\n"
    "func_006128B4:\n"
    "@ 0x006128B4: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A05001\n"
    ".word 0xED2D8B02\n"
    ".word 0xE5910004\n"
    ".word 0xE5906000\n"
    ".word 0xE2820008\n"
    ".word 0xEB018299\n"
    ".word 0xEEB08A40\n"
    ".word 0xE1A01005\n"
    ".word 0xE1A00004\n"
    ".word 0xEB004B6C\n"
    ".word 0xEEB00A48\n"
    ".word 0xECBD8B02\n"
    ".word 0xE6AF1070\n"
    ".word 0xE1A00006\n"
    ".word 0xE8BD4070\n"
    ".word 0xE1A00000\n"
    ".size func_006128B4, . - func_006128B4\n");
