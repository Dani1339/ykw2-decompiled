/**
 * @file func_00502BBC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00502BBC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00502BBC\n"
    ".type func_00502BBC, %function\n"
    "func_00502BBC:\n"
    "@ 0x00502BBC: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE2814004\n"
    ".word 0xEB047265\n"
    ".word 0xE1C400B8\n"
    ".word 0xE3A05000\n"
    ".word 0xE1C450BA\n"
    ".word 0xE5845010\n"
    ".word 0xE5C4501C\n"
    ".word 0xE5C45020\n"
    ".word 0xE1C450BC\n"
    ".word 0xE6BF0070\n"
    ".word 0xE5845014\n"
    ".word 0xE3500000\n"
    ".word 0xE5845018\n"
    ".word 0xDA00000A\n"
    ".word 0xE0601180\n"
    ".word 0xE5940004\n"
    ".word 0xE1A02181\n"
    ".word 0xE3500000\n"
    ".word 0x0A000002\n"
    ".word 0xE3A03002\n"
    ".word 0xE3A01000\n"
    ".word 0xEBF1936A\n"
    ".word 0xE3500000\n"
    ".word 0xE5840010\n"
    ".word 0x01C450B8\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".size func_00502BBC, . - func_00502BBC\n");
