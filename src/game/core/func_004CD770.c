/**
 * @file func_004CD770.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004CD770
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004CD770\n"
    ".type func_004CD770, %function\n"
    "func_004CD770:\n"
    "@ 0x004CD770: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A05001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB055FC4\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A01005\n"
    ".word 0xE2840008\n"
    ".word 0xEB0696E9\n"
    ".word 0xE59F0020\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000003\n"
    ".word 0xE1A01006\n"
    ".word 0xEB046C73\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0xE320F000\n"
    ".word 0xEBF8C0DB\n"
    ".word 0x00815184\n"
    ".word 0xE3A01000\n"
    ".word 0xE5801000\n"
    ".word 0xE5801004\n"
    ".word 0xE5801008\n"
    ".word 0xE580100C\n"
    ".word 0xE5801010\n"
    ".word 0xE5801014\n"
    ".word 0xE5801018\n"
    ".word 0xE580101C\n"
    ".word 0xE5801020\n"
    ".word 0xE5801024\n"
    ".word 0xE12FFF1E\n"
    ".size func_004CD770, . - func_004CD770\n");
