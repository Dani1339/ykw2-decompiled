/**
 * @file func_004E454C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004E454C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004E454C\n"
    ".type func_004E454C, %function\n"
    "func_004E454C:\n"
    "@ 0x004E454C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE5922000\n"
    ".word 0xE3520000\n"
    ".word 0x0A000007\n"
    ".word 0xE5922010\n"
    ".word 0xE3520000\n"
    ".word 0x0A000006\n"
    ".word 0xE5F23850\n"
    ".word 0xE3530000\n"
    ".word 0x0A000003\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAF47FC5\n"
    ".word 0xE320F000\n"
    ".word 0xEBF86569\n"
    ".word 0xE8BD4010\n"
    ".word 0xE28F2004\n"
    ".word 0xEAF47FC0\n"
    ".word 0x0081521C\n"
    ".word 0x00000000\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_004E454C, . - func_004E454C\n");
