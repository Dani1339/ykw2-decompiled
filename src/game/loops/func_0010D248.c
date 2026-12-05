/**
 * @file func_0010D248.c
 * @brief Small VFP wrapper split from the old func_0010D248 range.
 * @address 0x0010D248
 *
 * The literal 0x3C888889 lives immediately after the 16-byte function and is
 * intentionally outside the symbol size.
 */

__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0010D248\n"
    ".type func_0010D248, %function\n"
    "func_0010D248:\n"
    "    vldr s1, [pc, #8]\n"
    "    add r0, r0, #4\n"
    "    vmul.f32 s0, s0, s1\n"
    "    b 0x121de0\n"
    ".size func_0010D248, . - func_0010D248\n");
