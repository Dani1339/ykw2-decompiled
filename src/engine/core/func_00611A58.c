/**
 * @file func_00611A58.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00611A58
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00611A58\n"
    ".type func_00611A58, %function\n"
    "func_00611A58:\n"
    "@ 0x00611A58: exact byte stream\n"
    ".word 0xE52DE004\n"
    ".word 0xE24DD00C\n"
    ".word 0xE28DC010\n"
    ".word 0xE2800D86\n"
    ".word 0xEC9C0A02\n"
    ".word 0xEC8D0A02\n"
    ".word 0xEBF108ED\n"
    ".word 0xE28DD00C\n"
    ".word 0xE49DF004\n"
    ".size func_00611A58, . - func_00611A58\n");
