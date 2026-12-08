/**
 * @file func_005336E0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005336E0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005336E0\n"
    ".type func_005336E0, %function\n"
    "func_005336E0:\n"
    "@ 0x005336E0: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A06003\n"
    ".word 0xE1A07002\n"
    ".word 0xE59F0064\n"
    ".word 0xE1A08001\n"
    ".word 0xE5904000\n"
    ".word 0xE3540000\n"
    ".word 0x0A000013\n"
    ".word 0xE1A00002\n"
    ".word 0xEB04FF4A\n"
    ".word 0xE3560002\n"
    ".word 0xE1A05000\n"
    ".word 0x33A00000\n"
    ".word 0x3A000002\n"
    ".word 0xE1A01008\n"
    ".word 0xE2870008\n"
    ".word 0xEB04FF43\n"
    ".word 0xE5941000\n"
    ".word 0xE3550000\n"
    ".word 0xE3C12030\n"
    ".word 0x13A01001\n"
    ".word 0x03A01002\n"
    ".word 0xE1821201\n"
    ".word 0xE3C110C0\n"
    ".word 0xE1810380\n"
    ".word 0xE5840000\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE320F000\n"
    ".word 0xEBF728F4\n"
    ".word 0x008151E4\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_005336E0, . - func_005336E0\n");
