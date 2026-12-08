/**
 * @file func_003AE9EC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003AE9EC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003AE9EC\n"
    ".type func_003AE9EC, %function\n"
    "func_003AE9EC:\n"
    "@ 0x003AE9EC: exact byte stream\n"
    ".word 0xE92D4008\n"
    ".word 0xE59DC008\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000004\n"
    ".word 0xE5900010\n"
    ".word 0xE3500000\n"
    ".word 0x158DC000\n"
    ".word 0x1B013155\n"
    ".word 0xE8BD8008\n"
    ".word 0xE320F000\n"
    ".word 0xEBFD3C43\n"
    ".size func_003AE9EC, . - func_003AE9EC\n");
