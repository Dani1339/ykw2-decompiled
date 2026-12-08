/**
 * @file func_001F4474.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001F4474
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001F4474\n"
    ".type func_001F4474, %function\n"
    "func_001F4474:\n"
    "@ 0x001F4474: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A08000\n"
    ".word 0xE5910004\n"
    ".word 0xE1A05001\n"
    ".word 0xE5907000\n"
    ".word 0xE2820008\n"
    ".word 0xEB10C480\n"
    ".word 0xE20060FF\n"
    ".word 0xE1A01005\n"
    ".word 0xE1A00004\n"
    ".word 0xEB10C47C\n"
    ".word 0xE6AF1070\n"
    ".word 0xE1A02006\n"
    ".word 0xE1A00007\n"
    ".word 0xEB107EF6\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00008\n"
    ".word 0xEBFC79FB\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_001F4474, . - func_001F4474\n");
