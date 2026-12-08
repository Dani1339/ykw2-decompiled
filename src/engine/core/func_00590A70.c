/**
 * @file func_00590A70.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00590A70
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00590A70\n"
    ".type func_00590A70, %function\n"
    "func_00590A70:\n"
    "@ 0x00590A70: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A06001\n"
    ".word 0xED910A05\n"
    ".word 0xE5900000\n"
    ".word 0xE3A01000\n"
    ".word 0xE2805E5D\n"
    ".word 0xE1A00005\n"
    ".word 0xEB038C98\n"
    ".word 0xE1A00005\n"
    ".word 0xEDD60A03\n"
    ".word 0xE3A03000\n"
    ".word 0xE8BD4070\n"
    ".word 0xE1A02003\n"
    ".word 0xED9F0A02\n"
    ".word 0xE1A01003\n"
    ".word 0xEA038D0A\n"
    ".word 0x00815178\n"
    ".word 0x00000000\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE59F0064\n"
    ".size func_00590A70, . - func_00590A70\n");
