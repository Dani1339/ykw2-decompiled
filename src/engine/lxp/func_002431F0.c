/**
 * @file func_002431F0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002431F0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002431F0\n"
    ".type func_002431F0, %function\n"
    "func_002431F0:\n"
    "@ 0x002431F0: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE2805C02\n"
    ".word 0xE1A04000\n"
    ".word 0xE1D503B0\n"
    ".word 0xE1A06001\n"
    ".word 0xE3A03002\n"
    ".word 0xE2800001\n"
    ".word 0xE6FF2070\n"
    ".word 0xE2840FF7\n"
    ".word 0xEB11B102\n"
    ".word 0xE1D503B0\n"
    ".word 0xE3A03002\n"
    ".word 0xE1A01006\n"
    ".word 0xE2800001\n"
    ".word 0xE6FF2070\n"
    ".word 0xE2840FFB\n"
    ".word 0xEB11B0FB\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".size func_002431F0, . - func_002431F0\n");
