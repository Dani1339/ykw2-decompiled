/**
 * @file func_00695A0C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00695A0C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00695A0C\n"
    ".type func_00695A0C, %function\n"
    "func_00695A0C:\n"
    "@ 0x00695A0C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBEAA535\n"
    ".word 0xE59F4030\n"
    ".word 0xE5840000\n"
    ".word 0xE28F002C\n"
    ".word 0xEBEAA531\n"
    ".word 0xE5840008\n"
    ".word 0xE28F0030\n"
    ".word 0xEBEAA52E\n"
    ".word 0xE5840010\n"
    ".word 0xE8BD8010\n"
    ".word 0x534F5243\n"
    ".word 0x41575F53\n"
    ".word 0x425F4B4C\n"
    ".word 0x4E494745\n"
    ".word 0x00000000\n"
    ".word 0x00818020\n"
    ".word 0x534F5243\n"
    ".word 0x41575F53\n"
    ".word 0x495F4B4C\n"
    ".word 0x004F464E\n"
    ".word 0x534F5243\n"
    ".word 0x41575F53\n"
    ".word 0x455F4B4C\n"
    ".word 0x0000444E\n"
    ".word 0xE28F004C\n"
    ".size func_00695A0C, . - func_00695A0C\n");
