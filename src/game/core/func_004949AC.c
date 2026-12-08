/**
 * @file func_004949AC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004949AC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004949AC\n"
    ".type func_004949AC, %function\n"
    "func_004949AC:\n"
    "@ 0x004949AC: exact byte stream\n"
    ".word 0xE92D4038\n"
    ".word 0xE1A04000\n"
    ".word 0xE59F005C\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000E\n"
    ".word 0xE5900010\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000D\n"
    ".word 0xE1A00002\n"
    ".word 0xEB06432F\n"
    ".word 0xE3500000\n"
    ".word 0x0A000009\n"
    ".word 0xE1A01000\n"
    ".word 0xE59F0030\n"
    ".word 0xE1A0200D\n"
    ".word 0xEBFC6825\n"
    ".word 0xE3A01001\n"
    ".word 0xE1A00004\n"
    ".word 0xEBF1F8AC\n"
    ".word 0xE8BD8038\n"
    ".word 0xE320F000\n"
    ".word 0xEBF9A448\n"
    ".word 0xE3A01000\n"
    ".word 0xE1A00004\n"
    ".word 0xEBF1F8A6\n"
    ".word 0xE8BD8038\n"
    ".word 0x008151FC\n"
    ".word 0x008156D9\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_004949AC, . - func_004949AC\n");
