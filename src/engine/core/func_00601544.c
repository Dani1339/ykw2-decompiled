/**
 * @file func_00601544.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00601544
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00601544\n"
    ".type func_00601544, %function\n"
    "func_00601544:\n"
    "@ 0x00601544: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04000\n"
    ".word 0xE5900000\n"
    ".word 0xE1A05001\n"
    ".word 0xE3A0101C\n"
    ".word 0xE5902000\n"
    ".word 0xE1A00004\n"
    ".word 0xE12FFF32\n"
    ".word 0xE3500000\n"
    ".word 0x0A000008\n"
    ".word 0xE3E01000\n"
    ".word 0xE59F301C\n"
    ".word 0xE5801014\n"
    ".word 0xE3A02004\n"
    ".word 0xE2806008\n"
    ".word 0xE5802004\n"
    ".word 0xE3A01002\n"
    ".word 0xE5803000\n"
    ".word 0xE8860032\n"
    ".word 0xE8BD8070\n"
    ".word 0x0080264C\n"
    ".word 0xE3520000\n"
    ".word 0x0A000007\n"
    ".word 0xE4D13001\n"
    ".word 0xE2522001\n"
    ".word 0xE5803014\n"
    ".word 0x0A000003\n"
    ".word 0xE5D11000\n"
    ".word 0xE5801018\n"
    ".word 0xE3A00002\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE3E00000\n"
    ".word 0xE12FFF1E\n"
    ".word 0xEA000B55\n"
    ".word 0xE5912018\n"
    ".word 0xE5802018\n"
    ".word 0xE5912004\n"
    ".word 0xE5802004\n"
    ".word 0xE5911008\n"
    ".word 0xE5801008\n"
    ".word 0xE12FFF1E\n"
    ".size func_00601544, . - func_00601544\n");
