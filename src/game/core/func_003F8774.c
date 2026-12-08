/**
 * @file func_003F8774.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003F8774
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003F8774\n"
    ".type func_003F8774, %function\n"
    "func_003F8774:\n"
    "@ 0x003F8774: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE24DD008\n"
    ".word 0xEBF4C36A\n"
    ".word 0xE3500000\n"
    ".word 0x0A00001E\n"
    ".word 0xE3A04000\n"
    ".word 0xE1A06000\n"
    ".word 0xE58D4000\n"
    ".word 0xE58D4004\n"
    ".word 0xE5900008\n"
    ".word 0xE28D2004\n"
    ".word 0xE1A0100D\n"
    ".word 0xEB06F159\n"
    ".word 0xE3500000\n"
    ".word 0x01A00004\n"
    ".word 0x13A05001\n"
    ".word 0x13A04000\n"
    ".word 0x0A000011\n"
    ".word 0xEA000001\n"
    ".word 0xE3540004\n"
    ".word 0x0A000007\n"
    ".word 0xE59D0000\n"
    ".word 0xE3E03000\n"
    ".word 0xE1A01004\n"
    ".word 0xE2800024\n"
    ".word 0xE7902104\n"
    ".word 0xE1A00006\n"
    ".word 0xEBFED508\n"
    ".word 0xE0055000\n"
    ".word 0xE2841001\n"
    ".word 0xE20140FF\n"
    ".word 0xE3540006\n"
    ".word 0x3AFFFFF1\n"
    ".word 0xE1A00006\n"
    ".word 0xEBFED013\n"
    ".word 0xE1A00005\n"
    ".word 0xE28DD008\n"
    ".word 0xE8BD8070\n"
    ".size func_003F8774, . - func_003F8774\n");
