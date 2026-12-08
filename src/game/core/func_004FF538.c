/**
 * @file func_004FF538.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004FF538
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004FF538\n"
    ".type func_004FF538, %function\n"
    "func_004FF538:\n"
    "@ 0x004FF538: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A05002\n"
    ".word 0xE59F007C\n"
    ".word 0xE1A07001\n"
    ".word 0xE5904000\n"
    ".word 0xE3540000\n"
    ".word 0x0A000019\n"
    ".word 0xE594000C\n"
    ".word 0xE3500000\n"
    ".word 0x0A000012\n"
    ".word 0xE1A00002\n"
    ".word 0xEB05CFFC\n"
    ".word 0xE1A08000\n"
    ".word 0xE1A01007\n"
    ".word 0xE2850008\n"
    ".word 0xEB05CFAD\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A00004\n"
    ".word 0xEB0526B1\n"
    ".word 0xE3A0209D\n"
    ".word 0xE1A01000\n"
    ".word 0xE0000298\n"
    ".word 0xE0910180\n"
    ".word 0x0A000004\n"
    ".word 0xE5901380\n"
    ".word 0xE3550000\n"
    ".word 0x03C11008\n"
    ".word 0x13811008\n"
    ".word 0xE5801380\n"
    ".word 0xE1A00006\n"
    ".word 0xE8BD41F0\n"
    ".word 0xE3A01000\n"
    ".word 0xEAF04DBB\n"
    ".word 0xE320F000\n"
    ".word 0xEBF7F958\n"
    ".word 0x008151AC\n"
    ".size func_004FF538, . - func_004FF538\n");
