/**
 * @file func_001CC158.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001CC158
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001CC158\n"
    ".type func_001CC158, %function\n"
    "func_001CC158:\n"
    "@ 0x001CC158: exact byte stream\n"
    ".word 0xE92D40F0\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A06001\n"
    ".word 0xED2D8B02\n"
    ".word 0xE24DD00C\n"
    ".word 0xE5910004\n"
    ".word 0xE1A0500D\n"
    ".word 0xE5907000\n"
    ".word 0xE2820008\n"
    ".word 0xEB129C6E\n"
    ".word 0xEEF00A40\n"
    ".word 0xE1A01006\n"
    ".word 0xE2840010\n"
    ".word 0xEEB08A60\n"
    ".word 0xEB129C69\n"
    ".word 0xEEF00A40\n"
    ".word 0xE1A01006\n"
    ".word 0xE2840018\n"
    ".word 0xEEF08A60\n"
    ".word 0xEB129C64\n"
    ".word 0xED8D0A02\n"
    ".word 0xE1A01006\n"
    ".word 0xE1A00004\n"
    ".word 0xEC8D8A02\n"
    ".word 0xEB116536\n"
    ".word 0xE6AF1070\n"
    ".word 0xE1A02005\n"
    ".word 0xE1A00007\n"
    ".word 0xEB1119DA\n"
    ".word 0xE28DD00C\n"
    ".word 0xECBD8B02\n"
    ".word 0xE8BD80F0\n"
    ".word 0xE3530005\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_001CC158, . - func_001CC158\n");
