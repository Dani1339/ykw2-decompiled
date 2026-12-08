/**
 * @file func_002207A4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002207A4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002207A4\n"
    ".type func_002207A4, %function\n"
    "func_002207A4:\n"
    "@ 0x002207A4: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A05003\n"
    ".word 0xED2D8B02\n"
    ".word 0xEEB08A40\n"
    ".word 0xE1A06002\n"
    ".word 0xE1A00001\n"
    ".word 0xEBFC79C9\n"
    ".word 0xE5943128\n"
    ".word 0xE1A01000\n"
    ".word 0xE2842F82\n"
    ".word 0xE3530000\n"
    ".word 0x15940134\n"
    ".word 0x11500005\n"
    ".word 0x9A000015\n"
    ".word 0xE1A00003\n"
    ".word 0xEB13261B\n"
    ".word 0xE1A01000\n"
    ".word 0xE5940130\n"
    ".word 0xE0852085\n"
    ".word 0xE0622285\n"
    ".word 0xEEB00A48\n"
    ".word 0xE0800102\n"
    ".word 0xE1A02006\n"
    ".word 0xEB1239AD\n"
    ".word 0xE3500001\n"
    ".word 0x0A000004\n"
    ".word 0xE3500000\n"
    ".word 0x0A000007\n"
    ".word 0xECBD8B02\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0xE5940254\n"
    ".word 0xED848A78\n"
    ".word 0xE3800C02\n"
    ".word 0xE5840254\n"
    ".word 0xEAFFFFF7\n"
    ".word 0xECBD8B02\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD8070\n"
    ".size func_002207A4, . - func_002207A4\n");
