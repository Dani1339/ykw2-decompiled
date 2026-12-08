/**
 * @file func_00576B68.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00576B68
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00576B68\n"
    ".type func_00576B68, %function\n"
    "func_00576B68:\n"
    "@ 0x00576B68: exact byte stream\n"
    ".word 0xE52DE004\n"
    ".word 0xE5901000\n"
    ".word 0xE24DD00C\n"
    ".word 0xE3510000\n"
    ".word 0x0A000012\n"
    ".word 0xE59F1050\n"
    ".word 0xE5911000\n"
    ".word 0xE3510000\n"
    ".word 0x0A00000C\n"
    ".word 0xE591100C\n"
    ".word 0xE3510000\n"
    ".word 0x0A00000B\n"
    ".word 0xE1CD00F0\n"
    ".word 0xED9F0A0D\n"
    ".word 0xED8D0A02\n"
    ".word 0xE5900000\n"
    ".word 0xE5901000\n"
    ".word 0xE5912024\n"
    ".word 0xE1A0100D\n"
    ".word 0xE12FFF32\n"
    ".word 0xE28DD00C\n"
    ".word 0xE49DF004\n"
    ".word 0xE320F000\n"
    ".word 0xEBF61BD8\n"
    ".word 0xE28DD00C\n"
    ".word 0xE3A00000\n"
    ".word 0xE49DF004\n"
    ".word 0x008151AC\n"
    ".word 0x00000000\n"
    ".word 0xE59F002C\n"
    ".size func_00576B68, . - func_00576B68\n");
