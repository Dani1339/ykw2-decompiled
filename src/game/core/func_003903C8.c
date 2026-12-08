/**
 * @file func_003903C8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003903C8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003903C8\n"
    ".type func_003903C8, %function\n"
    "func_003903C8:\n"
    "@ 0x003903C8: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A06001\n"
    ".word 0xE5941088\n"
    ".word 0xE24DD010\n"
    ".word 0xE1A00002\n"
    ".word 0xE3510000\n"
    ".word 0x0A000010\n"
    ".word 0xE28410D0\n"
    ".word 0xE58D1000\n"
    ".word 0xE59F103C\n"
    ".word 0xE280501C\n"
    ".word 0xE58D1004\n"
    ".word 0xE3A01000\n"
    ".word 0xEBFFF61D\n"
    ".word 0xE58D0008\n"
    ".word 0xE5D50008\n"
    ".word 0xE1A0100D\n"
    ".word 0xE5CD000C\n"
    ".word 0xE5B43088\n"
    ".word 0xE1A00006\n"
    ".word 0xE5942004\n"
    ".word 0xE12FFF33\n"
    ".word 0xE5DD000C\n"
    ".word 0xE5C50008\n"
    ".word 0xE28DD010\n"
    ".word 0xE8BD8070\n"
    ".word 0x0088D830\n"
    ".size func_003903C8, . - func_003903C8\n");
