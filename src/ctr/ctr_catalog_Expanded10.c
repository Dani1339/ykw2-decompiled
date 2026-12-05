/**
 * @file ctr_catalog_Expanded10.c
 * @brief Catalog closure batch 10 (ctr, exact byte streams).
 *
 * Remaining uncatalogued functions that do not overlap any existing catalog
 * entry. Includes a few tiny analyzer gaps preserved as exact bytes.
 */

/* 0x001000F4 — Unclassified gap preserved as exact bytes (size 2 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001000F4\n"
    ".type func_001000F4, %function\n"
    "func_001000F4:\n"
    ".short 0x4770\n"  /* bx lr */
    ".size func_001000F4, . - func_001000F4\n");

/* 0x00102AA8 — Unclassified gap preserved as exact bytes (size 2 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00102AA8\n"
    ".type func_00102AA8, %function\n"
    "func_00102AA8:\n"
    ".short 0xE001\n"  /* b.n 0x102aae */
    ".size func_00102AA8, . - func_00102AA8\n");

/* 0x002FEEBC — Large leaf algorithm with loop (size 92 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FEEBC\n"
    ".type func_002FEEBC, %function\n"
    "func_002FEEBC:\n"
    "    add r3, r0, #1\n"
    "    b .L_func_002FEEBC_002FEED4\n"
    ".L_func_002FEEBC_002FEEC4:\n"
    "    ldrb r1, [r0], #1\n"
    "    cmp r1, #0\n"
    "    subeq r0, r0, r3\n"
    "    bxeq lr\n"
    ".L_func_002FEEBC_002FEED4:\n"
    "    tst r0, #3\n"
    "    ldreq r2, [pc, #56]\n"
    "    bne .L_func_002FEEBC_002FEEC4\n"
    ".L_func_002FEEBC_002FEEE0:\n"
    "    ldr r1, [r0], #4\n"
    "    uqsub8 r1, r2, r1\n"
    "    cmp r1, #0\n"
    "    beq .L_func_002FEEBC_002FEEE0\n"
    "    lsls r2, r1, #24\n"
    "    sub r0, r0, r3\n"
    "    subne r0, r0, #3\n"
    "    bxne lr\n"
    "    lsls r2, r1, #16\n"
    "    subne r0, r0, #2\n"
    "    bxne lr\n"
    "    lsls r1, r1, #8\n"
    "    subne r0, r0, #1\n"
    "    bx lr\n"
    ".size func_002FEEBC, . - func_002FEEBC\n");

/* 0x002FEF24 — Large leaf algorithm with loop (size 100 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FEF24\n"
    ".type func_002FEF24, %function\n"
    "func_002FEF24:\n"
    "    orr r3, r0, r1\n"
    "    mov r2, r0\n"
    "    tst r3, #3\n"
    "    ldreq ip, [pc, #80]\n"
    "    push {lr}\n"
    "    bne .L_func_002FEF24_002FEF64\n"
    ".L_func_002FEF24_002FEF3C:\n"
    "    ldr r3, [r1], #4\n"
    "    uqsub8 lr, ip, r3\n"
    "    cmp lr, #0\n"
    "    streq r3, [r2], #4\n"
    "    beq .L_func_002FEF24_002FEF3C\n"
    ".L_func_002FEF24_002FEF50:\n"
    "    ands r1, r3, #255\n"
    "    lsrne r3, r3, #8\n"
    "    strb r1, [r2], #1\n"
    "    bne .L_func_002FEF24_002FEF50\n"
    "    pop {pc}\n"
    ".L_func_002FEF24_002FEF64:\n"
    "    ldrb r3, [r1], #1\n"
    "    cmp r3, #0\n"
    "    strb r3, [r2], #1\n"
    "    popeq {pc}\n"
    "    ldrb r3, [r1], #1\n"
    "    cmp r3, #0\n"
    "    strb r3, [r2], #1\n"
    "    bne .L_func_002FEF24_002FEF64\n"
    "    pop {pc}\n"
    ".size func_002FEF24, . - func_002FEF24\n");

/* 0x00300AE4 — Large leaf algorithm with loop (size 84 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00300AE4\n"
    ".type func_00300AE4, %function\n"
    "func_00300AE4:\n"
    "    mov r2, #0\n"
    "    subs r1, r1, #32\n"
    "    mov r3, r2\n"
    "    mov ip, r2\n"
    "    push {lr}\n"
    "    mov lr, r2\n"
    ".L_func_00300AE4_00300AFC:\n"
    "    stmcsia r0!, {r2, r3, ip, lr}\n"
    "    stmcsia r0!, {r2, r3, ip, lr}\n"
    "    subcss r1, r1, #32\n"
    "    bcs .L_func_00300AE4_00300AFC\n"
    "    lsls r1, r1, #28\n"
    "    stmcsia r0!, {r2, r3, ip, lr}\n"
    "    stmmiia r0!, {r2, r3}\n"
    "    pop {lr}\n"
    "    lsls r1, r1, #2\n"
    "    strcs r2, [r0], #4\n"
    "    bxeq lr\n"
    "    strmih r2, [r0], #2\n"
    "    tst r1, #1073741824\n"
    "    strneb r2, [r0], #1\n"
    "    bx lr\n"
    ".size func_00300AE4, . - func_00300AE4\n");

