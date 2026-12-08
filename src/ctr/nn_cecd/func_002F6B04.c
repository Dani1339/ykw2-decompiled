/**
 * @file func_002F6B04.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002F6B04
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002F6B04\n"
    ".type func_002F6B04, %function\n"
    "func_002F6B04:\n"
    "@ 0x002F6B04: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE5D001B1\n"
    ".word 0xE3500000\n"
    ".word 0x1A00001B\n"
    ".word 0xE5940000\n"
    ".word 0xE3A02901\n"
    ".word 0xE3A03000\n"
    ".word 0xE5901034\n"
    ".word 0xE1A00004\n"
    ".word 0xE12FFF31\n"
    ".word 0xE3A00001\n"
    ".word 0xE5C401B1\n"
    ".word 0xE5940078\n"
    ".word 0xE3500000\n"
    ".word 0x0A000009\n"
    ".word 0xE5901000\n"
    ".word 0xE5911020\n"
    ".word 0xE12FFF31\n"
    ".word 0xE3500000\n"
    ".word 0x0A000004\n"
    ".word 0xE5940078\n"
    ".word 0xE5901000\n"
    ".word 0xE5912058\n"
    ".word 0xE3A01000\n"
    ".word 0xE12FFF32\n"
    ".word 0xE59401B4\n"
    ".word 0xE3500000\n"
    ".word 0x0A000003\n"
    ".word 0xE5901000\n"
    ".word 0xE5911024\n"
    ".word 0xE8BD4010\n"
    ".word 0xE12FFF11\n"
    ".word 0xE8BD8010\n"
    ".size func_002F6B04, . - func_002F6B04\n");
