/**
 * @file func_001EA184.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001EA184
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001EA184\n"
    ".type func_001EA184, %function\n"
    "func_001EA184:\n"
    "@ 0x001EA184: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A08000\n"
    ".word 0xE5910004\n"
    ".word 0xE1A05001\n"
    ".word 0xE5907000\n"
    ".word 0xE2820008\n"
    ".word 0xEB10ED3C\n"
    ".word 0xE20060FF\n"
    ".word 0xE1A01005\n"
    ".word 0xE1A00004\n"
    ".word 0xEB10ED38\n"
    ".word 0xE6AF1070\n"
    ".word 0xE1A02006\n"
    ".word 0xE1A00007\n"
    ".word 0xEB122413\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00008\n"
    ".word 0xEBFCA2B7\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530000\n"
    ".word 0xE1A00002\n"
    ".size func_001EA184, . - func_001EA184\n");
