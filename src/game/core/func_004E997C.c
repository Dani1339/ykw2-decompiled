/**
 * @file func_004E997C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004E997C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004E997C\n"
    ".type func_004E997C, %function\n"
    "func_004E997C:\n"
    "@ 0x004E997C: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A06000\n"
    ".word 0xE24DD098\n"
    ".word 0xE5905010\n"
    ".word 0xE3550000\n"
    ".word 0x03A00000\n"
    ".word 0x0A000018\n"
    ".word 0xE1B04001\n"
    ".word 0xE1A07002\n"
    ".word 0x13570000\n"
    ".word 0xE3A08001\n"
    ".word 0x03A00000\n"
    ".word 0x0A000011\n"
    ".word 0xE1A0000D\n"
    ".word 0xEBF64830\n"
    ".word 0xE59F3044\n"
    ".word 0xE1A0000D\n"
    ".word 0xE2832002\n"
    ".word 0xE2831004\n"
    ".word 0xEBF651F5\n"
    ".word 0xE1A01005\n"
    ".word 0xE1A0000D\n"
    ".word 0xE5801008\n"
    ".word 0xE3A03000\n"
    ".word 0xE1A02007\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A0000D\n"
    ".word 0xEBF651FB\n"
    ".word 0xE1A0000D\n"
    ".word 0xEBF651AE\n"
    ".word 0xE1A00008\n"
    ".word 0xE5C68008\n"
    ".word 0xE28DD098\n"
    ".word 0xE8BD81F0\n"
    ".word 0x00818100\n"
    ".size func_004E997C, . - func_004E997C\n");
