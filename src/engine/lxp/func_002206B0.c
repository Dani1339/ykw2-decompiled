/**
 * @file func_002206B0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002206B0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002206B0\n"
    ".type func_002206B0, %function\n"
    "func_002206B0:\n"
    "@ 0x002206B0: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A05003\n"
    ".word 0xED2D8B02\n"
    ".word 0xEEB08A40\n"
    ".word 0xE1A06002\n"
    ".word 0xE1A00001\n"
    ".word 0xEBFC7A06\n"
    ".word 0xE5943140\n"
    ".word 0xE1A01000\n"
    ".word 0xE2842F82\n"
    ".word 0xE3530000\n"
    ".word 0x1594014C\n"
    ".word 0x11500005\n"
    ".word 0x9A00000C\n"
    ".word 0xE1A00003\n"
    ".word 0xEB132586\n"
    ".word 0xE5942148\n"
    ".word 0xE0853285\n"
    ".word 0xEEB00A48\n"
    ".word 0xE0823103\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A02006\n"
    ".word 0xE1A00003\n"
    ".word 0xEB123704\n"
    ".word 0xE3500000\n"
    ".word 0x13A00001\n"
    ".word 0x1A000000\n"
    ".word 0xE3A00000\n"
    ".word 0xECBD8B02\n"
    ".word 0xE8BD8070\n"
    ".size func_002206B0, . - func_002206B0\n");
