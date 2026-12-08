/**
 * @file func_00527198.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00527198
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00527198\n"
    ".type func_00527198, %function\n"
    "func_00527198:\n"
    "@ 0x00527198: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A06001\n"
    ".word 0xEBFBB697\n"
    ".word 0xE1B04000\n"
    ".word 0x0A00000C\n"
    ".word 0xE5942000\n"
    ".word 0xE1A01006\n"
    ".word 0xE1A00005\n"
    ".word 0xEB03F9B1\n"
    ".word 0xE5942004\n"
    ".word 0xE1A01006\n"
    ".word 0xE2850008\n"
    ".word 0xEB03F9AD\n"
    ".word 0xE5942008\n"
    ".word 0xE1A01006\n"
    ".word 0xE2850010\n"
    ".word 0xEB03F9A9\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".size func_00527198, . - func_00527198\n");
