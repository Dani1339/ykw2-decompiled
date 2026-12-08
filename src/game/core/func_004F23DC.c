/**
 * @file func_004F23DC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004F23DC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004F23DC\n"
    ".type func_004F23DC, %function\n"
    "func_004F23DC:\n"
    "@ 0x004F23DC: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A06001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB06045B\n"
    ".word 0xEBFB04C6\n"
    ".word 0xE1B05000\n"
    ".word 0x0A00000D\n"
    ".word 0xE1A01006\n"
    ".word 0xE2840008\n"
    ".word 0xEB060455\n"
    ".word 0xEE000A10\n"
    ".word 0xEDDF0A09\n"
    ".word 0xE3A02001\n"
    ".word 0xE1A00005\n"
    ".word 0xEEB80A40\n"
    ".word 0xEEB40A60\n"
    ".word 0xEEF1FA10\n"
    ".word 0x13A01001\n"
    ".word 0x03A01000\n"
    ".word 0xEBFBB9E4\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0x00000000\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_004F23DC, . - func_004F23DC\n");
