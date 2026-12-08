/**
 * @file func_001BEA00.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001BEA00
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001BEA00\n"
    ".type func_001BEA00, %function\n"
    "func_001BEA00:\n"
    "@ 0x001BEA00: exact byte stream\n"
    ".word 0xE92D47F0\n"
    ".word 0xE24DD028\n"
    ".word 0xE1A07001\n"
    ".word 0xE1A09000\n"
    ".word 0xE5910004\n"
    ".word 0xE2431001\n"
    ".word 0xE3510008\n"
    ".word 0xE1A06002\n"
    ".word 0xE5908004\n"
    ".word 0x23A05008\n"
    ".word 0x23A04000\n"
    ".word 0x2A000002\n"
    ".word 0xE1B05001\n"
    ".word 0xE3A04000\n"
    ".word 0x0A000008\n"
    ".word 0xE28DA008\n"
    ".word 0xE0860184\n"
    ".word 0xE1A01007\n"
    ".word 0xE2800008\n"
    ".word 0xEB119B38\n"
    ".word 0xE78A0104\n"
    ".word 0xE2844001\n"
    ".word 0xE1540005\n"
    ".word 0x3AFFFFF7\n"
    ".word 0xE1A01007\n"
    ".word 0xE1A00006\n"
    ".word 0xEB119AA8\n"
    ".word 0xE1A02000\n"
    ".word 0xE28D3008\n"
    ".word 0xE3A01000\n"
    ".word 0xE1A00008\n"
    ".word 0xE58D5000\n"
    ".word 0xEBFD9C7C\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00009\n"
    ".word 0xEBFD5087\n"
    ".word 0xE28DD028\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD87F0\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_001BEA00, . - func_001BEA00\n");
