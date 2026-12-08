/**
 * @file func_00401FE4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00401FE4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00401FE4\n"
    ".type func_00401FE4, %function\n"
    "func_00401FE4:\n"
    "@ 0x00401FE4: exact byte stream\n"
    ".word 0xE92D41F3\n"
    ".word 0xE1A05000\n"
    ".word 0xE59D0004\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000B\n"
    ".word 0xE28D1004\n"
    ".word 0xE28500AC\n"
    ".word 0xEB0B7950\n"
    ".word 0xE1B04000\n"
    ".word 0x0A00001A\n"
    ".word 0xE1A01004\n"
    ".word 0xE28500AC\n"
    ".word 0xEB0B7A88\n"
    ".word 0xE5D00034\n"
    ".word 0xE3100020\n"
    ".word 0x0A000002\n"
    ".word 0xE3A00001\n"
    ".word 0xE28DD008\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE28570AC\n"
    ".word 0xE1A08004\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00007\n"
    ".word 0xEBF85D8C\n"
    ".word 0xE1B04000\n"
    ".word 0xE320F000\n"
    ".word 0x0A000009\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00007\n"
    ".word 0xEB0B7A77\n"
    ".word 0xE590600C\n"
    ".word 0xE1A01008\n"
    ".word 0xE1A00007\n"
    ".word 0xEB0B7A73\n"
    ".word 0xE590000C\n"
    ".word 0xE1560000\n"
    ".word 0x0AFFFFE4\n"
    ".word 0xE28DD008\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD81F0\n"
    ".size func_00401FE4, . - func_00401FE4\n");
