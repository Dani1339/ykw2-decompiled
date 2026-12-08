/**
 * @file func_00400928.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00400928
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00400928\n"
    ".type func_00400928, %function\n"
    "func_00400928:\n"
    "@ 0x00400928: exact byte stream\n"
    ".word 0xE92D47F0\n"
    ".word 0xE3A06000\n"
    ".word 0xE1A07000\n"
    ".word 0xE1A08003\n"
    ".word 0xE1A0A002\n"
    ".word 0xE1A09001\n"
    ".word 0xE28000AC\n"
    ".word 0xEBF86338\n"
    ".word 0xE1A04000\n"
    ".word 0xEA000018\n"
    ".word 0xE1A01004\n"
    ".word 0xE28700AC\n"
    ".word 0xEB0B8037\n"
    ".word 0xE5901048\n"
    ".word 0xE1510009\n"
    ".word 0x1A000002\n"
    ".word 0xE2861001\n"
    ".word 0xE78A0106\n"
    ".word 0xE20160FF\n"
    ".word 0xE1D440B2\n"
    ".word 0xE1D70CB4\n"
    ".word 0xE28750AC\n"
    ".word 0xE1540000\n"
    ".word 0x2A00000D\n"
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
    ".word 0xE0804081\n"
    ".word 0xE3540000\n"
    ".word 0x11560008\n"
    ".word 0x3AFFFFE3\n"
    ".word 0xE1A00006\n"
    ".word 0xE8BD87F0\n"
    ".size func_00400928, . - func_00400928\n");
