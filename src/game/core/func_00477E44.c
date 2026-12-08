/**
 * @file func_00477E44.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00477E44
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00477E44\n"
    ".type func_00477E44, %function\n"
    "func_00477E44:\n"
    "@ 0x00477E44: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE3A05001\n"
    ".word 0xE5A01004\n"
    ".word 0xE580200C\n"
    ".word 0xE5D1000C\n"
    ".word 0xE3500003\n"
    ".word 0xE3C000FF\n"
    ".word 0xE1806005\n"
    ".word 0x03A04003\n"
    ".word 0x13A04004\n"
    ".word 0xE59F0028\n"
    ".word 0xE1A02004\n"
    ".word 0xE1A01006\n"
    ".word 0xEBFE6AD2\n"
    ".word 0xE3C610FF\n"
    ".word 0xE3C420FF\n"
    ".word 0xE3811003\n"
    ".word 0xE1822005\n"
    ".word 0xE3A0005A\n"
    ".word 0xEBFE77A1\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0x578FE84E\n"
    ".word 0xE5D0000C\n"
    ".word 0xE210000C\n"
    ".word 0x13A00000\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE3510000\n"
    ".word 0x012FFF1E\n"
    ".size func_00477E44, . - func_00477E44\n");
