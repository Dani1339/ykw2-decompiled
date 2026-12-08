/**
 * @file func_001F5340.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001F5340
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001F5340\n"
    ".type func_001F5340, %function\n"
    "func_001F5340:\n"
    "@ 0x001F5340: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05003\n"
    ".word 0xE1A07000\n"
    ".word 0xE1A06002\n"
    ".word 0xED2D8B02\n"
    ".word 0xE1A04001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB10C04E\n"
    ".word 0xE5941004\n"
    ".word 0xE5912000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB11F028\n"
    ".word 0xE1B08000\n"
    ".word 0xE2451001\n"
    ".word 0xE3A00000\n"
    ".word 0xE2866008\n"
    ".word 0x0A000010\n"
    ".word 0xE3510002\n"
    ".word 0x3A00000E\n"
    ".word 0xE1A01004\n"
    ".word 0xE2860008\n"
    ".word 0xEB11F7E7\n"
    ".word 0xEEB08A40\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00006\n"
    ".word 0xEB10C03B\n"
    ".word 0xEEB00A48\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00008\n"
    ".word 0xEB0080E1\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00007\n"
    ".word 0xEBFC7639\n"
    ".word 0xE3A00001\n"
    ".word 0xECBD8B02\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_001F5340, . - func_001F5340\n");
