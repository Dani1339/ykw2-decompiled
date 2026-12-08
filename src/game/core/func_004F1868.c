/**
 * @file func_004F1868.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004F1868
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004F1868\n"
    ".type func_004F1868, %function\n"
    "func_004F1868:\n"
    "@ 0x004F1868: exact byte stream\n"
    ".word 0xE92D47F0\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A08000\n"
    ".word 0xE1A07001\n"
    ".word 0xE59F0074\n"
    ".word 0xE5904000\n"
    ".word 0xE3540000\n"
    ".word 0x0A000018\n"
    ".word 0xE1A00002\n"
    ".word 0xEB060733\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A01007\n"
    ".word 0xE2850008\n"
    ".word 0xEB06072F\n"
    ".word 0xE1A09000\n"
    ".word 0xE1A01007\n"
    ".word 0xE2850010\n"
    ".word 0xEB0606E0\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A00004\n"
    ".word 0xEB055DE4\n"
    ".word 0xE3A0209D\n"
    ".word 0xE1A01000\n"
    ".word 0xE0000296\n"
    ".word 0xE0910180\n"
    ".word 0x0A000002\n"
    ".word 0xE20910FF\n"
    ".word 0xE1A02005\n"
    ".word 0xEB022E69\n"
    ".word 0xE1A00008\n"
    ".word 0xE8BD47F0\n"
    ".word 0xE3A01000\n"
    ".word 0xEAF084F0\n"
    ".word 0xE320F000\n"
    ".word 0xEBF8308D\n"
    ".word 0x008151AC\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_004F1868, . - func_004F1868\n");
