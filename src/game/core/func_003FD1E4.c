/**
 * @file func_003FD1E4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003FD1E4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003FD1E4\n"
    ".type func_003FD1E4, %function\n"
    "func_003FD1E4:\n"
    "@ 0x003FD1E4: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A07001\n"
    ".word 0xE28000AC\n"
    ".word 0xEBF8710C\n"
    ".word 0xE1B04000\n"
    ".word 0x0A00001D\n"
    ".word 0xE1A01004\n"
    ".word 0xE28600AC\n"
    ".word 0xEB0B8E0B\n"
    ".word 0xE1A01000\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x05910004\n"
    ".word 0xE3500000\n"
    ".word 0x0A000003\n"
    ".word 0xE5910048\n"
    ".word 0xE1500007\n"
    ".word 0x01A00001\n"
    ".word 0x0BFF8E40\n"
    ".word 0xE1D440B2\n"
    ".word 0xE1D60CB4\n"
    ".word 0xE28650AC\n"
    ".word 0xE1540000\n"
    ".word 0x2A00000B\n"
    ".word 0xE5950000\n"
    ".word 0xE5901020\n"
    ".word 0xE1A00005\n"
    ".word 0xE12FFF31\n"
    ".word 0xE5901000\n"
    ".word 0xE5911014\n"
    ".word 0xE12FFF31\n"
    ".word 0xE5951010\n"
    ".word 0xE0800001\n"
    ".word 0xE0841084\n"
    ".word 0xE0904081\n"
    ".word 0x1AFFFFE1\n"
    ".word 0xE8BD81F0\n"
    ".size func_003FD1E4, . - func_003FD1E4\n");
