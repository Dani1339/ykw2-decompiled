/**
 * @file func_001AD634.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001AD634
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001AD634\n"
    ".type func_001AD634, %function\n"
    "func_001AD634:\n"
    "@ 0x001AD634: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0x10040291\n"
    ".word 0xE3A05000\n"
    ".word 0x13540000\n"
    ".word 0x0A00000C\n"
    ".word 0xE2840004\n"
    ".word 0xEBFF3AFB\n"
    ".word 0xE1B06000\n"
    ".word 0x0A000008\n"
    ".word 0xE2841004\n"
    ".word 0xE1A00006\n"
    ".word 0xEB054D1F\n"
    ".word 0xE2965004\n"
    ".word 0xE5864000\n"
    ".word 0x0A000002\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00005\n"
    ".word 0xEBFEE4E9\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD8070\n"
    ".word 0xE3510000\n"
    ".word 0x12510004\n"
    ".word 0x0A000005\n"
    ".word 0xE5301008\n"
    ".word 0xE3510000\n"
    ".word 0x0A000000\n"
    ".word 0xE12FFF11\n"
    ".word 0xE320F000\n"
    ".word 0xEA054D63\n"
    ".word 0xE12FFF1E\n"
    ".size func_001AD634, . - func_001AD634\n");
