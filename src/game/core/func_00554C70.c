/**
 * @file func_00554C70.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00554C70
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00554C70\n"
    ".type func_00554C70, %function\n"
    "func_00554C70:\n"
    "@ 0x00554C70: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05002\n"
    ".word 0xE59F0084\n"
    ".word 0xE1A06001\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000019\n"
    ".word 0xE590400C\n"
    ".word 0xE3540000\n"
    ".word 0x0A000018\n"
    ".word 0xE1A00002\n"
    ".word 0xEB047A2F\n"
    ".word 0xE20010FF\n"
    ".word 0xE1A00004\n"
    ".word 0xEB002804\n"
    ".word 0xE1B04000\n"
    ".word 0x0A000011\n"
    ".word 0xE5940000\n"
    ".word 0xE59010DC\n"
    ".word 0xE1A00004\n"
    ".word 0xE12FFF31\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000B\n"
    ".word 0xE1A01006\n"
    ".word 0xE2850008\n"
    ".word 0xEB047A21\n"
    ".word 0xE5942000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00004\n"
    ".word 0xE5922128\n"
    ".word 0xE12FFF32\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0xE320F000\n"
    ".word 0xEBF6A38B\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD8070\n"
    ".word 0x008151AC\n"
    ".size func_00554C70, . - func_00554C70\n");
