/**
 * @file func_003033D4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003033D4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003033D4\n"
    ".type func_003033D4, %function\n"
    "func_003033D4:\n"
    "@ 0x003033D4: exact byte stream\n"
    ".word 0xE590C004\n"
    ".word 0xE5D10024\n"
    ".word 0xE79C0100\n"
    ".word 0xE590C000\n"
    ".word 0xE59CC010\n"
    ".word 0xE12FFF1C\n"
    ".word 0xE5D13025\n"
    ".word 0xE3A0C00B\n"
    ".word 0xE15C0223\n"
    ".word 0x1A000003\n"
    ".word 0xE5900010\n"
    ".word 0xE5903000\n"
    ".word 0xE5933020\n"
    ".word 0xE12FFF13\n"
    ".word 0xE5903004\n"
    ".word 0xE5D10024\n"
    ".word 0xE7930100\n"
    ".word 0xE5903000\n"
    ".word 0xE5933020\n"
    ".word 0xE12FFF13\n"
    ".size func_003033D4, . - func_003033D4\n");
