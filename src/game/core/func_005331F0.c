/**
 * @file func_005331F0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005331F0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005331F0\n"
    ".type func_005331F0, %function\n"
    "func_005331F0:\n"
    "@ 0x005331F0: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05000\n"
    ".word 0xE59F006C\n"
    ".word 0xE1A04001\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000011\n"
    ".word 0xE590600C\n"
    ".word 0xE3560000\n"
    ".word 0x0A000010\n"
    ".word 0xE1A00002\n"
    ".word 0xEB03C91D\n"
    ".word 0xE20010FF\n"
    ".word 0xE1A00006\n"
    ".word 0xEB00AEA4\n"
    ".word 0xE3500000\n"
    ".word 0x0A000009\n"
    ".word 0xE5901000\n"
    ".word 0xE5911040\n"
    ".word 0xE12FFF31\n"
    ".word 0xE1A02000\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD4070\n"
    ".word 0xEAF3448F\n"
    ".word 0xE320F000\n"
    ".word 0xEBF72A33\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD4070\n"
    ".word 0xE3A01000\n"
    ".word 0xEAEF7E90\n"
    ".word 0x008151AC\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_005331F0, . - func_005331F0\n");
