/**
 * @file func_00359298.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00359298
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00359298\n"
    ".type func_00359298, %function\n"
    "func_00359298:\n"
    "@ 0x00359298: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04000\n"
    ".word 0xE5900054\n"
    ".word 0xE3500000\n"
    ".word 0x0A000003\n"
    ".word 0xE5D01015\n"
    ".word 0xE3510004\n"
    ".word 0x03A01006\n"
    ".word 0x05C01015\n"
    ".word 0xE5940050\n"
    ".word 0xE3A06000\n"
    ".word 0xE3500000\n"
    ".word 0x15D01000\n"
    ".word 0x13510002\n"
    ".word 0x0A000003\n"
    ".word 0xE3510003\n"
    ".word 0x13510004\n"
    ".word 0x159F1014\n"
    ".word 0x1BFF9D96\n"
    ".word 0xE2050CFF\n"
    ".word 0xE3800001\n"
    ".word 0xE1800806\n"
    ".word 0xE5846050\n"
    ".word 0xE8BD8070\n"
    ".word 0xE0A14827\n"
    ".size func_00359298, . - func_00359298\n");
