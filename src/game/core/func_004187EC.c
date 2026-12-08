/**
 * @file func_004187EC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004187EC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004187EC\n"
    ".type func_004187EC, %function\n"
    "func_004187EC:\n"
    "@ 0x004187EC: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE5912000\n"
    ".word 0xE3520000\n"
    ".word 0x0A000018\n"
    ".word 0xE5923010\n"
    ".word 0xE3530000\n"
    ".word 0x0A000017\n"
    ".word 0xE59F1064\n"
    ".word 0xE5912000\n"
    ".word 0xE3520000\n"
    ".word 0x0A000011\n"
    ".word 0xE5924010\n"
    ".word 0xE3540000\n"
    ".word 0x0A000010\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00003\n"
    ".word 0xEB08C08C\n"
    ".word 0xE3500000\n"
    ".word 0x0A000008\n"
    ".word 0xE5D00008\n"
    ".word 0xE2841B01\n"
    ".word 0xE2811F77\n"
    ".word 0xE1A022A0\n"
    ".word 0xE200001F\n"
    ".word 0xE7911102\n"
    ".word 0xE3A02001\n"
    ".word 0xE0110012\n"
    ".word 0x13A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0xE320F000\n"
    ".word 0xEBFB94B0\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD8010\n"
    ".word 0x008154B4\n"
    ".word 0x00815214\n"
    ".size func_004187EC, . - func_004187EC\n");
