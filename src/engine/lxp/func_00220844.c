/**
 * @file func_00220844.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00220844
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00220844\n"
    ".type func_00220844, %function\n"
    "func_00220844:\n"
    "@ 0x00220844: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A05003\n"
    ".word 0xED2D8B02\n"
    ".word 0xEEB08A40\n"
    ".word 0xE5900128\n"
    ".word 0xE1A06002\n"
    ".word 0xE2842F82\n"
    ".word 0xE3500000\n"
    ".word 0x15943134\n"
    ".word 0x11530005\n"
    ".word 0x9A000015\n"
    ".word 0xEB1325F7\n"
    ".word 0xE5942130\n"
    ".word 0xE0853085\n"
    ".word 0xE0633285\n"
    ".word 0xEEB00A48\n"
    ".word 0xE0823103\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A02006\n"
    ".word 0xE1A00003\n"
    ".word 0xEB123988\n"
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
    ".word 0xE3510000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_00220844, . - func_00220844\n");
