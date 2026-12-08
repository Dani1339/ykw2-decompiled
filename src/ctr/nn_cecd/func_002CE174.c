/**
 * @file func_002CE174.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002CE174
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002CE174\n"
    ".type func_002CE174, %function\n"
    "func_002CE174:\n"
    "@ 0x002CE174: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE4801008\n"
    ".word 0xE1A04000\n"
    ".word 0xE5901000\n"
    ".word 0xE5900004\n"
    ".word 0xE0400001\n"
    ".word 0xE1A021C0\n"
    ".word 0xE3520000\n"
    ".word 0xDA000003\n"
    ".word 0xE1B00240\n"
    ".word 0x0A000001\n"
    ".word 0xE2500001\n"
    ".word 0x1AFFFFFD\n"
    ".word 0xE1A00001\n"
    ".word 0xEB000992\n"
    ".word 0xE2440008\n"
    ".word 0xE8BD8010\n"
    ".word 0x007F7404\n"
    ".word 0xE3A00000\n"
    ".word 0xE12FFF1E\n"
    ".size func_002CE174, . - func_002CE174\n");
