/**
 * @file func_003C78FC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003C78FC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003C78FC\n"
    ".type func_003C78FC, %function\n"
    "func_003C78FC:\n"
    "@ 0x003C78FC: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A04000\n"
    ".word 0xE2800B01\n"
    ".word 0xE2800FA2\n"
    ".word 0xE3A01040\n"
    ".word 0xEBF67C42\n"
    ".word 0xE3A00000\n"
    ".word 0xE58406E0\n"
    ".word 0xE58406C8\n"
    ".word 0xE58406E4\n"
    ".word 0xE5840700\n"
    ".word 0xE5840704\n"
    ".word 0xE5840708\n"
    ".word 0xE584070C\n"
    ".word 0xE5840710\n"
    ".word 0xE1A05000\n"
    ".word 0xE5840714\n"
    ".word 0xE0840185\n"
    ".word 0xE2800B01\n"
    ".word 0xE2800FBA\n"
    ".word 0xEBF63126\n"
    ".word 0xE2855001\n"
    ".word 0xE3550003\n"
    ".word 0x3AFFFFF8\n"
    ".word 0xE1A00006\n"
    ".word 0xE8BD4070\n"
    ".word 0xE1A00000\n"
    ".size func_003C78FC, . - func_003C78FC\n");
