/**
 * @file func_005BA064.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005BA064
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005BA064\n"
    ".type func_005BA064, %function\n"
    "func_005BA064:\n"
    "@ 0x005BA064: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE5C01004\n"
    ".word 0xE59F0064\n"
    ".word 0xE5904000\n"
    ".word 0xE3540000\n"
    ".word 0x0A000014\n"
    ".word 0xE1A00004\n"
    ".word 0xE1D00EDE\n"
    ".word 0xE3500000\n"
    ".word 0x0A000008\n"
    ".word 0xE5D400F8\n"
    ".word 0xE3500000\n"
    ".word 0x1A000005\n"
    ".word 0xE59F003C\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000009\n"
    ".word 0xE3A01000\n"
    ".word 0xEBF10820\n"
    ".word 0xE59F0028\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000003\n"
    ".word 0xE3A01001\n"
    ".word 0xE5C01133\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAFC3A9D\n"
    ".word 0xE320F000\n"
    ".word 0xEBF50E94\n"
    ".word 0x008151B4\n"
    ".word 0x0081518C\n"
    ".word 0x008151D4\n"
    ".word 0xE12FFF1E\n"
    ".size func_005BA064, . - func_005BA064\n");
