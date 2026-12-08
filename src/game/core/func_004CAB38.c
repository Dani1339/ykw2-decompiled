/**
 * @file func_004CAB38.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004CAB38
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004CAB38\n"
    ".type func_004CAB38, %function\n"
    "func_004CAB38:\n"
    "@ 0x004CAB38: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB06A285\n"
    ".word 0xEBFD2074\n"
    ".word 0xE3500000\n"
    ".word 0x0A000004\n"
    ".word 0xE5D0000E\n"
    ".word 0xE200107F\n"
    ".word 0xE1A00004\n"
    ".word 0xEBF12052\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_004CAB38, . - func_004CAB38\n");
