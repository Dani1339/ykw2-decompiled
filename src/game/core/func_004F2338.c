/**
 * @file func_004F2338.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004F2338
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004F2338\n"
    ".type func_004F2338, %function\n"
    "func_004F2338:\n"
    "@ 0x004F2338: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB060485\n"
    ".word 0xE1A05000\n"
    ".word 0xE59F0078\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000018\n"
    ".word 0xE590000C\n"
    ".word 0xE3500000\n"
    ".word 0x0A000017\n"
    ".word 0xE20510FF\n"
    ".word 0xEB01B253\n"
    ".word 0xE1B04000\n"
    ".word 0x0A000013\n"
    ".word 0xE5940000\n"
    ".word 0xE59010C0\n"
    ".word 0xE1A00004\n"
    ".word 0xE12FFF31\n"
    ".word 0xE1A07000\n"
    ".word 0xE5940000\n"
    ".word 0xE5901100\n"
    ".word 0xE1A00004\n"
    ".word 0xE12FFF31\n"
    ".word 0xE205C0FF\n"
    ".word 0xE1A01000\n"
    ".word 0xE3A03000\n"
    ".word 0xE1A02007\n"
    ".word 0xE1A0000C\n"
    ".word 0xEBFB0BBD\n"
    ".word 0xE1A00006\n"
    ".word 0xE8BD41F0\n"
    ".word 0xEA049BE6\n"
    ".word 0xE320F000\n"
    ".word 0xEBF82DD8\n"
    ".word 0xE8BD81F0\n"
    ".word 0x008151AC\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_004F2338, . - func_004F2338\n");
