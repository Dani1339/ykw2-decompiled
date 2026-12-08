/**
 * @file func_0063BFCC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0063BFCC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063BFCC\n"
    ".type func_0063BFCC, %function\n"
    "func_0063BFCC:\n"
    "@ 0x0063BFCC: exact byte stream\n"
    ".word 0xE92D0030\n"
    ".word 0xE590C088\n"
    ".word 0xE3A050FD\n"
    ".word 0xE3A02000\n"
    ".word 0xE35C0000\n"
    ".word 0x85903070\n"
    ".word 0x9A00000B\n"
    ".word 0xE0624182\n"
    ".word 0xE0844084\n"
    ".word 0xE0834104\n"
    ".word 0xE5944018\n"
    ".word 0xE1540001\n"
    ".word 0x1A000002\n"
    ".word 0xE5900074\n"
    ".word 0xE7D05002\n"
    ".word 0xEA000002\n"
    ".word 0xE2822001\n"
    ".word 0xE15C0002\n"
    ".word 0x8AFFFFF3\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD0030\n"
    ".word 0xE12FFF1E\n"
    ".size func_0063BFCC, . - func_0063BFCC\n");
