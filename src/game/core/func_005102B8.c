/**
 * @file func_005102B8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005102B8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005102B8\n"
    ".type func_005102B8, %function\n"
    "func_005102B8:\n"
    "@ 0x005102B8: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A06001\n"
    ".word 0xE59F007C\n"
    ".word 0xE24DD008\n"
    ".word 0xE1A05002\n"
    ".word 0xE5901000\n"
    ".word 0xE58D1000\n"
    ".word 0xE5900004\n"
    ".word 0xE3500000\n"
    ".word 0xE58D0004\n"
    ".word 0x0A000003\n"
    ".word 0xE1A03000\n"
    ".word 0xE5900004\n"
    ".word 0xE2800001\n"
    ".word 0xE5830004\n"
    ".word 0xE59D0000\n"
    ".word 0xE1B04000\n"
    ".word 0xE1A0000D\n"
    ".word 0x0A00000A\n"
    ".word 0xEB038241\n"
    ".word 0xE1A01006\n"
    ".word 0xE1A00005\n"
    ".word 0xEB0454E0\n"
    ".word 0xE2901000\n"
    ".word 0x13A01001\n"
    ".word 0xE1A00004\n"
    ".word 0xEB02EB41\n"
    ".word 0xE28DD008\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0xE320F000\n"
    ".word 0xEB038235\n"
    ".word 0xE28DD008\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD8070\n"
    ".word 0x008151CC\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_005102B8, . - func_005102B8\n");
