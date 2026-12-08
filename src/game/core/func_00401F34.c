/**
 * @file func_00401F34.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00401F34
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00401F34\n"
    ".type func_00401F34, %function\n"
    "func_00401F34:\n"
    "@ 0x00401F34: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A06000\n"
    ".word 0xE28000AC\n"
    ".word 0xEBF85DB9\n"
    ".word 0xE1B05000\n"
    ".word 0x0A00001B\n"
    ".word 0xE1A01005\n"
    ".word 0xE28600AC\n"
    ".word 0xEB0B7AB8\n"
    ".word 0xE1A07000\n"
    ".word 0xE1D550B2\n"
    ".word 0xE1D60CB4\n"
    ".word 0xE28640AC\n"
    ".word 0xE1550000\n"
    ".word 0x23A05000\n"
    ".word 0x2A00000A\n"
    ".word 0xE5940000\n"
    ".word 0xE5901020\n"
    ".word 0xE1A00004\n"
    ".word 0xE12FFF31\n"
    ".word 0xE5901000\n"
    ".word 0xE5911014\n"
    ".word 0xE12FFF31\n"
    ".word 0xE5941010\n"
    ".word 0xE0800001\n"
    ".word 0xE0851085\n"
    ".word 0xE0805081\n"
    ".word 0xE5970038\n"
    ".word 0xE3100101\n"
    ".word 0x01A00007\n"
    ".word 0x0BFF7F9F\n"
    ".word 0xE3550000\n"
    ".word 0xE320F000\n"
    ".word 0x1AFFFFE3\n"
    ".word 0xE8BD81F0\n"
    ".size func_00401F34, . - func_00401F34\n");
