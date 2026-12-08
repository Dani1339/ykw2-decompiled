/**
 * @file func_001F519C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001F519C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001F519C\n"
    ".type func_001F519C, %function\n"
    "func_001F519C:\n"
    "@ 0x001F519C: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05003\n"
    ".word 0xE1A07000\n"
    ".word 0xE1A06002\n"
    ".word 0xED2D8B02\n"
    ".word 0xE1A04001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB10C0B7\n"
    ".word 0xE5941004\n"
    ".word 0xE5912000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB11F060\n"
    ".word 0xE1B08000\n"
    ".word 0xE2451001\n"
    ".word 0xE3A00000\n"
    ".word 0xE2866008\n"
    ".word 0x0A000010\n"
    ".word 0xE3510002\n"
    ".word 0x3A00000E\n"
    ".word 0xE1A01004\n"
    ".word 0xE2860008\n"
    ".word 0xEB11F850\n"
    ".word 0xEEB08A40\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00006\n"
    ".word 0xEB10C0A4\n"
    ".word 0xEEB00A48\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00008\n"
    ".word 0xEB00814A\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00007\n"
    ".word 0xEBFC76A2\n"
    ".word 0xE3A00001\n"
    ".word 0xECBD8B02\n"
    ".word 0xE8BD81F0\n"
    ".size func_001F519C, . - func_001F519C\n");
