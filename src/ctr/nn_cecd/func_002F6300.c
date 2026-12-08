/**
 * @file func_002F6300.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002F6300
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002F6300\n"
    ".type func_002F6300, %function\n"
    "func_002F6300:\n"
    "@ 0x002F6300: exact byte stream\n"
    ".word 0xE92D4030\n"
    ".word 0xE3A02001\n"
    ".word 0xE1A04000\n"
    ".word 0xED2D8B02\n"
    ".word 0xE24DD00C\n"
    ".word 0xE59011A0\n"
    ".word 0xE28F5040\n"
    ".word 0xE5911000\n"
    ".word 0xE58011AC\n"
    ".word 0xE5C021A8\n"
    ".word 0xE59F002C\n"
    ".word 0xEC908A02\n"
    ".word 0xE1A0000D\n"
    ".word 0xEBF9D5A3\n"
    ".word 0xE89D0006\n"
    ".word 0xE5841040\n"
    ".word 0xE2841050\n"
    ".word 0xE5842044\n"
    ".word 0xEC818A02\n"
    ".word 0xE5845058\n"
    ".word 0xE28DD00C\n"
    ".word 0xECBD8B02\n"
    ".word 0xE8BD8030\n"
    ".word 0x00717980\n"
    ".word 0x00000000\n"
    ".size func_002F6300, . - func_002F6300\n");
