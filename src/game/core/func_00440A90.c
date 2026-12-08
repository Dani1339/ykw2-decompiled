/**
 * @file func_00440A90.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00440A90
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00440A90\n"
    ".type func_00440A90, %function\n"
    "func_00440A90:\n"
    "@ 0x00440A90: exact byte stream\n"
    ".word 0xE52DE004\n"
    ".word 0xE5D01005\n"
    ".word 0xE24DD00C\n"
    ".word 0xE2800801\n"
    ".word 0xE3510000\n"
    ".word 0x03A01001\n"
    ".word 0x13A01000\n"
    ".word 0xE5CD1008\n"
    ".word 0xE1A0100D\n"
    ".word 0xE2800D96\n"
    ".word 0xEB02D9D7\n"
    ".word 0xE28DD00C\n"
    ".word 0xE49DF004\n"
    ".size func_00440A90, . - func_00440A90\n");
