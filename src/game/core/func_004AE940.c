/**
 * @file func_004AE940.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004AE940
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004AE940\n"
    ".type func_004AE940, %function\n"
    "func_004AE940:\n"
    "@ 0x004AE940: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000014\n"
    ".word 0xE5900010\n"
    ".word 0xE3500000\n"
    ".word 0x0A000010\n"
    ".word 0xEB06A2B4\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000D\n"
    ".word 0xE5D01004\n"
    ".word 0xE3510002\n"
    ".word 0x13A00000\n"
    ".word 0x1A000009\n"
    ".word 0xE5901010\n"
    ".word 0xE3510000\n"
    ".word 0x0A000005\n"
    ".word 0xE3C2C0FF\n"
    ".word 0xE3C140FF\n"
    ".word 0xE5900010\n"
    ".word 0xE38C1003\n"
    ".word 0xE3842001\n"
    ".word 0xEBFD92B1\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0xE320F000\n"
    ".word 0xEBF93C5F\n"
    ".word 0x00815344\n"
    ".size func_004AE940, . - func_004AE940\n");
