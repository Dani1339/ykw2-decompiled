/**
 * @file func_006477E4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x006477E4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006477E4\n"
    ".type func_006477E4, %function\n"
    "func_006477E4:\n"
    "@ 0x006477E4: exact byte stream\n"
    ".word 0xE3510006\n"
    ".word 0x23A00000\n"
    ".word 0x212FFF1E\n"
    ".word 0xE080C181\n"
    ".word 0xE92D0070\n"
    ".word 0xE3A00000\n"
    ".word 0xE1DC40B4\n"
    ".word 0xE3540000\n"
    ".word 0x859C5008\n"
    ".word 0x9A000016\n"
    ".word 0xE28C6004\n"
    ".word 0xE3550000\n"
    ".word 0x11D660B2\n"
    ".word 0xE6FF1070\n"
    ".word 0x11560001\n"
    ".word 0x9A00000D\n"
    ".word 0xE0951201\n"
    ".word 0x0A00000B\n"
    ".word 0xE5D16000\n"
    ".word 0xE1520006\n"
    ".word 0x8A000008\n"
    ".word 0xE3530000\n"
    ".word 0x0A000002\n"
    ".word 0xE2433001\n"
    ".word 0xE3530003\n"
    ".word 0x23A03002\n"
    ".word 0xE0810103\n"
    ".word 0xE5900004\n"
    ".word 0xE8BD0070\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE2800001\n"
    ".word 0xE1500004\n"
    ".word 0x3AFFFFE8\n"
    ".word 0xE8BD0070\n"
    ".word 0xE3A00000\n"
    ".word 0xE12FFF1E\n"
    ".size func_006477E4, . - func_006477E4\n");
