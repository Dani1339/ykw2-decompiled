/**
 * @file func_00120130.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00120130
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00120130\n"
    ".type func_00120130, %function\n"
    "func_00120130:\n"
    "@ 0x00120130: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04000\n"
    ".word 0xEBFFFFF7\n"
    ".word 0xE1A00000\n"
    ".word 0xE5940C40\n"
    ".word 0xE3A05000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000003\n"
    ".word 0xE5901000\n"
    ".word 0xE5911008\n"
    ".word 0xE12FFF31\n"
    ".word 0xE5845C40\n"
    ".word 0xE2840B02\n"
    ".word 0xE2800FED\n"
    ".word 0xEB005847\n"
    ".word 0xE2840B02\n"
    ".word 0xE2800FC9\n"
    ".word 0xEB0050FD\n"
    ".word 0xE2840B02\n"
    ".word 0xE2800FA7\n"
    ".word 0xEB0050FD\n"
    ".word 0xE5940A98\n"
    ".word 0xE3500000\n"
    ".word 0x0A000001\n"
    ".word 0xEB00842A\n"
    ".word 0xE5845A98\n"
    ".word 0xE2840B02\n"
    ".word 0xE2800F8A\n"
    ".word 0xEB00830A\n"
    ".word 0xE320F000\n"
    ".word 0xE320F000\n"
    ".word 0xEB003D6C\n"
    ".word 0xE2840B02\n"
    ".word 0xE2800F6E\n"
    ".word 0xEB008304\n"
    ".word 0xE2840B02\n"
    ".word 0xE2800F52\n"
    ".word 0xEB008301\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4070\n"
    ".word 0xE1A00000\n"
    ".size func_00120130, . - func_00120130\n");
