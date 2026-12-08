/**
 * @file func_001E44C8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001E44C8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001E44C8\n"
    ".type func_001E44C8, %function\n"
    "func_001E44C8:\n"
    "@ 0x001E44C8: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A07002\n"
    ".word 0xE1A08001\n"
    ".word 0xED2D8B02\n"
    ".word 0xE24DD010\n"
    ".word 0xE5910004\n"
    ".word 0xE1A0600D\n"
    ".word 0xE5904000\n"
    ".word 0xE2820008\n"
    ".word 0xEB123B91\n"
    ".word 0xEEF00A40\n"
    ".word 0xE1A01008\n"
    ".word 0xE2870010\n"
    ".word 0xEEB08A60\n"
    ".word 0xEB123B8C\n"
    ".word 0xEEF00A40\n"
    ".word 0xE1A01008\n"
    ".word 0xE2870018\n"
    ".word 0xEEF08A60\n"
    ".word 0xEB123B87\n"
    ".word 0xED8D0A02\n"
    ".word 0xE1A01008\n"
    ".word 0xE1A00007\n"
    ".word 0xEC8D8A02\n"
    ".word 0xEB123BC0\n"
    ".word 0xE2843E5D\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A02006\n"
    ".word 0xE1A00003\n"
    ".word 0xEB123F47\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00005\n"
    ".word 0xEBFCB9D7\n"
    ".word 0xE28DD010\n"
    ".word 0xE3A00001\n"
    ".word 0xECBD8B02\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_001E44C8, . - func_001E44C8\n");
