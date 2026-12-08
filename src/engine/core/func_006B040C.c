/**
 * @file func_006B040C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x006B040C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006B040C\n"
    ".type func_006B040C, %function\n"
    "func_006B040C:\n"
    "@ 0x006B040C: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A06000\n"
    ".word 0xE5900000\n"
    ".word 0xE1D640B8\n"
    ".word 0xE3540000\n"
    ".word 0xE0841084\n"
    ".word 0xE0800181\n"
    ".word 0xE2405018\n"
    ".word 0x0A000008\n"
    ".word 0xE5950000\n"
    ".word 0xE5901008\n"
    ".word 0xE1A00005\n"
    ".word 0xE12FFF31\n"
    ".word 0xE2440001\n"
    ".word 0xE2455018\n"
    ".word 0xE1A04800\n"
    ".word 0xE1B04824\n"
    ".word 0x1AFFFFF6\n"
    ".word 0xE3A01000\n"
    ".word 0xE1A00006\n"
    ".word 0xE1C610B8\n"
    ".word 0xEBEA4377\n"
    ".word 0xE1A00006\n"
    ".word 0xE8BD4070\n"
    ".word 0xEAEADEB7\n"
    ".size func_006B040C, . - func_006B040C\n");
