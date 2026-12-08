/**
 * @file func_00676550.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00676550
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00676550\n"
    ".type func_00676550, %function\n"
    "func_00676550:\n"
    "@ 0x00676550: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0x1A00000D\n"
    ".word 0xE2800008\n"
    ".word 0xEBEC30C6\n"
    ".word 0xE3500000\n"
    ".word 0xE3A01000\n"
    ".word 0x01A00001\n"
    ".word 0x0A000007\n"
    ".word 0xE5801018\n"
    ".word 0xED9F0A06\n"
    ".word 0xE580101C\n"
    ".word 0xE5801020\n"
    ".word 0xE3A02001\n"
    ".word 0xED800A09\n"
    ".word 0xE5C02028\n"
    ".word 0xE5C01029\n"
    ".word 0xE8BD8010\n"
    ".word 0x3F000000\n"
    ".size func_00676550, . - func_00676550\n");
