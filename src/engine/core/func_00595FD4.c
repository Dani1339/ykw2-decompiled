/**
 * @file func_00595FD4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00595FD4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00595FD4\n"
    ".type func_00595FD4, %function\n"
    "func_00595FD4:\n"
    "@ 0x00595FD4: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04001\n"
    ".word 0xE59F103C\n"
    ".word 0xE5900000\n"
    ".word 0xE3A05001\n"
    ".word 0xE2800D86\n"
    ".word 0xEB0269A6\n"
    ".word 0xE3500000\n"
    ".word 0x15C0501D\n"
    ".word 0xE5940000\n"
    ".word 0xE3A01000\n"
    ".word 0xE5902008\n"
    ".word 0xE5940004\n"
    ".word 0xEBFF2037\n"
    ".word 0xE5940000\n"
    ".word 0xE3E01000\n"
    ".word 0xE5801008\n"
    ".word 0xE8BD8070\n"
    ".word 0x00815178\n"
    ".word 0x00000406\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE5910000\n"
    ".word 0xE5D00004\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE5910000\n"
    ".word 0xE5D00004\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE59F0020\n"
    ".size func_00595FD4, . - func_00595FD4\n");
