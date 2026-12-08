/**
 * @file func_001EC070.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001EC070
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001EC070\n"
    ".type func_001EC070, %function\n"
    "func_001EC070:\n"
    "@ 0x001EC070: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A05003\n"
    ".word 0xE1A07002\n"
    ".word 0xE1A04001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB10E503\n"
    ".word 0xE5941004\n"
    ".word 0xE5912000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB1214AC\n"
    ".word 0xE1B08000\n"
    ".word 0xE2453001\n"
    ".word 0x13530000\n"
    ".word 0xE1A01004\n"
    ".word 0xE2872008\n"
    ".word 0x03A00000\n"
    ".word 0x0A000008\n"
    ".word 0xE1A00002\n"
    ".word 0xEB10E574\n"
    ".word 0xE20010FF\n"
    ".word 0xE1A00008\n"
    ".word 0xEB00A3BB\n"
    ".word 0xE3A01001\n"
    ".word 0xE1A00006\n"
    ".word 0xEBFC9AF4\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_001EC070, . - func_001EC070\n");
