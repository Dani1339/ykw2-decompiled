/**
 * @file func_003D4668.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003D4668
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003D4668\n"
    ".type func_003D4668, %function\n"
    "func_003D4668:\n"
    "@ 0x003D4668: exact byte stream\n"
    ".word 0xE92D0030\n"
    ".word 0xE5924000\n"
    ".word 0xE3A03000\n"
    ".word 0xE3540003\n"
    ".word 0xE5924004\n"
    ".word 0x03A03002\n"
    ".word 0xE3540001\n"
    ".word 0x02833001\n"
    ".word 0xE3A04004\n"
    ".word 0xE0844083\n"
    ".word 0xE19C50B4\n"
    ".word 0xE5904074\n"
    ".word 0xE3540000\n"
    ".word 0x11D007B2\n"
    ".word 0x11500005\n"
    ".word 0x80850085\n"
    ".word 0x93A00000\n"
    ".word 0x80840100\n"
    ".word 0xE283400C\n"
    ".word 0xE3A03000\n"
    ".word 0xE7DCC004\n"
    ".word 0xE35C0000\n"
    ".word 0x9A000010\n"
    ".word 0xE5904004\n"
    ".word 0xE3540000\n"
    ".word 0x15925010\n"
    ".word 0x11550004\n"
    ".word 0x3A000006\n"
    ".word 0xE5904008\n"
    ".word 0xE3540000\n"
    ".word 0x0A000002\n"
    ".word 0xE5925010\n"
    ".word 0xE1550004\n"
    ".word 0x2A000000\n"
    ".word 0xE5810024\n"
    ".word 0xE2833001\n"
    ".word 0xE280000C\n"
    ".word 0xE6FF3073\n"
    ".word 0xE153000C\n"
    ".word 0x3AFFFFEE\n"
    ".word 0xE8BD0030\n"
    ".word 0xE12FFF1E\n"
    ".size func_003D4668, . - func_003D4668\n");
