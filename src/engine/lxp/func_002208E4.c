/**
 * @file func_002208E4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002208E4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002208E4\n"
    ".type func_002208E4, %function\n"
    "func_002208E4:\n"
    "@ 0x002208E4: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A05003\n"
    ".word 0xED2D8B02\n"
    ".word 0xE1A06002\n"
    ".word 0xE1A00001\n"
    ".word 0xEBFC797A\n"
    ".word 0xE5943158\n"
    ".word 0xE1A01000\n"
    ".word 0xED9F8A15\n"
    ".word 0xE3530000\n"
    ".word 0x15940164\n"
    ".word 0xE2842F82\n"
    ".word 0x11500005\n"
    ".word 0x9A00000D\n"
    ".word 0xE1A00003\n"
    ".word 0xEB13269D\n"
    ".word 0xE5942160\n"
    ".word 0xE0853085\n"
    ".word 0xE0633285\n"
    ".word 0xEEB00A48\n"
    ".word 0xE0823103\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A02006\n"
    ".word 0xE1A00003\n"
    ".word 0xEB1239E9\n"
    ".word 0xE3500000\n"
    ".word 0x13A00001\n"
    ".word 0x1A000000\n"
    ".word 0xE3A00000\n"
    ".word 0xECBD8B02\n"
    ".word 0xE8BD8070\n"
    ".word 0x00000000\n"
    ".size func_002208E4, . - func_002208E4\n");
