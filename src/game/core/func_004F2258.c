/**
 * @file func_004F2258.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004F2258
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004F2258\n"
    ".type func_004F2258, %function\n"
    "func_004F2258:\n"
    "@ 0x004F2258: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A07000\n"
    ".word 0xE1A08001\n"
    ".word 0xED2D8B02\n"
    ".word 0xE24DD010\n"
    ".word 0xE1A00002\n"
    ".word 0xEB0604B9\n"
    ".word 0xEBFB0524\n"
    ".word 0xE1B05000\n"
    ".word 0x0A000012\n"
    ".word 0xE1A0600D\n"
    ".word 0xE1A01008\n"
    ".word 0xE2840008\n"
    ".word 0xEB060429\n"
    ".word 0xEEF00A40\n"
    ".word 0xE1A01008\n"
    ".word 0xE2840010\n"
    ".word 0xEEB08A60\n"
    ".word 0xEB060424\n"
    ".word 0xEEF00A40\n"
    ".word 0xE1A01008\n"
    ".word 0xE2840018\n"
    ".word 0xEEF08A60\n"
    ".word 0xEB06041F\n"
    ".word 0xED8D0A02\n"
    ".word 0xE1A01006\n"
    ".word 0xE1A00005\n"
    ".word 0xEC8D8A02\n"
    ".word 0xEBFBC0F8\n"
    ".word 0xE3A01000\n"
    ".word 0xE1A00007\n"
    ".word 0xEBF0829E\n"
    ".word 0xE28DD010\n"
    ".word 0xE3A00001\n"
    ".word 0xECBD8B02\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_004F2258, . - func_004F2258\n");
