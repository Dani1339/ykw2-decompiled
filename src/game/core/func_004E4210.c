/**
 * @file func_004E4210.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004E4210
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004E4210\n"
    ".type func_004E4210, %function\n"
    "func_004E4210:\n"
    "@ 0x004E4210: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A04002\n"
    ".word 0xED2D8B02\n"
    ".word 0xE1A05001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB05049B\n"
    ".word 0xE1A01000\n"
    ".word 0xE59F0070\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000015\n"
    ".word 0xE5900010\n"
    ".word 0xE3500000\n"
    ".word 0x0A000014\n"
    ".word 0xEB058F5D\n"
    ".word 0xEEB08A41\n"
    ".word 0xEEF08A60\n"
    ".word 0xE1A01005\n"
    ".word 0xE2840008\n"
    ".word 0xEB050550\n"
    ".word 0xEEB00A68\n"
    ".word 0xE1A01005\n"
    ".word 0xE2840010\n"
    ".word 0xEB05054C\n"
    ".word 0xEEB00A48\n"
    ".word 0xE1A01005\n"
    ".word 0xE2840018\n"
    ".word 0xEB050548\n"
    ".word 0xECBD8B02\n"
    ".word 0xE1A00006\n"
    ".word 0xE8BD4070\n"
    ".word 0xE3A01001\n"
    ".word 0xEAF0BA85\n"
    ".word 0xE320F000\n"
    ".word 0xEBF86622\n"
    ".word 0xECBD8B02\n"
    ".word 0xE8BD8070\n"
    ".word 0x0081538C\n"
    ".size func_004E4210, . - func_004E4210\n");
