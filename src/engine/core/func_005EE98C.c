/**
 * @file func_005EE98C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005EE98C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005EE98C\n"
    ".type func_005EE98C, %function\n"
    "func_005EE98C:\n"
    "@ 0x005EE98C: exact byte stream\n"
    ".word 0xE92D4038\n"
    ".word 0xE1A04000\n"
    ".word 0xE5911000\n"
    ".word 0xE2812024\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00002\n"
    ".word 0xEBED1F75\n"
    ".word 0xE59F0040\n"
    ".word 0xE5901000\n"
    ".word 0xE1A0000D\n"
    ".word 0xEBED8D82\n"
    ".word 0xE1B01FA0\n"
    ".word 0x1BEDB004\n"
    ".word 0xE59D0000\n"
    ".word 0xE5840070\n"
    ".word 0xE3A00001\n"
    ".word 0xE5840074\n"
    ".word 0xE5940074\n"
    ".word 0xE1A00004\n"
    ".word 0xEB000022\n"
    ".word 0xE3A00003\n"
    ".word 0xE5840074\n"
    ".word 0xE5940074\n"
    ".word 0xE8BD8038\n"
    ".word 0x00842008\n"
    ".word 0x00739334\n"
    ".size func_005EE98C, . - func_005EE98C\n");
