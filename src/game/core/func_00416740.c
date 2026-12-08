/**
 * @file func_00416740.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00416740
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00416740\n"
    ".type func_00416740, %function\n"
    "func_00416740:\n"
    "@ 0x00416740: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE5911000\n"
    ".word 0xE3510000\n"
    ".word 0x0A000013\n"
    ".word 0xE5911010\n"
    ".word 0xE3510000\n"
    ".word 0x03A00000\n"
    ".word 0x0A00000E\n"
    ".word 0xE3500000\n"
    ".word 0xE3A02000\n"
    ".word 0xB2812004\n"
    ".word 0xBA000009\n"
    ".word 0xE2811B09\n"
    ".word 0xE2811094\n"
    ".word 0xE6FFC070\n"
    ".word 0xE1D130B8\n"
    ".word 0xE153000C\n"
    ".word 0x9A000003\n"
    ".word 0xE891000A\n"
    ".word 0xE0201093\n"
    ".word 0xE3500000\n"
    ".word 0x1280201C\n"
    ".word 0xE1A00002\n"
    ".word 0xE8BD8010\n"
    ".word 0xE320F000\n"
    ".word 0xEBFB9CE0\n"
    ".word 0x0081527C\n"
    ".size func_00416740, . - func_00416740\n");
