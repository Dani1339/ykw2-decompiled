/**
 * @file func_00182214.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00182214
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00182214\n"
    ".type func_00182214, %function\n"
    "func_00182214:\n"
    "@ 0x00182214: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A05001\n"
    ".word 0xEBFFF574\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000B\n"
    ".word 0xE59F002C\n"
    ".word 0xE19000B4\n"
    ".word 0xE2000001\n"
    ".word 0xE0800080\n"
    ".word 0xE0840280\n"
    ".word 0xE0800105\n"
    ".word 0xE2800A01\n"
    ".word 0xE59000B0\n"
    ".word 0xE5901000\n"
    ".word 0xE3811202\n"
    ".word 0xE5801000\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0x0000131A\n"
    ".size func_00182214, . - func_00182214\n");
