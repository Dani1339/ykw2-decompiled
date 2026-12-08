/**
 * @file func_002637A0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002637A0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002637A0\n"
    ".type func_002637A0, %function\n"
    "func_002637A0:\n"
    "@ 0x002637A0: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE5D032B8\n"
    ".word 0xE2802C02\n"
    ".word 0xE3530000\n"
    ".word 0x15D220B9\n"
    ".word 0x13520000\n"
    ".word 0x0A00000D\n"
    ".word 0xE2800FA2\n"
    ".word 0xE6FF3071\n"
    ".word 0xE1D020B8\n"
    ".word 0xE1520003\n"
    ".word 0x9A000008\n"
    ".word 0xE8900005\n"
    ".word 0xE0200192\n"
    ".word 0xE3500000\n"
    ".word 0x0A000004\n"
    ".word 0xE5901000\n"
    ".word 0xE591100C\n"
    ".word 0xE12FFF31\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD8010\n"
    ".word 0xE2800FA2\n"
    ".word 0xE1A0C002\n"
    ".word 0xE92D0030\n"
    ".word 0xE1D020B8\n"
    ".word 0xE6FF4071\n"
    ".word 0xE1520004\n"
    ".word 0x9A000007\n"
    ".word 0xE8900005\n"
    ".word 0xE0200192\n"
    ".word 0xE3500000\n"
    ".word 0x0A000003\n"
    ".word 0xE8BD0030\n"
    ".word 0xE1A02003\n"
    ".word 0xE1A0100C\n"
    ".word 0xEAFFD071\n"
    ".word 0xE8BD0030\n"
    ".word 0xE3A00000\n"
    ".word 0xE12FFF1E\n"
    ".size func_002637A0, . - func_002637A0\n");
