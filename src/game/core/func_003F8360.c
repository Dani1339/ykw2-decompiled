/**
 * @file func_003F8360.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003F8360
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003F8360\n"
    ".type func_003F8360, %function\n"
    "func_003F8360:\n"
    "@ 0x003F8360: exact byte stream\n"
    ".word 0xE52DE004\n"
    ".word 0xEBF4C470\n"
    ".word 0xE3500000\n"
    ".word 0x0A000002\n"
    ".word 0xE1D005B8\n"
    ".word 0xE1A00A80\n"
    ".word 0xE1A00EA0\n"
    ".word 0xE49DF004\n"
    ".size func_003F8360, . - func_003F8360\n");
