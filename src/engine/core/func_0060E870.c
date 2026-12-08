/**
 * @file func_0060E870.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0060E870
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0060E870\n"
    ".type func_0060E870, %function\n"
    "func_0060E870:\n"
    "@ 0x0060E870: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05001\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A01002\n"
    ".word 0xEB018E64\n"
    ".word 0xE3550006\n"
    ".word 0x23A01000\n"
    ".word 0x2A000006\n"
    ".word 0xE3500000\n"
    ".word 0xE0842105\n"
    ".word 0x02840A02\n"
    ".word 0xE2822A02\n"
    ".word 0x02800F85\n"
    ".word 0xE3A01001\n"
    ".word 0xE582028C\n"
    ".word 0xE1A00001\n"
    ".word 0xE8BD8070\n"
    ".size func_0060E870, . - func_0060E870\n");
