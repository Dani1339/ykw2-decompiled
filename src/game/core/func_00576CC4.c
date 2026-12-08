/**
 * @file func_00576CC4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00576CC4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00576CC4\n"
    ".type func_00576CC4, %function\n"
    "func_00576CC4:\n"
    "@ 0x00576CC4: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000007\n"
    ".word 0xE590000C\n"
    ".word 0xE3500000\n"
    ".word 0x0A000003\n"
    ".word 0xE3510000\n"
    ".word 0x0A000004\n"
    ".word 0xEBFF9CFF\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD8010\n"
    ".word 0xE320F000\n"
    ".word 0xEBF61B8B\n"
    ".word 0xE3A0100E\n"
    ".word 0xE1A00003\n"
    ".word 0xE5832008\n"
    ".word 0xEBFFFE79\n"
    ".word 0xE320F000\n"
    ".word 0xE320F000\n"
    ".word 0xEAFFFFF4\n"
    ".word 0x008151AC\n"
    ".word 0xE59F002C\n"
    ".size func_00576CC4, . - func_00576CC4\n");
