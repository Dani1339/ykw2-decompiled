/**
 * @file func_006EDC68.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x006EDC68
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EDC68\n"
    ".type func_006EDC68, %function\n"
    "func_006EDC68:\n"
    "@ 0x006EDC68: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04001\n"
    ".word 0xEBFCE9E7\n"
    ".word 0xE3A01054\n"
    ".word 0xE0010194\n"
    ".word 0xE2811003\n"
    ".word 0xE3C11003\n"
    ".word 0xE0800001\n"
    ".word 0xE8BD8010\n"
    ".size func_006EDC68, . - func_006EDC68\n");
