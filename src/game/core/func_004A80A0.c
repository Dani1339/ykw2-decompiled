/**
 * @file func_004A80A0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004A80A0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004A80A0\n"
    ".type func_004A80A0, %function\n"
    "func_004A80A0:\n"
    "@ 0x004A80A0: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05001\n"
    ".word 0xEB0000B6\n"
    ".word 0xE1B04000\n"
    ".word 0x0A000011\n"
    ".word 0xE1A01005\n"
    ".word 0xEB0146D0\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000D\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00004\n"
    ".word 0xEB08665B\n"
    ".word 0xE3500000\n"
    ".word 0x0A000008\n"
    ".word 0xE59F2020\n"
    ".word 0xE59F1020\n"
    ".word 0xE3A04000\n"
    ".word 0xE3E03000\n"
    ".word 0xFAF16EDC\n"
    ".word 0xE3500000\n"
    ".word 0x13700004\n"
    ".word 0x11D041D0\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD8070\n"
    ".word 0x007F15E0\n"
    ".word 0x007F14AC\n"
    ".size func_004A80A0, . - func_004A80A0\n");
