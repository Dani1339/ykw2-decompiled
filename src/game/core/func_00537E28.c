/**
 * @file func_00537E28.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00537E28
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00537E28\n"
    ".type func_00537E28, %function\n"
    "func_00537E28:\n"
    "@ 0x00537E28: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB04EDC9\n"
    ".word 0xE1A04000\n"
    ".word 0xE59F0048\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000009\n"
    ".word 0xEB04447F\n"
    ".word 0xE3A0109D\n"
    ".word 0xE0010194\n"
    ".word 0xE0900181\n"
    ".word 0x0A000006\n"
    ".word 0xE59004A0\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD4070\n"
    ".word 0xEAEF6BB8\n"
    ".word 0xE320F000\n"
    ".word 0xEBF7172B\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD4070\n"
    ".word 0xE3A01000\n"
    ".word 0xEAEF6BB2\n"
    ".word 0x008151AC\n"
    ".word 0xE3530001\n"
    ".size func_00537E28, . - func_00537E28\n");
