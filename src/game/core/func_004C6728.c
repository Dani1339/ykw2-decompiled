/**
 * @file func_004C6728.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004C6728
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004C6728\n"
    ".type func_004C6728, %function\n"
    "func_004C6728:\n"
    "@ 0x004C6728: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE8910012\n"
    ".word 0xE5D1202A\n"
    ".word 0xE3520000\n"
    ".word 0x0A00000A\n"
    ".word 0xE3A01001\n"
    ".word 0xE5C41001\n"
    ".word 0xE5C4102C\n"
    ".word 0xEDDF0A0E\n"
    ".word 0xED9F0A0E\n"
    ".word 0xE2800004\n"
    ".word 0xE5C4102E\n"
    ".word 0xEB03B85E\n"
    ".word 0xE2844030\n"
    ".word 0xEC840A03\n"
    ".word 0xEA000005\n"
    ".word 0xE5D1002B\n"
    ".word 0xE3500000\n"
    ".word 0x0A000003\n"
    ".word 0xE3A00000\n"
    ".word 0xE5C40001\n"
    ".word 0xE5C40000\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0x43C80000\n"
    ".word 0x43480000\n"
    ".size func_004C6728, . - func_004C6728\n");
