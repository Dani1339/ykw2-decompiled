/**
 * @file engine_catalog_Expanded4.c
 * @brief Catalog expansion batch 4 (engine, exact byte streams).
 *
 * 2000 small uncatalogued functions selected by size/address without overlaps
 * or source-symbol conflicts. Raw bytes preserve the exact stream.
 */

/* 0x00200E80 — Single function call wrapper / thunk (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00200E80\n"
    ".type func_00200E80, %function\n"
    "func_00200E80:\n"
    "    vldmia sp, {s0-s1}\n"
    "    mov ip, #2\n"
    "    str r1, [r0, #96]\n"
    "    strb ip, [r0, #92]\n"
    "    strd r2, [r0, #112]\n"
    "    add ip, r0, #100\n"
    "    mov r1, #0\n"
    "    vstmia ip, {s0-s1}\n"
    "    b 0x130110\n"
    ".size func_00200E80, . - func_00200E80\n");

/* 0x00200ED0 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00200ED0\n"
    ".type func_00200ED0, %function\n"
    "func_00200ED0:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, #0\n"
    "    strb r0, [r4, #92]\n"
    "    mov r5, r3\n"
    "    mov r6, r2\n"
    "    mov r0, r1\n"
    "    bl func_0013EEEC\n"
    ".size func_00200ED0, . - func_00200ED0\n");

/* 0x00200F1C — Single function call wrapper / thunk (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00200F1C\n"
    ".type func_00200F1C, %function\n"
    "func_00200F1C:\n"
    "    mov ip, #0\n"
    "    str r1, [r0, #96]\n"
    "    strb ip, [r0, #92]\n"
    "    mov r1, ip\n"
    "    strd r2, [r0, #100]\n"
    "    b 0x130110\n"
    ".size func_00200F1C, . - func_00200F1C\n");

/* 0x00200F34 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00200F34\n"
    ".type func_00200F34, %function\n"
    "func_00200F34:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r6, r0\n"
    "    mov r4, r3\n"
    "    mov r5, r2\n"
    "    mov r0, r1\n"
    "    bl func_0013EEEC\n"
    ".size func_00200F34, . - func_00200F34\n");

/* 0x00200F64 — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00200F64\n"
    ".type func_00200F64, %function\n"
    "func_00200F64:\n"
    "    mov ip, r3\n"
    "    push {r4, r5}\n"
    "    mov r4, r2\n"
    "    mov r3, r1\n"
    "    mov r1, r4\n"
    "    pop {r4, r5}\n"
    "    mov r2, ip\n"
    "    b 0x125cb4\n"
    ".size func_00200F64, . - func_00200F64\n");

/* 0x00201ABC — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00201ABC\n"
    ".type func_00201ABC, %function\n"
    "func_00201ABC:\n"
    "    push {r4, lr}\n"
    "    mov r0, r0\n"
    "    mov r0, r0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_00201ABC, . - func_00201ABC\n");

/* 0x00201B08 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00201B08\n"
    ".type func_00201B08, %function\n"
    "func_00201B08:\n"
    "    push {r3, lr}\n"
    "    ldr r1, [r1]\n"
    "    ldr r0, [sp, #8]\n"
    "    str r1, [sp]\n"
    "    mov r1, sp\n"
    "    bl func_00623598\n"
    "    pop {r3, pc}\n"
    ".size func_00201B08, . - func_00201B08\n");

/* 0x00201B24 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00201B24\n"
    ".type func_00201B24, %function\n"
    "func_00201B24:\n"
    "    ldr r2, [r0, #1476]\n"
    "    bic r2, r2, #2\n"
    "    orr r1, r2, r1, lsl #1\n"
    "    str r1, [r0, #1476]\n"
    "    mov r0, #1\n"
    "    bx lr\n"
    ".size func_00201B24, . - func_00201B24\n");

/* 0x00201C18 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00201C18\n"
    ".type func_00201C18, %function\n"
    "func_00201C18:\n"
    "    add r2, r0, #832\n"
    "    ldr r0, [r0, #1236]\n"
    "    bic r3, r0, #1\n"
    "    orr r1, r1, r3\n"
    "    mov r0, #1\n"
    "    str r1, [r2, #404]\n"
    "    bx lr\n"
    ".size func_00201C18, . - func_00201C18\n");

/* 0x00201CCC — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00201CCC\n"
    ".type func_00201CCC, %function\n"
    "func_00201CCC:\n"
    "    push {r3, lr}\n"
    "    ldr r1, [r1]\n"
    "    ldr r0, [sp, #8]\n"
    "    str r1, [sp]\n"
    "    mov r1, sp\n"
    "    bl func_006187D4\n"
    "    pop {r3, pc}\n"
    ".size func_00201CCC, . - func_00201CCC\n");

/* 0x00201CE8 — Complex caller (6 calls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00201CE8\n"
    ".type func_00201CE8, %function\n"
    "func_00201CE8:\n"
    "    push {r3, r4, r5, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0012F784\n"
    "    ldr r1, [r4, #8]\n"
    "    mov r0, sp\n"
    "    bl func_00383D14\n"
    "    bl func_0012F874\n"
    "    pop {r3, r4, r5, pc}\n"
    ".size func_00201CE8, . - func_00201CE8\n");

/* 0x00201D8C — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00201D8C\n"
    ".type func_00201D8C, %function\n"
    "func_00201D8C:\n"
    "    push {r4, lr}\n"
    "    bl func_00130D48\n"
    "    ldr r2, [pc, #12]\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #8]\n"
    "    str r2, [r0]\n"
    "    pop {r4, pc}\n"
    ".size func_00201D8C, . - func_00201D8C\n");

/* 0x0020215C — Moderate caller (3 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0020215C\n"
    ".type func_0020215C, %function\n"
    "func_0020215C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00202A24\n"
    "    ldr r0, [r4, #3136]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_0020215C_0020217C\n"
    "    pop {r4, lr}\n"
    "    b 0x6253d0\n"
    ".L_func_0020215C_0020217C:\n"
    "    pop {r4, pc}\n"
    ".size func_0020215C, . - func_0020215C\n");

/* 0x0020221C — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0020221C\n"
    ".type func_0020221C, %function\n"
    "func_0020221C:\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #3136]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_0020221C_0020223C\n"
    "    bl func_002623C0\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    "    bne .L_func_0020221C_00202240\n"
    ".L_func_0020221C_0020223C:\n"
    "    mov r0, #0\n"
    ".L_func_0020221C_00202240:\n"
    "    pop {r4, pc}\n"
    ".size func_0020221C, . - func_0020221C\n");

/* 0x00202310 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00202310\n"
    ".type func_00202310, %function\n"
    "func_00202310:\n"
    "    push {r3, lr}\n"
    "    ldr r1, [r1]\n"
    "    ldr r0, [sp, #8]\n"
    "    str r1, [sp]\n"
    "    mov r1, sp\n"
    "    bl func_00256E0C\n"
    "    pop {r3, pc}\n"
    ".size func_00202310, . - func_00202310\n");

/* 0x0020288C — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0020288C\n"
    ".type func_0020288C, %function\n"
    "func_0020288C:\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #3136]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_0020288C_002028AC\n"
    "    bl func_002631D4\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    "    bne .L_func_0020288C_002028B0\n"
    ".L_func_0020288C_002028AC:\n"
    "    mov r0, #0\n"
    ".L_func_0020288C_002028B0:\n"
    "    pop {r4, pc}\n"
    ".size func_0020288C, . - func_0020288C\n");

/* 0x002028B4 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002028B4\n"
    ".type func_002028B4, %function\n"
    "func_002028B4:\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #3136]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_002028B4_002028D4\n"
    "    bl func_0026359C\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    "    bne .L_func_002028B4_002028D8\n"
    ".L_func_002028B4_002028D4:\n"
    "    mov r0, #0\n"
    ".L_func_002028B4_002028D8:\n"
    "    pop {r4, pc}\n"
    ".size func_002028B4, . - func_002028B4\n");

/* 0x002028DC — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002028DC\n"
    ".type func_002028DC, %function\n"
    "func_002028DC:\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #3136]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_002028DC_002028FC\n"
    "    bl func_00263844\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    "    bne .L_func_002028DC_00202900\n"
    ".L_func_002028DC_002028FC:\n"
    "    mov r0, #0\n"
    ".L_func_002028DC_00202900:\n"
    "    pop {r4, pc}\n"
    ".size func_002028DC, . - func_002028DC\n");

/* 0x00202908 — Moderate caller (3 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00202908\n"
    ".type func_00202908, %function\n"
    "func_00202908:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r0, #3136]\n"
    "    cmp r0, #0\n"
    "    blne 0x2630c8\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x203438\n"
    ".size func_00202908, . - func_00202908\n");

/* 0x00202A24 — Moderate caller (3 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00202A24\n"
    ".type func_00202A24, %function\n"
    "func_00202A24:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    add r0, r0, #1488\n"
    "    bl func_0061C6F0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    mov r0, r0\n"
    "    b 0x1bb5e8\n"
    ".size func_00202A24, . - func_00202A24\n");

/* 0x00202A44 — Moderate caller (3 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00202A44\n"
    ".type func_00202A44, %function\n"
    "func_00202A44:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    add r0, r0, #1488\n"
    "    bl func_0061C720\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    mov r0, r0\n"
    "    b 0x1bee74\n"
    ".size func_00202A44, . - func_00202A44\n");

/* 0x00202A64 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00202A64\n"
    ".type func_00202A64, %function\n"
    "func_00202A64:\n"
    "    push {lr}\n"
    "    sub sp, sp, #20\n"
    "    add r0, sp, #8\n"
    "    bl func_00137A1C\n"
    "    ldrd r0, [sp, #8]\n"
    "    strd r0, [sp]\n"
    "    mov r0, sp\n"
    "    bl func_00636C88\n"
    "    add sp, sp, #20\n"
    "    pop {pc}\n"
    ".size func_00202A64, . - func_00202A64\n");

/* 0x00202AF4 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00202AF4\n"
    ".type func_00202AF4, %function\n"
    "func_00202AF4:\n"
    "    push {lr}\n"
    "    sub sp, sp, #20\n"
    "    add r0, sp, #8\n"
    "    bl func_00137A1C\n"
    "    ldrd r0, [sp, #8]\n"
    "    strd r0, [sp]\n"
    "    mov r0, sp\n"
    "    bl func_00636CE0\n"
    "    add sp, sp, #20\n"
    "    pop {pc}\n"
    ".size func_00202AF4, . - func_00202AF4\n");

/* 0x00202B1C — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00202B1C\n"
    ".type func_00202B1C, %function\n"
    "func_00202B1C:\n"
    "    push {lr}\n"
    "    sub sp, sp, #20\n"
    "    add r0, sp, #8\n"
    "    bl func_00137A1C\n"
    "    ldrd r0, [sp, #8]\n"
    "    strd r0, [sp]\n"
    "    mov r0, sp\n"
    "    bl func_00636D48\n"
    "    add sp, sp, #20\n"
    "    pop {pc}\n"
    ".size func_00202B1C, . - func_00202B1C\n");

/* 0x0020303C — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0020303C\n"
    ".type func_0020303C, %function\n"
    "func_0020303C:\n"
    "    mov r1, #124\n"
    "    push {r4, lr}\n"
    "    bl func_00167050\n"
    "    cmp r0, #0\n"
    "    addne r0, r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_0020303C, . - func_0020303C\n");

/* 0x00203054 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00203054\n"
    ".type func_00203054, %function\n"
    "func_00203054:\n"
    "    push {lr}\n"
    "    sub sp, sp, #20\n"
    "    add r0, sp, #8\n"
    "    bl func_00137A1C\n"
    "    ldrd r0, [sp, #8]\n"
    "    strd r0, [sp]\n"
    "    mov r0, sp\n"
    "    bl func_00636DA0\n"
    "    add sp, sp, #20\n"
    "    pop {pc}\n"
    ".size func_00203054, . - func_00203054\n");

/* 0x0020307C — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0020307C\n"
    ".type func_0020307C, %function\n"
    "func_0020307C:\n"
    "    push {lr}\n"
    "    sub sp, sp, #20\n"
    "    add r0, sp, #8\n"
    "    bl func_00137A1C\n"
    "    ldrd r0, [sp, #8]\n"
    "    strd r0, [sp]\n"
    "    mov r0, sp\n"
    "    bl func_00636DF8\n"
    "    add sp, sp, #20\n"
    "    pop {pc}\n"
    ".size func_0020307C, . - func_0020307C\n");

/* 0x002030A4 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002030A4\n"
    ".type func_002030A4, %function\n"
    "func_002030A4:\n"
    "    push {lr}\n"
    "    sub sp, sp, #20\n"
    "    add r0, sp, #8\n"
    "    bl func_00137A1C\n"
    "    ldrd r0, [sp, #8]\n"
    "    strd r0, [sp]\n"
    "    mov r0, sp\n"
    "    bl func_00636E64\n"
    "    add sp, sp, #20\n"
    "    pop {pc}\n"
    ".size func_002030A4, . - func_002030A4\n");

/* 0x002031D8 — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002031D8\n"
    ".type func_002031D8, %function\n"
    "func_002031D8:\n"
    "    cmp r0, #0\n"
    "    ldrneb r1, [r0]\n"
    "    cmpne r1, #58\n"
    "    beq .L_func_002031D8_002031F8\n"
    "    ldrb r0, [r0, #1]\n"
    "    cmp r0, #58\n"
    "    moveq r0, #1\n"
    "    beq .L_func_002031D8_002031FC\n"
    ".L_func_002031D8_002031F8:\n"
    "    mov r0, #0\n"
    ".L_func_002031D8_002031FC:\n"
    "    bx lr\n"
    ".size func_002031D8, . - func_002031D8\n");

/* 0x00203318 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00203318\n"
    ".type func_00203318, %function\n"
    "func_00203318:\n"
    "    push {lr}\n"
    "    sub sp, sp, #20\n"
    "    add r0, sp, #8\n"
    "    bl func_00137A1C\n"
    "    ldrd r0, [sp, #8]\n"
    "    strd r0, [sp]\n"
    "    mov r0, sp\n"
    "    bl func_00636C34\n"
    "    add sp, sp, #20\n"
    "    pop {pc}\n"
    ".size func_00203318, . - func_00203318\n");

/* 0x00203420 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00203420\n"
    ".type func_00203420, %function\n"
    "func_00203420:\n"
    "    push {r3, lr}\n"
    "    add r0, r0, #392\n"
    "    ldr ip, [sp, #8]\n"
    "    str ip, [sp]\n"
    "    bl func_00674878\n"
    "    pop {r3, pc}\n"
    ".size func_00203420, . - func_00203420\n");

/* 0x002034FC — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002034FC\n"
    ".type func_002034FC, %function\n"
    "func_002034FC:\n"
    "    push {r4, lr}\n"
    "    bl func_00203480\n"
    "    ldr r1, [pc, #4]\n"
    "    str r1, [r0]\n"
    "    pop {r4, pc}\n"
    ".size func_002034FC, . - func_002034FC\n");

/* 0x00203514 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00203514\n"
    ".type func_00203514, %function\n"
    "func_00203514:\n"
    "    vldr s0, [pc, #28]\n"
    "    vldr s1, [pc, #28]\n"
    "    vstr s0, [r0]\n"
    "    vstr s0, [r0, #4]\n"
    "    add r1, r0, #8\n"
    "    vstmia r1, {s0-s1}\n"
    "    vstr s0, [r0, #16]\n"
    "    vstr s0, [r0, #20]\n"
    "    bx lr\n"
    ".size func_00203514, . - func_00203514\n");

/* 0x00203540 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00203540\n"
    ".type func_00203540, %function\n"
    "func_00203540:\n"
    "    vldr s0, [pc, #28]\n"
    "    vldr s1, [pc, #28]\n"
    "    vstr s0, [r0]\n"
    "    vstr s0, [r0, #4]\n"
    "    add r1, r0, #8\n"
    "    vstmia r1, {s0-s1}\n"
    "    vstr s0, [r0, #16]\n"
    "    vstr s0, [r0, #20]\n"
    "    bx lr\n"
    ".size func_00203540, . - func_00203540\n");

/* 0x0020360C — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0020360C\n"
    ".type func_0020360C, %function\n"
    "func_0020360C:\n"
    "    push {r3, r4, r5, lr}\n"
    "    mov r5, r3\n"
    "    ldr ip, [sp, #16]\n"
    "    str ip, [sp]\n"
    "    bl func_0016792C\n"
    "    movs r4, r0\n"
    "    movne r1, r5\n"
    "    blne 0x16702c\n"
    "    mov r0, r4\n"
    "    pop {r3, r4, r5, pc}\n"
    ".size func_0020360C, . - func_0020360C\n");

/* 0x00203634 — Complex caller (4 calls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00203634\n"
    ".type func_00203634, %function\n"
    "func_00203634:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r2\n"
    "    bl func_001679C4\n"
    "    movs r4, r0\n"
    "    movne r1, r5\n"
    "    blne 0x16702c\n"
    "    mov r0, r4\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00203634, . - func_00203634\n");

/* 0x00204000 — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00204000\n"
    ".type func_00204000, %function\n"
    "func_00204000:\n"
    "    mov r1, #0\n"
    "    mvn r2, #0\n"
    "    str r1, [r0]\n"
    "    strb r2, [r0, #4]\n"
    "    strb r2, [r0, #5]\n"
    "    orr r2, r1, r1\n"
    "    uxth r2, r2\n"
    "    orr r1, r2, r1, lsl #16\n"
    "    str r1, [r0, #6]\n"
    "    bx lr\n"
    ".size func_00204000, . - func_00204000\n");

/* 0x00204028 — Single function call wrapper / thunk (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00204028\n"
    ".type func_00204028, %function\n"
    "func_00204028:\n"
    "    vldr s3, [pc, #32]\n"
    "    vldr s2, [pc, #32]\n"
    "    add r0, r0, #4\n"
    "    vcmpe.f32 s0, s3\n"
    "    vmrs APSR_nzcv, fpscr\n"
    "    vmovlt.f32 s0, s3\n"
    "    vcmpe.f32 s0, s2\n"
    "    vmrs APSR_nzcv, fpscr\n"
    "    vmovhi.f32 s0, s2\n"
    "    b 0x210e48\n"
    ".size func_00204028, . - func_00204028\n");

/* 0x00204058 — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00204058\n"
    ".type func_00204058, %function\n"
    "func_00204058:\n"
    "    eor r1, r1, #1\n"
    "    add r1, r1, r1, lsl #1\n"
    "    add r0, r0, r1, lsl #2\n"
    "    ldr r1, [r2]\n"
    "    str r1, [r0, #80]\n"
    "    ldr r1, [r2, #4]\n"
    "    str r1, [r0, #84]\n"
    "    ldr r1, [r2, #8]\n"
    "    str r1, [r0, #88]\n"
    "    bx lr\n"
    ".size func_00204058, . - func_00204058\n");

/* 0x002041A0 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002041A0\n"
    ".type func_002041A0, %function\n"
    "func_002041A0:\n"
    "    ldr r0, [pc, #12]\n"
    "    ldr r1, [r0, #8]\n"
    "    sub r1, r1, #1\n"
    "    str r1, [r0, #8]\n"
    "    bx lr\n"
    ".size func_002041A0, . - func_002041A0\n");

/* 0x002041C4 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002041C4\n"
    ".type func_002041C4, %function\n"
    "func_002041C4:\n"
    "    ldr r0, [pc, #12]\n"
    "    ldr r0, [r0, #8]\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    "    bx lr\n"
    ".size func_002041C4, . - func_002041C4\n");

/* 0x0020424C — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0020424C\n"
    ".type func_0020424C, %function\n"
    "func_0020424C:\n"
    "    ldr r0, [pc, #12]\n"
    "    ldr r1, [r0, #8]\n"
    "    add r1, r1, #1\n"
    "    str r1, [r0, #8]\n"
    "    bx lr\n"
    ".size func_0020424C, . - func_0020424C\n");

/* 0x00204500 — Moderate caller (3 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00204500\n"
    ".type func_00204500, %function\n"
    "func_00204500:\n"
    "    cmp r2, #0\n"
    "    push {r4, lr}\n"
    "    beq .L_func_00204500_00204514\n"
    "    pop {r4, lr}\n"
    "    b 0x204634\n"
    ".L_func_00204500_00204514:\n"
    "    nop\n"
    "    bl func_0014A070\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_00204500, . - func_00204500\n");

/* 0x002047E8 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002047E8\n"
    ".type func_002047E8, %function\n"
    "func_002047E8:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0014A06C\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_002047E8, . - func_002047E8\n");

/* 0x00204A00 — Complex caller (4 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00204A00\n"
    ".type func_00204A00, %function\n"
    "func_00204A00:\n"
    "    push {r4, lr}\n"
    "    bl func_001559AC\n"
    "    add r0, r0, #108\n"
    "    bl func_00130D48\n"
    "    ldr r1, [pc, #12]\n"
    "    add r2, r1, #20\n"
    "    str r2, [r0], #-108\n"
    "    str r1, [r0]\n"
    "    pop {r4, pc}\n"
    ".size func_00204A00, . - func_00204A00\n");

/* 0x0020558C — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0020558C\n"
    ".type func_0020558C, %function\n"
    "func_0020558C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r1, #36\n"
    "    bl func_00166A24\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_0020558C, . - func_0020558C\n");

/* 0x002055F0 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002055F0\n"
    ".type func_002055F0, %function\n"
    "func_002055F0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    add r0, r4, #8\n"
    "    mov r0, r0\n"
    "    sub r4, r0, #8\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_002055F0, . - func_002055F0\n");

/* 0x0020561C — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0020561C\n"
    ".type func_0020561C, %function\n"
    "func_0020561C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0014E6E8\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_0020561C, . - func_0020561C\n");

/* 0x002061BC — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002061BC\n"
    ".type func_002061BC, %function\n"
    "func_002061BC:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r1, [pc, #20]\n"
    "    mov r3, #4\n"
    "    mov r2, #8\n"
    "    add r0, r0, #24\n"
    "    blx 0x100738\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_002061BC, . - func_002061BC\n");

/* 0x002064F4 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002064F4\n"
    ".type func_002064F4, %function\n"
    "func_002064F4:\n"
    "    ldr r0, [pc, #12]\n"
    "    ldr r0, [r0]\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #44]\n"
    "    bx r1\n"
    ".size func_002064F4, . - func_002064F4\n");

/* 0x00206748 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00206748\n"
    ".type func_00206748, %function\n"
    "func_00206748:\n"
    "    ldr r0, [pc, #32]\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0]\n"
    "    bl func_00339218\n"
    "    tst r0, #-2147483648\n"
    "    ldrne r1, [pc, #16]\n"
    "    cmpne r1, r0\n"
    "    moveq r0, #1\n"
    "    movne r0, #0\n"
    "    pop {r4, pc}\n"
    ".size func_00206748, . - func_00206748\n");

/* 0x00206778 — Single function call wrapper / thunk (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00206778\n"
    ".type func_00206778, %function\n"
    "func_00206778:\n"
    "    ldr r0, [pc, #28]\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0]\n"
    "    ldr r2, [r0]\n"
    "    ldr r2, [r2, #40]\n"
    "    blx r2\n"
    "    lsr r0, r0, #31\n"
    "    eor r0, r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_00206778, . - func_00206778\n");

/* 0x002067A0 — Single function call wrapper / thunk (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002067A0\n"
    ".type func_002067A0, %function\n"
    "func_002067A0:\n"
    "    ldr r0, [pc, #28]\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0]\n"
    "    ldr r3, [r0]\n"
    "    ldr r3, [r3, #60]\n"
    "    blx r3\n"
    "    lsr r0, r0, #31\n"
    "    eor r0, r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_002067A0, . - func_002067A0\n");

/* 0x00206DF0 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00206DF0\n"
    ".type func_00206DF0, %function\n"
    "func_00206DF0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [pc, #20]\n"
    "    mov r1, #0\n"
    "    str r0, [r4]\n"
    "    add r0, r4, #4\n"
    "    bl func_0017895C\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_00206DF0, . - func_00206DF0\n");

/* 0x0020C468 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0020C468\n"
    ".type func_0020C468, %function\n"
    "func_0020C468:\n"
    "    push {lr}\n"
    "    ldr r1, [r1]\n"
    "    sub sp, sp, #12\n"
    "    mov ip, #0\n"
    "    str r1, [sp, #4]\n"
    "    add r1, sp, #4\n"
    "    str ip, [sp]\n"
    "    bl func_0020BBCC\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_0020C468, . - func_0020C468\n");

/* 0x0020C490 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0020C490\n"
    ".type func_0020C490, %function\n"
    "func_0020C490:\n"
    "    push {lr}\n"
    "    ldr r1, [r1]\n"
    "    sub sp, sp, #12\n"
    "    mov ip, #1\n"
    "    str r1, [sp, #4]\n"
    "    add r1, sp, #4\n"
    "    str ip, [sp]\n"
    "    bl func_0020BBCC\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_0020C490, . - func_0020C490\n");

/* 0x0020C830 — Single function call wrapper / thunk (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0020C830\n"
    ".type func_0020C830, %function\n"
    "func_0020C830:\n"
    "    mov r1, #0\n"
    "    strb r1, [r0, #197]\n"
    "    strb r1, [r0, #196]\n"
    "    mov r1, #192\n"
    "    add r0, r0, #4\n"
    "    b 0x166a24\n"
    ".size func_0020C830, . - func_0020C830\n");

/* 0x0020F52C — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0020F52C\n"
    ".type func_0020F52C, %function\n"
    "func_0020F52C:\n"
    "    mov r2, r1\n"
    "    push {r4, lr}\n"
    "    ldrh r1, [r0, #180]\n"
    "    add r0, r0, #172\n"
    "    bl func_0014116C\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_0020F52C, . - func_0020F52C\n");

/* 0x00210E10 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00210E10\n"
    ".type func_00210E10, %function\n"
    "func_00210E10:\n"
    "    push {r0, r1, r2, lr}\n"
    "    mov r3, r2\n"
    "    mov r2, r1\n"
    "    vpush {d0}\n"
    "    vmov.f32 s0, s1\n"
    "    mov r1, sp\n"
    "    add r0, r0, #36\n"
    "    bl func_006AF93C\n"
    "    add sp, sp, #20\n"
    "    pop {pc}\n"
    ".size func_00210E10, . - func_00210E10\n");

/* 0x00210E48 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00210E48\n"
    ".type func_00210E48, %function\n"
    "func_00210E48:\n"
    "    push {r0, r1, r2, lr}\n"
    "    mov r3, r2\n"
    "    mov r2, r1\n"
    "    vpush {d0}\n"
    "    vmov.f32 s0, s1\n"
    "    mov r1, sp\n"
    "    bl func_006AF93C\n"
    "    add sp, sp, #20\n"
    "    pop {pc}\n"
    ".size func_00210E48, . - func_00210E48\n");

/* 0x00211030 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00211030\n"
    ".type func_00211030, %function\n"
    "func_00211030:\n"
    "    mov r1, #0\n"
    "    vldr s0, [pc, #16]\n"
    "    strh r1, [r0, #36]\n"
    "    strh r1, [r0, #38]\n"
    "    vstr s0, [r0, #40]\n"
    "    vstr s0, [r0, #44]\n"
    "    bx lr\n"
    ".size func_00211030, . - func_00211030\n");

/* 0x0021124C — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0021124C\n"
    ".type func_0021124C, %function\n"
    "func_0021124C:\n"
    "    add r0, r0, #752\n"
    "    mov r0, r0\n"
    "    mov r1, #0\n"
    "    vldr s0, [pc, #20]\n"
    "    strh r1, [r0, #36]\n"
    "    strh r1, [r0, #38]\n"
    "    vstr s0, [r0, #40]\n"
    "    vstr s0, [r0, #44]\n"
    "    mov r0, #1\n"
    "    bx lr\n"
    ".size func_0021124C, . - func_0021124C\n");

/* 0x0021244C — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0021244C\n"
    ".type func_0021244C, %function\n"
    "func_0021244C:\n"
    "    movs r3, r0\n"
    "    cmpne r2, #0\n"
    "    cmpne r1, #0\n"
    "    beq .L_func_0021244C_0021246C\n"
    "    ldr r0, [r1]\n"
    "    cmp r0, #0\n"
    "    cmpne r0, r3\n"
    "    bcs .L_func_0021244C_00212470\n"
    ".L_func_0021244C_0021246C:\n"
    "    mov r0, #0\n"
    ".L_func_0021244C_00212470:\n"
    "    bx lr\n"
    ".size func_0021244C, . - func_0021244C\n");

/* 0x00212528 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00212528\n"
    ".type func_00212528, %function\n"
    "func_00212528:\n"
    "    push {r3, lr}\n"
    "    ldr ip, [sp, #8]\n"
    "    str ip, [sp]\n"
    "    ldr ip, [r0]\n"
    "    ldr ip, [ip, #12]\n"
    "    blx ip\n"
    "    pop {r3, pc}\n"
    ".size func_00212528, . - func_00212528\n");

/* 0x00212D3C — Single function call wrapper / thunk (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00212D3C\n"
    ".type func_00212D3C, %function\n"
    "func_00212D3C:\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #4]\n"
    "    cmp r0, #0\n"
    "    mvneq r0, #0\n"
    "    beq .L_func_00212D3C_00212D5C\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #8]\n"
    "    blx r1\n"
    ".L_func_00212D3C_00212D5C:\n"
    "    and r0, r0, #255\n"
    "    pop {r4, pc}\n"
    ".size func_00212D3C, . - func_00212D3C\n");

/* 0x00212FA8 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00212FA8\n"
    ".type func_00212FA8, %function\n"
    "func_00212FA8:\n"
    "    vldr s0, [pc, #16]\n"
    "    vstr s0, [r0]\n"
    "    vstr s0, [r0, #8]\n"
    "    vstr s0, [r0, #4]\n"
    "    vstr s0, [r0, #12]\n"
    "    bx lr\n"
    ".size func_00212FA8, . - func_00212FA8\n");

/* 0x002130CC — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002130CC\n"
    ".type func_002130CC, %function\n"
    "func_002130CC:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    str r1, [r0, #8]\n"
    "    str r1, [r0, #12]\n"
    "    str r1, [r0, #16]\n"
    "    bx lr\n"
    ".size func_002130CC, . - func_002130CC\n");

/* 0x002132FC — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002132FC\n"
    ".type func_002132FC, %function\n"
    "func_002132FC:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #13\n"
    "    ldreq r0, [r0, #408]\n"
    "    movne r0, #0\n"
    "    bx lr\n"
    ".size func_002132FC, . - func_002132FC\n");

/* 0x0021349C — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0021349C\n"
    ".type func_0021349C, %function\n"
    "func_0021349C:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #3\n"
    "    movne r0, #0\n"
    "    bne .L_func_0021349C_002134BC\n"
    "    ldr r0, [r0, #408]\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #136]\n"
    "    bx r1\n"
    ".L_func_0021349C_002134BC:\n"
    "    bx lr\n"
    ".size func_0021349C, . - func_0021349C\n");

/* 0x002137B0 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002137B0\n"
    ".type func_002137B0, %function\n"
    "func_002137B0:\n"
    "    ldr r0, [r0, #560]\n"
    "    cmp r0, #0\n"
    "    ldrneb r2, [r0, #244]\n"
    "    cmpne r2, #0\n"
    "    strneb r1, [r0, #246]\n"
    "    bx lr\n"
    ".size func_002137B0, . - func_002137B0\n");

/* 0x002137C8 — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002137C8\n"
    ".type func_002137C8, %function\n"
    "func_002137C8:\n"
    "    ldr r3, [r0, #560]\n"
    "    cmp r3, #0\n"
    "    beq .L_func_002137C8_002137EC\n"
    "    cmp r1, #8\n"
    "    mov ip, #8\n"
    "    movhi r1, ip\n"
    "    strb r1, [r3, #245]\n"
    "    ldr r0, [r0, #560]\n"
    "    str r2, [r0, #240]\n"
    ".L_func_002137C8_002137EC:\n"
    "    bx lr\n"
    ".size func_002137C8, . - func_002137C8\n");

/* 0x00213AB4 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00213AB4\n"
    ".type func_00213AB4, %function\n"
    "func_00213AB4:\n"
    "    ldrb r2, [r0, #399]\n"
    "    cmp r2, #13\n"
    "    movne r0, #0\n"
    "    bne .L_func_00213AB4_00213ACC\n"
    "    ldr r0, [r0, #408]\n"
    "    b 0x2298ec\n"
    ".L_func_00213AB4_00213ACC:\n"
    "    bx lr\n"
    ".size func_00213AB4, . - func_00213AB4\n");

/* 0x00213AD0 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00213AD0\n"
    ".type func_00213AD0, %function\n"
    "func_00213AD0:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #8\n"
    "    ldreq r0, [r0, #408]\n"
    "    vstreq s0, [r0, #552]\n"
    "    bx lr\n"
    ".size func_00213AD0, . - func_00213AD0\n");

/* 0x00213AE4 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00213AE4\n"
    ".type func_00213AE4, %function\n"
    "func_00213AE4:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #8\n"
    "    ldreq r0, [r0, #408]\n"
    "    vstreq s0, [r0, #548]\n"
    "    bx lr\n"
    ".size func_00213AE4, . - func_00213AE4\n");

/* 0x00213AF8 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00213AF8\n"
    ".type func_00213AF8, %function\n"
    "func_00213AF8:\n"
    "    ldrb r3, [r0, #399]\n"
    "    cmp r3, #3\n"
    "    movne r0, #0\n"
    "    bne .L_func_00213AF8_00213B18\n"
    "    ldr r0, [r0, #408]\n"
    "    ldr r3, [r0]\n"
    "    ldr r3, [r3, #140]\n"
    "    bx r3\n"
    ".L_func_00213AF8_00213B18:\n"
    "    bx lr\n"
    ".size func_00213AF8, . - func_00213AF8\n");

/* 0x00213B1C — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00213B1C\n"
    ".type func_00213B1C, %function\n"
    "func_00213B1C:\n"
    "    push {r3, r4, r5, lr}\n"
    "    ldrb r4, [r0, #399]\n"
    "    ldr ip, [sp, #16]\n"
    "    cmp r4, #3\n"
    "    movne r0, #0\n"
    "    bne .L_func_00213B1C_00213B40\n"
    "    str ip, [sp]\n"
    "    ldr r0, [r0, #408]\n"
    "    bl func_0022F8A4\n"
    ".L_func_00213B1C_00213B40:\n"
    "    pop {r3, r4, r5, pc}\n"
    ".size func_00213B1C, . - func_00213B1C\n");

/* 0x00213C44 — Single function call wrapper / thunk (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00213C44\n"
    ".type func_00213C44, %function\n"
    "func_00213C44:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #15\n"
    "    bne .L_func_00213C44_00213C58\n"
    "    ldr r0, [r0, #408]\n"
    "    b 0x210788\n"
    ".L_func_00213C44_00213C58:\n"
    "    bx lr\n"
    ".size func_00213C44, . - func_00213C44\n");

/* 0x00213C5C — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00213C5C\n"
    ".type func_00213C5C, %function\n"
    "func_00213C5C:\n"
    "    ldrb ip, [r0, #399]\n"
    "    cmp ip, #9\n"
    "    movne r0, #0\n"
    "    bne .L_func_00213C5C_00213C74\n"
    "    ldr r0, [r0, #408]\n"
    "    b 0x21cf64\n"
    ".L_func_00213C5C_00213C74:\n"
    "    bx lr\n"
    ".size func_00213C5C, . - func_00213C5C\n");

/* 0x00213C78 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00213C78\n"
    ".type func_00213C78, %function\n"
    "func_00213C78:\n"
    "    ldrb ip, [r0, #399]\n"
    "    cmp ip, #9\n"
    "    movne r0, #0\n"
    "    bne .L_func_00213C78_00213C90\n"
    "    ldr r0, [r0, #408]\n"
    "    b 0x21cfd4\n"
    ".L_func_00213C78_00213C90:\n"
    "    bx lr\n"
    ".size func_00213C78, . - func_00213C78\n");

/* 0x00213CDC — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00213CDC\n"
    ".type func_00213CDC, %function\n"
    "func_00213CDC:\n"
    "    ldrb r3, [r0, #399]\n"
    "    cmp r3, #9\n"
    "    movne r0, #0\n"
    "    bne .L_func_00213CDC_00213CF4\n"
    "    ldr r0, [r0, #408]\n"
    "    b 0x131860\n"
    ".L_func_00213CDC_00213CF4:\n"
    "    bx lr\n"
    ".size func_00213CDC, . - func_00213CDC\n");

/* 0x00213CF8 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00213CF8\n"
    ".type func_00213CF8, %function\n"
    "func_00213CF8:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #9\n"
    "    movne r0, #0\n"
    "    bne .L_func_00213CF8_00213D10\n"
    "    ldr r0, [r0, #408]\n"
    "    b 0x21cefc\n"
    ".L_func_00213CF8_00213D10:\n"
    "    bx lr\n"
    ".size func_00213CF8, . - func_00213CF8\n");

/* 0x00213D30 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00213D30\n"
    ".type func_00213D30, %function\n"
    "func_00213D30:\n"
    "    ldrb r3, [r0, #399]\n"
    "    cmp r3, #13\n"
    "    movne r0, #0\n"
    "    bne .L_func_00213D30_00213D48\n"
    "    ldr r0, [r0, #408]\n"
    "    b 0x21ffd4\n"
    ".L_func_00213D30_00213D48:\n"
    "    bx lr\n"
    ".size func_00213D30, . - func_00213D30\n");

/* 0x0021416C — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0021416C\n"
    ".type func_0021416C, %function\n"
    "func_0021416C:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #15\n"
    "    bne .L_func_0021416C_00214188\n"
    "    ldr r0, [r0, #408]\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #128]\n"
    "    bx r1\n"
    ".L_func_0021416C_00214188:\n"
    "    bx lr\n"
    ".size func_0021416C, . - func_0021416C\n");

/* 0x0021465C — Single function call wrapper / thunk (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0021465C\n"
    ".type func_0021465C, %function\n"
    "func_0021465C:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #15\n"
    "    bne .L_func_0021465C_00214670\n"
    "    ldr r0, [r0, #408]\n"
    "    b 0x210a28\n"
    ".L_func_0021465C_00214670:\n"
    "    bx lr\n"
    "    push {r4, r5, r6, lr}\n"
    "    add r5, r0, #256\n"
    "    mov r4, r0\n"
    ".size func_0021465C, . - func_0021465C\n");

/* 0x00214864 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00214864\n"
    ".type func_00214864, %function\n"
    "func_00214864:\n"
    "    ldrb r2, [r0, #399]\n"
    "    cmp r2, #9\n"
    "    bne .L_func_00214864_00214884\n"
    "    ldr r0, [r0, #408]\n"
    "    ldr r2, [r0, #192]\n"
    "    bic r2, r2, #67108864\n"
    "    orr r1, r2, r1, lsl #26\n"
    "    str r1, [r0, #192]\n"
    ".L_func_00214864_00214884:\n"
    "    bx lr\n"
    ".size func_00214864, . - func_00214864\n");

/* 0x002148D4 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002148D4\n"
    ".type func_002148D4, %function\n"
    "func_002148D4:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #13\n"
    "    ldreq r0, [r0, #408]\n"
    "    movne r0, #0\n"
    "    vstreq s0, [r0, #480]\n"
    "    moveq r0, #1\n"
    "    bx lr\n"
    ".size func_002148D4, . - func_002148D4\n");

/* 0x002148F0 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002148F0\n"
    ".type func_002148F0, %function\n"
    "func_002148F0:\n"
    "    ldrb r2, [r0, #399]\n"
    "    cmp r2, #13\n"
    "    bne .L_func_002148F0_00214910\n"
    "    ldr r0, [r0, #408]\n"
    "    ldr r2, [r0, #596]\n"
    "    bic r2, r2, #8\n"
    "    orr r1, r2, r1, lsl #3\n"
    "    str r1, [r0, #596]\n"
    ".L_func_002148F0_00214910:\n"
    "    bx lr\n"
    ".size func_002148F0, . - func_002148F0\n");

/* 0x00214914 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00214914\n"
    ".type func_00214914, %function\n"
    "func_00214914:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #14\n"
    "    ldreq r0, [r0, #408]\n"
    "    movne r0, #0\n"
    "    ldreqh r0, [r0, #172]\n"
    "    lsleq r0, r0, #17\n"
    "    lsreq r0, r0, #31\n"
    "    bx lr\n"
    ".size func_00214914, . - func_00214914\n");

/* 0x002149A0 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002149A0\n"
    ".type func_002149A0, %function\n"
    "func_002149A0:\n"
    "    ldrb r2, [r0, #399]\n"
    "    cmp r2, #15\n"
    "    bne .L_func_002149A0_002149C0\n"
    "    ldr r0, [r0, #408]\n"
    "    ldrb r2, [r0, #385]\n"
    "    bic r2, r2, #1\n"
    "    orr r1, r1, r2\n"
    "    strb r1, [r0, #385]\n"
    ".L_func_002149A0_002149C0:\n"
    "    bx lr\n"
    ".size func_002149A0, . - func_002149A0\n");

/* 0x00214A64 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00214A64\n"
    ".type func_00214A64, %function\n"
    "func_00214A64:\n"
    "    ldrb r3, [r0, #399]\n"
    "    cmp r3, #13\n"
    "    movne r0, #0\n"
    "    bne .L_func_00214A64_00214A7C\n"
    "    ldr r0, [r0, #408]\n"
    "    b 0x220160\n"
    ".L_func_00214A64_00214A7C:\n"
    "    bx lr\n"
    ".size func_00214A64, . - func_00214A64\n");

/* 0x00214AEC — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00214AEC\n"
    ".type func_00214AEC, %function\n"
    "func_00214AEC:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #4\n"
    "    bne .L_func_00214AEC_00214B04\n"
    "    ldr r0, [r0, #408]\n"
    "    mov r1, #0\n"
    "    strb r1, [r0, #172]\n"
    ".L_func_00214AEC_00214B04:\n"
    "    bx lr\n"
    ".size func_00214AEC, . - func_00214AEC\n");

/* 0x00214B24 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00214B24\n"
    ".type func_00214B24, %function\n"
    "func_00214B24:\n"
    "    ldrb r3, [r0, #399]\n"
    "    cmp r3, #3\n"
    "    movne r0, #0\n"
    "    bne .L_func_00214B24_00214B3C\n"
    "    ldr r0, [r0, #408]\n"
    "    b 0x22ee4c\n"
    ".L_func_00214B24_00214B3C:\n"
    "    bx lr\n"
    ".size func_00214B24, . - func_00214B24\n");

/* 0x00214E14 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00214E14\n"
    ".type func_00214E14, %function\n"
    "func_00214E14:\n"
    "    ldrb r2, [r0, #399]\n"
    "    cmp r2, #16\n"
    "    movne r0, #0\n"
    "    bne .L_func_00214E14_00214E2C\n"
    "    ldr r0, [r0, #408]\n"
    "    b 0x26aca4\n"
    ".L_func_00214E14_00214E2C:\n"
    "    bx lr\n"
    ".size func_00214E14, . - func_00214E14\n");

/* 0x00214E30 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00214E30\n"
    ".type func_00214E30, %function\n"
    "func_00214E30:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #15\n"
    "    bne .L_func_00214E30_00214E4C\n"
    "    ldr r0, [r0, #408]\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #144]\n"
    "    bx r1\n"
    ".L_func_00214E30_00214E4C:\n"
    "    bx lr\n"
    ".size func_00214E30, . - func_00214E30\n");

/* 0x00214E50 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00214E50\n"
    ".type func_00214E50, %function\n"
    "func_00214E50:\n"
    "    ldrb r2, [r0, #399]\n"
    "    cmp r2, #15\n"
    "    bne .L_func_00214E50_00214E68\n"
    "    ldr r0, [r0, #408]\n"
    "    add r0, r0, #408\n"
    "    b 0x20991c\n"
    ".L_func_00214E50_00214E68:\n"
    "    bx lr\n"
    ".size func_00214E50, . - func_00214E50\n");

/* 0x00214E6C — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00214E6C\n"
    ".type func_00214E6C, %function\n"
    "func_00214E6C:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #5\n"
    "    bne .L_func_00214E6C_00214E84\n"
    "    ldr r0, [r0, #408]\n"
    "    mov r1, #0\n"
    "    strb r1, [r0, #3068]\n"
    ".L_func_00214E6C_00214E84:\n"
    "    bx lr\n"
    ".size func_00214E6C, . - func_00214E6C\n");

/* 0x00215010 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00215010\n"
    ".type func_00215010, %function\n"
    "func_00215010:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #3\n"
    "    movne r0, #0\n"
    "    bne .L_func_00215010_00215028\n"
    "    ldr r0, [r0, #408]\n"
    "    b 0x22ef80\n"
    ".L_func_00215010_00215028:\n"
    "    bx lr\n"
    ".size func_00215010, . - func_00215010\n");

/* 0x00215100 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00215100\n"
    ".type func_00215100, %function\n"
    "func_00215100:\n"
    "    ldrb r2, [r0, #399]\n"
    "    cmp r2, #15\n"
    "    movne r0, #0\n"
    "    bne .L_func_00215100_00215118\n"
    "    ldr r0, [r0, #408]\n"
    "    b 0x20d7ec\n"
    ".L_func_00215100_00215118:\n"
    "    bx lr\n"
    ".size func_00215100, . - func_00215100\n");

/* 0x00215170 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00215170\n"
    ".type func_00215170, %function\n"
    "func_00215170:\n"
    "    ldrb r2, [r0, #399]\n"
    "    cmp r2, #15\n"
    "    movne r0, #0\n"
    "    bne .L_func_00215170_00215188\n"
    "    ldr r0, [r0, #408]\n"
    "    b 0x20d81c\n"
    ".L_func_00215170_00215188:\n"
    "    bx lr\n"
    ".size func_00215170, . - func_00215170\n");

/* 0x002151DC — Single function call wrapper / thunk (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002151DC\n"
    ".type func_002151DC, %function\n"
    "func_002151DC:\n"
    "    ldrb r2, [r0, #399]\n"
    "    cmp r2, #15\n"
    "    bne .L_func_002151DC_002151F0\n"
    "    ldr r0, [r0, #408]\n"
    "    b 0x20d84c\n"
    ".L_func_002151DC_002151F0:\n"
    "    bx lr\n"
    ".size func_002151DC, . - func_002151DC\n");

/* 0x0021522C — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0021522C\n"
    ".type func_0021522C, %function\n"
    "func_0021522C:\n"
    "    ldrb r2, [r0, #399]\n"
    "    cmp r2, #15\n"
    "    bne .L_func_0021522C_0021524C\n"
    "    ldr r0, [r0, #408]\n"
    "    ldrb r2, [r0, #385]\n"
    "    bic r2, r2, #8\n"
    "    orr r1, r2, r1, lsl #3\n"
    "    strb r1, [r0, #385]\n"
    ".L_func_0021522C_0021524C:\n"
    "    bx lr\n"
    ".size func_0021522C, . - func_0021522C\n");

/* 0x002152A4 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002152A4\n"
    ".type func_002152A4, %function\n"
    "func_002152A4:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #13\n"
    "    movne r0, #0\n"
    "    bxne lr\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #408]\n"
    "    mov r1, #1\n"
    "    bl func_002210C4\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_002152A4, . - func_002152A4\n");

/* 0x00215300 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00215300\n"
    ".type func_00215300, %function\n"
    "func_00215300:\n"
    "    ldrb r2, [r0, #399]\n"
    "    cmp r2, #18\n"
    "    movne r0, #0\n"
    "    bne .L_func_00215300_00215318\n"
    "    ldr r0, [r0, #408]\n"
    "    b 0x20ae60\n"
    ".L_func_00215300_00215318:\n"
    "    bx lr\n"
    ".size func_00215300, . - func_00215300\n");

/* 0x00215334 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00215334\n"
    ".type func_00215334, %function\n"
    "func_00215334:\n"
    "    ldrb r2, [r0, #399]\n"
    "    cmp r2, #15\n"
    "    movne r0, #0\n"
    "    bne .L_func_00215334_0021534C\n"
    "    ldr r0, [r0, #408]\n"
    "    b 0x207dd8\n"
    ".L_func_00215334_0021534C:\n"
    "    bx lr\n"
    ".size func_00215334, . - func_00215334\n");

/* 0x002153C0 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002153C0\n"
    ".type func_002153C0, %function\n"
    "func_002153C0:\n"
    "    ldrb ip, [r0, #399]\n"
    "    cmp ip, #13\n"
    "    movne r0, #0\n"
    "    bne .L_func_002153C0_002153D8\n"
    "    ldr r0, [r0, #408]\n"
    "    b 0x221a64\n"
    ".L_func_002153C0_002153D8:\n"
    "    bx lr\n"
    ".size func_002153C0, . - func_002153C0\n");

/* 0x002153F8 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002153F8\n"
    ".type func_002153F8, %function\n"
    "func_002153F8:\n"
    "    ldrb r3, [r0, #399]\n"
    "    cmp r3, #13\n"
    "    movne r0, #0\n"
    "    bne .L_func_002153F8_00215410\n"
    "    ldr r0, [r0, #408]\n"
    "    b 0x221b04\n"
    ".L_func_002153F8_00215410:\n"
    "    bx lr\n"
    ".size func_002153F8, . - func_002153F8\n");

/* 0x00215588 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00215588\n"
    ".type func_00215588, %function\n"
    "func_00215588:\n"
    "    ldrb ip, [r0, #399]\n"
    "    cmp ip, #13\n"
    "    movne r0, #0\n"
    "    bne .L_func_00215588_002155A0\n"
    "    ldr r0, [r0, #408]\n"
    "    b 0x222dd0\n"
    ".L_func_00215588_002155A0:\n"
    "    bx lr\n"
    ".size func_00215588, . - func_00215588\n");

/* 0x002155DC — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002155DC\n"
    ".type func_002155DC, %function\n"
    "func_002155DC:\n"
    "    ldrb ip, [r0, #399]\n"
    "    cmp ip, #13\n"
    "    movne r0, #0\n"
    "    bne .L_func_002155DC_002155F4\n"
    "    ldr r0, [r0, #408]\n"
    "    b 0x223230\n"
    ".L_func_002155DC_002155F4:\n"
    "    bx lr\n"
    ".size func_002155DC, . - func_002155DC\n");

/* 0x002155F8 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002155F8\n"
    ".type func_002155F8, %function\n"
    "func_002155F8:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #13\n"
    "    ldreq r0, [r0, #408]\n"
    "    movne r0, #0\n"
    "    ldreq r0, [r0, #596]\n"
    "    lsleq r0, r0, #20\n"
    "    lsreq r0, r0, #31\n"
    "    bx lr\n"
    ".size func_002155F8, . - func_002155F8\n");

/* 0x00215618 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00215618\n"
    ".type func_00215618, %function\n"
    "func_00215618:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #13\n"
    "    movne r0, #0\n"
    "    bxne lr\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #408]\n"
    "    bl func_002235E0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_00215618, . - func_00215618\n");

/* 0x0021563C — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0021563C\n"
    ".type func_0021563C, %function\n"
    "func_0021563C:\n"
    "    ldrb r3, [r0, #399]\n"
    "    cmp r3, #13\n"
    "    movne r0, #0\n"
    "    bne .L_func_0021563C_00215654\n"
    "    ldr r0, [r0, #408]\n"
    "    b 0x2232b0\n"
    ".L_func_0021563C_00215654:\n"
    "    bx lr\n"
    ".size func_0021563C, . - func_0021563C\n");

/* 0x002156AC — Single function call wrapper / thunk (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002156AC\n"
    ".type func_002156AC, %function\n"
    "func_002156AC:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #15\n"
    "    bne .L_func_002156AC_002156C0\n"
    "    ldr r0, [r0, #408]\n"
    "    b 0x208e74\n"
    ".L_func_002156AC_002156C0:\n"
    "    bx lr\n"
    ".size func_002156AC, . - func_002156AC\n");

/* 0x00215744 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00215744\n"
    ".type func_00215744, %function\n"
    "func_00215744:\n"
    "    ldrb r2, [r0, #399]\n"
    "    cmp r2, #13\n"
    "    movne r0, #0\n"
    "    bne .L_func_00215744_0021575C\n"
    "    ldr r0, [r0, #408]\n"
    "    b 0x225478\n"
    ".L_func_00215744_0021575C:\n"
    "    bx lr\n"
    ".size func_00215744, . - func_00215744\n");

/* 0x0021578C — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0021578C\n"
    ".type func_0021578C, %function\n"
    "func_0021578C:\n"
    "    ldrb r3, [r0, #399]\n"
    "    cmp r3, #13\n"
    "    movne r0, #0\n"
    "    bne .L_func_0021578C_002157A4\n"
    "    ldr r0, [r0, #408]\n"
    "    b 0x2255f0\n"
    ".L_func_0021578C_002157A4:\n"
    "    bx lr\n"
    ".size func_0021578C, . - func_0021578C\n");

/* 0x002157A8 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002157A8\n"
    ".type func_002157A8, %function\n"
    "func_002157A8:\n"
    "    ldrb r3, [r0, #399]\n"
    "    cmp r3, #13\n"
    "    ldreq r0, [r0, #408]\n"
    "    movne r0, #0\n"
    "    streq r1, [r0, #520]\n"
    "    streqb r2, [r0, #524]\n"
    "    moveq r0, #1\n"
    "    bx lr\n"
    ".size func_002157A8, . - func_002157A8\n");

/* 0x00215878 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00215878\n"
    ".type func_00215878, %function\n"
    "func_00215878:\n"
    "    ldrb r2, [r0, #399]\n"
    "    cmp r2, #17\n"
    "    movne r0, #0\n"
    "    bne .L_func_00215878_00215898\n"
    "    ldr r0, [r0, #408]\n"
    "    ldr r2, [r0]\n"
    "    ldr r2, [r2, #176]\n"
    "    bx r2\n"
    ".L_func_00215878_00215898:\n"
    "    bx lr\n"
    ".size func_00215878, . - func_00215878\n");

/* 0x00215B30 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00215B30\n"
    ".type func_00215B30, %function\n"
    "func_00215B30:\n"
    "    ldrb r3, [r0, #399]\n"
    "    cmp r3, #18\n"
    "    movne r0, #0\n"
    "    bne .L_func_00215B30_00215B48\n"
    "    ldr r0, [r0, #408]\n"
    "    b 0x20b410\n"
    ".L_func_00215B30_00215B48:\n"
    "    bx lr\n"
    ".size func_00215B30, . - func_00215B30\n");

/* 0x00215C74 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00215C74\n"
    ".type func_00215C74, %function\n"
    "func_00215C74:\n"
    "    ldrb r3, [r0, #399]\n"
    "    cmp r3, #14\n"
    "    movne r0, #0\n"
    "    bxne lr\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #408]\n"
    "    sub r0, r0, #8\n"
    "    bl func_00256920\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_00215C74, . - func_00215C74\n");

/* 0x00215C9C — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00215C9C\n"
    ".type func_00215C9C, %function\n"
    "func_00215C9C:\n"
    "    ldrb r2, [r0, #399]\n"
    "    cmp r2, #14\n"
    "    movne r0, #0\n"
    "    bxne lr\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #408]\n"
    "    sub r0, r0, #8\n"
    "    bl func_00256994\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_00215C9C, . - func_00215C9C\n");

/* 0x00215E10 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00215E10\n"
    ".type func_00215E10, %function\n"
    "func_00215E10:\n"
    "    ldrb r2, [r0, #399]\n"
    "    cmp r2, #13\n"
    "    ldreq r0, [r0, #408]\n"
    "    movne r0, #0\n"
    "    streq r1, [r0, #540]\n"
    "    moveq r0, #1\n"
    "    bx lr\n"
    ".size func_00215E10, . - func_00215E10\n");

/* 0x0021605C — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0021605C\n"
    ".type func_0021605C, %function\n"
    "func_0021605C:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #8\n"
    "    movne r0, #0\n"
    "    bne .L_func_0021605C_00216074\n"
    "    ldr r0, [r0, #408]\n"
    "    b 0x240d58\n"
    ".L_func_0021605C_00216074:\n"
    "    bx lr\n"
    ".size func_0021605C, . - func_0021605C\n");

/* 0x0021736C — Moderate caller (3 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0021736C\n"
    ".type func_0021736C, %function\n"
    "func_0021736C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_001787EC\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x154a40\n"
    ".size func_0021736C, . - func_0021736C\n");

/* 0x0021929C — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0021929C\n"
    ".type func_0021929C, %function\n"
    "func_0021929C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    add r0, r0, #156\n"
    "    bl func_00167BA8\n"
    "    add r0, r4, #144\n"
    "    bl func_00167BA8\n"
    "    add r1, r4, #156\n"
    "    add r0, r4, #144\n"
    "    strd r0, [r4, #168]\n"
    "    pop {r4, pc}\n"
    ".size func_0021929C, . - func_0021929C\n");

/* 0x002192FC — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002192FC\n"
    ".type func_002192FC, %function\n"
    "func_002192FC:\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #56]\n"
    "    str r1, [r0, #60]\n"
    "    str r1, [r0, #48]\n"
    "    mov r0, r0\n"
    ".size func_002192FC, . - func_002192FC\n");

/* 0x002199F8 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002199F8\n"
    ".type func_002199F8, %function\n"
    "func_002199F8:\n"
    "    push {r4, lr}\n"
    "    add r4, r0, #416\n"
    "    mov r0, r4\n"
    "    bl func_006E3C74\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    mov r0, r0\n"
    ".size func_002199F8, . - func_002199F8\n");

/* 0x0021A518 — Complex caller (4 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0021A518\n"
    ".type func_0021A518, %function\n"
    "func_0021A518:\n"
    "    push {r4, lr}\n"
    "    bl func_00247EC8\n"
    "    add r0, r0, #116\n"
    "    bl func_00130D48\n"
    "    ldr r1, [pc, #12]\n"
    "    add r2, r1, #20\n"
    "    str r2, [r0], #-116\n"
    "    str r1, [r0]\n"
    "    pop {r4, pc}\n"
    ".size func_0021A518, . - func_0021A518\n");

/* 0x0021E780 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0021E780\n"
    ".type func_0021E780, %function\n"
    "func_0021E780:\n"
    "    ldr ip, [sp]\n"
    "    str r2, [r0, #548]\n"
    "    ldr r1, [r1]\n"
    "    add r0, r0, #552\n"
    "    stmia r0!, {r1, r3}\n"
    "    vldmia ip, {s0-s7}\n"
    "    vstmia r0, {s0-s7}\n"
    "    sub r0, r0, #560\n"
    "    mov r0, r0\n"
    ".size func_0021E780, . - func_0021E780\n");

/* 0x00221240 — Moderate caller (3 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00221240\n"
    ".type func_00221240, %function\n"
    "func_00221240:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r0, #624]\n"
    "    cmp r0, #0\n"
    "    beq 0x221268\n"
    "    add r0, r4, #628\n"
    "    bl func_00153DF0\n"
    "    mov r0, #0\n"
    ".size func_00221240, . - func_00221240\n");

/* 0x002236B8 — Moderate caller (3 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002236B8\n"
    ".type func_002236B8, %function\n"
    "func_002236B8:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    add r0, r0, #12\n"
    "    bl func_006B016C\n"
    "    mvn r0, #0\n"
    "    strh r0, [r4, #8]\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x153df0\n"
    ".size func_002236B8, . - func_002236B8\n");

/* 0x00227960 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00227960\n"
    ".type func_00227960, %function\n"
    "func_00227960:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, #0\n"
    "    str r5, [r0], #4\n"
    "    bl func_00201994\n"
    "    mov r1, #384\n"
    "    mvn r0, #0\n"
    "    strh r0, [r1, r4]\n"
    "    strb r5, [r4, #386]\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00227960, . - func_00227960\n");

/* 0x0022B690 — Complex caller (4 calls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0022B690\n"
    ".type func_0022B690, %function\n"
    "func_0022B690:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0021E2C4\n"
    "    add r0, r4, #164\n"
    "    bl func_00153DF0\n"
    ".size func_0022B690, . - func_0022B690\n");

/* 0x0022EE4C — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0022EE4C\n"
    ".type func_0022EE4C, %function\n"
    "func_0022EE4C:\n"
    "    mov r3, #8\n"
    "    add r0, r0, #168\n"
    "    push {r4, lr}\n"
    "    bl func_00141A0C\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_0022EE4C, . - func_0022EE4C\n");

/* 0x0022F8A4 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0022F8A4\n"
    ".type func_0022F8A4, %function\n"
    "func_0022F8A4:\n"
    "    push {lr}\n"
    "    sub sp, sp, #12\n"
    "    ldr ip, [sp, #16]\n"
    "    stm sp, {r2, ip}\n"
    "    bl func_00131AE8\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_0022F8A4, . - func_0022F8A4\n");

/* 0x0022FD84 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0022FD84\n"
    ".type func_0022FD84, %function\n"
    "func_0022FD84:\n"
    "    push {r4, lr}\n"
    "    bl func_0022FB14\n"
    "    ldr r1, [pc, #16]\n"
    "    mov r2, #0\n"
    "    str r1, [r0]\n"
    "    str r2, [r0, #440]\n"
    "    str r2, [r0, #444]\n"
    "    pop {r4, pc}\n"
    ".size func_0022FD84, . - func_0022FD84\n");

/* 0x00237C6C — Moderate caller (3 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00237C6C\n"
    ".type func_00237C6C, %function\n"
    "func_00237C6C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00243500\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x24dc40\n"
    ".size func_00237C6C, . - func_00237C6C\n");

/* 0x0023830C — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0023830C\n"
    ".type func_0023830C, %function\n"
    "func_0023830C:\n"
    "    push {r4, lr}\n"
    "    bl func_00130D48\n"
    "    ldr r1, [pc, #4]\n"
    "    str r1, [r0]\n"
    "    pop {r4, pc}\n"
    ".size func_0023830C, . - func_0023830C\n");

/* 0x002384A0 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002384A0\n"
    ".type func_002384A0, %function\n"
    "func_002384A0:\n"
    "    ldrb r1, [r0, #19]\n"
    "    cmp r1, #1\n"
    "    addeq r0, r0, #1024\n"
    "    addeq r0, r0, #152\n"
    "    movne r0, #0\n"
    "    vstmiaeq r0, {s0-s3}\n"
    "    moveq r0, #1\n"
    "    bx lr\n"
    ".size func_002384A0, . - func_002384A0\n");

/* 0x0023A914 — Moderate caller (3 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0023A914\n"
    ".type func_0023A914, %function\n"
    "func_0023A914:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00238514\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x24dc40\n"
    ".size func_0023A914, . - func_0023A914\n");

/* 0x0023AC34 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0023AC34\n"
    ".type func_0023AC34, %function\n"
    "func_0023AC34:\n"
    "    mov r1, #255\n"
    "    strb r1, [r0]\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #4]\n"
    "    bx lr\n"
    ".size func_0023AC34, . - func_0023AC34\n");

/* 0x0023AC48 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0023AC48\n"
    ".type func_0023AC48, %function\n"
    "func_0023AC48:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r4\n"
    "    bl func_0023AC34\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_0023AC48, . - func_0023AC48\n");

/* 0x0023AC60 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0023AC60\n"
    ".type func_0023AC60, %function\n"
    "func_0023AC60:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    add r0, r4, #1024\n"
    "    add r0, r0, #588\n"
    "    bl func_0014D530\n"
    "    pop {r4, pc}\n"
    ".size func_0023AC60, . - func_0023AC60\n");

/* 0x0023ACF4 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0023ACF4\n"
    ".type func_0023ACF4, %function\n"
    "func_0023ACF4:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r4\n"
    "    bl func_00133C38\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_0023ACF4, . - func_0023ACF4\n");

/* 0x0023B064 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0023B064\n"
    ".type func_0023B064, %function\n"
    "func_0023B064:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    add r0, r4, #1024\n"
    "    add r0, r0, #588\n"
    "    bl func_0014D53C\n"
    "    pop {r4, pc}\n"
    ".size func_0023B064, . - func_0023B064\n");

/* 0x0023B07C — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0023B07C\n"
    ".type func_0023B07C, %function\n"
    "func_0023B07C:\n"
    "    cmp r1, #9\n"
    "    bcs .L_func_0023B07C_0023B094\n"
    "    ldrb r2, [r0, #8]\n"
    "    cmp r2, r1\n"
    "    beq .L_func_0023B07C_0023B094\n"
    "    strb r1, [r0, #8]\n"
    ".L_func_0023B07C_0023B094:\n"
    "    bx lr\n"
    ".size func_0023B07C, . - func_0023B07C\n");

/* 0x0023B0A8 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0023B0A8\n"
    ".type func_0023B0A8, %function\n"
    "func_0023B0A8:\n"
    "    ldr r2, [pc, #16]\n"
    "    str r2, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    mov r2, #0\n"
    "    strb r2, [r0, #8]\n"
    "    bx lr\n"
    ".size func_0023B0A8, . - func_0023B0A8\n");

/* 0x0023B42C — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0023B42C\n"
    ".type func_0023B42C, %function\n"
    "func_0023B42C:\n"
    "    ldr ip, [r0, #104]\n"
    "    cmp r2, #0\n"
    "    str ip, [r1]\n"
    "    ldr ip, [r0, #108]\n"
    "    str ip, [r1, #4]\n"
    "    ldr r3, [r0, #112]\n"
    "    str r3, [r1, #8]\n"
    "    ldrneh r0, [r0, #116]\n"
    "    strneh r0, [r2]\n"
    "    bx lr\n"
    ".size func_0023B42C, . - func_0023B42C\n");

/* 0x0023C664 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0023C664\n"
    ".type func_0023C664, %function\n"
    "func_0023C664:\n"
    "    cmp r0, #0\n"
    "    push {r4, lr}\n"
    "    beq .L_func_0023C664_0023C680\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    "    bne .L_func_0023C664_0023C684\n"
    ".L_func_0023C664_0023C680:\n"
    "    mov r0, #0\n"
    ".L_func_0023C664_0023C684:\n"
    "    pop {r4, pc}\n"
    ".size func_0023C664, . - func_0023C664\n");

/* 0x0023C9F0 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0023C9F0\n"
    ".type func_0023C9F0, %function\n"
    "func_0023C9F0:\n"
    "    ldr r0, [pc, #24]\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0]\n"
    "    bl func_00352B44\n"
    "    tst r0, #-2147483648\n"
    "    movne r0, #0\n"
    "    moveq r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_0023C9F0, . - func_0023C9F0\n");

/* 0x0023CA14 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0023CA14\n"
    ".type func_0023CA14, %function\n"
    "func_0023CA14:\n"
    "    ldr r0, [pc, #24]\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0]\n"
    "    bl func_00352C1C\n"
    "    tst r0, #-2147483648\n"
    "    movne r0, #0\n"
    "    moveq r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_0023CA14, . - func_0023CA14\n");

/* 0x0023CA38 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0023CA38\n"
    ".type func_0023CA38, %function\n"
    "func_0023CA38:\n"
    "    ldr r0, [pc, #24]\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0]\n"
    "    bl func_00352C74\n"
    "    tst r0, #-2147483648\n"
    "    movne r0, #0\n"
    "    moveq r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_0023CA38, . - func_0023CA38\n");

/* 0x0023CA8C — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0023CA8C\n"
    ".type func_0023CA8C, %function\n"
    "func_0023CA8C:\n"
    "    ldr r0, [pc, #24]\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0]\n"
    "    bl func_00352D4C\n"
    "    tst r0, #-2147483648\n"
    "    movne r0, #0\n"
    "    moveq r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_0023CA8C, . - func_0023CA8C\n");

/* 0x0023CBF8 — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0023CBF8\n"
    ".type func_0023CBF8, %function\n"
    "func_0023CBF8:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldr r0, [r0]\n"
    "    b 0x353198\n"
    "    .word 0x0082D2A4\n"
    "    ldr r0, [pc, #24]\n"
    ".size func_0023CBF8, . - func_0023CBF8\n");

/* 0x0023CFF4 — Single function call wrapper / thunk (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0023CFF4\n"
    ".type func_0023CFF4, %function\n"
    "func_0023CFF4:\n"
    "    str r0, [r5]\n"
    "    ldm r1, {r1, r3}\n"
    "    cmp r1, r3\n"
    "    beq 0x23d020\n"
    "    movs r2, r0\n"
    "    ldrneb ip, [r1]\n"
    ".size func_0023CFF4, . - func_0023CFF4\n");

/* 0x0023D00C — Single function call wrapper / thunk (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0023D00C\n"
    ".type func_0023D00C, %function\n"
    "func_0023D00C:\n"
    "    add r1, r1, #1\n"
    "    strneb ip, [r0]\n"
    "    cmp r1, r3\n"
    "    add r0, r2, #1\n"
    "    bne 0x23d004\n"
    "    ldr r0, [r4, #60]\n"
    ".size func_0023D00C, . - func_0023D00C\n");

/* 0x0023E61C — Single function call wrapper / thunk (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0023E61C\n"
    ".type func_0023E61C, %function\n"
    "func_0023E61C:\n"
    "    ldr r0, [r0]\n"
    "    add r0, r0, #32\n"
    "    mov r0, r0\n"
    "    ldr r0, [r0, #48]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_0023E61C_0023E63C\n"
    "    ldr r1, [r1]\n"
    "    b 0x25a7d8\n"
    ".L_func_0023E61C_0023E63C:\n"
    "    bx lr\n"
    ".size func_0023E61C, . - func_0023E61C\n");

/* 0x0023F90C — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0023F90C\n"
    ".type func_0023F90C, %function\n"
    "func_0023F90C:\n"
    "    mov r2, #0\n"
    "    str r2, [r0]\n"
    "    str r2, [r0, #4]\n"
    "    str r2, [r0, #8]\n"
    "    bx lr\n"
    ".size func_0023F90C, . - func_0023F90C\n");

/* 0x0023FB8C — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0023FB8C\n"
    ".type func_0023FB8C, %function\n"
    "func_0023FB8C:\n"
    "    cmp r2, #0\n"
    "    cmpne r3, #0\n"
    "    moveq r0, #0\n"
    "    push {r4, lr}\n"
    "    beq .L_func_0023FB8C_0023FBB0\n"
    "    ldrh r1, [r1]\n"
    "    add r1, r1, r2\n"
    "    bl func_0013CE74\n"
    "    mov r0, #1\n"
    ".L_func_0023FB8C_0023FBB0:\n"
    "    pop {r4, pc}\n"
    ".size func_0023FB8C, . - func_0023FB8C\n");

/* 0x00240B0C — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00240B0C\n"
    ".type func_00240B0C, %function\n"
    "func_00240B0C:\n"
    "    add r0, r0, #148\n"
    "    mov r0, r0\n"
    "    add r0, r0, #36\n"
    "    push {r4, lr}\n"
    "    bl func_00171938\n"
    "    pop {r4, pc}\n"
    ".size func_00240B0C, . - func_00240B0C\n");

/* 0x00240B50 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00240B50\n"
    ".type func_00240B50, %function\n"
    "func_00240B50:\n"
    "    add r0, r0, #148\n"
    "    mov r0, r0\n"
    "    add r0, r0, #36\n"
    "    push {r4, lr}\n"
    "    bl func_006AF80C\n"
    "    pop {r4, pc}\n"
    ".size func_00240B50, . - func_00240B50\n");

/* 0x00242190 — Complex caller (4 calls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00242190\n"
    ".type func_00242190, %function\n"
    "func_00242190:\n"
    "    push {r4, lr}\n"
    "    bl func_0022FB14\n"
    "    ldr r1, [pc, #16]\n"
    "    str r1, [r0], #440\n"
    "    bl func_0013F884\n"
    "    ldr r1, [pc, #8]\n"
    "    str r1, [r0], #-440\n"
    "    pop {r4, pc}\n"
    ".size func_00242190, . - func_00242190\n");

/* 0x00242A80 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00242A80\n"
    ".type func_00242A80, %function\n"
    "func_00242A80:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    add r0, r0, #1024\n"
    "    add r0, r0, #12\n"
    "    bl func_00251FA4\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    mov r0, r0\n"
    ".size func_00242A80, . - func_00242A80\n");

/* 0x00242D1C — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00242D1C\n"
    ".type func_00242D1C, %function\n"
    "func_00242D1C:\n"
    "    push {lr}\n"
    "    sub sp, sp, #28\n"
    "    add ip, sp, #32\n"
    "    vldr s6, [r1]\n"
    "    add r1, sp, #24\n"
    "    vldmia ip, {s0-s5}\n"
    "    vstmia sp, {s0-s6}\n"
    "    bl func_0024866C\n"
    "    add sp, sp, #28\n"
    "    pop {pc}\n"
    ".size func_00242D1C, . - func_00242D1C\n");

/* 0x0024323C — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0024323C\n"
    ".type func_0024323C, %function\n"
    "func_0024323C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    add r0, r0, #1024\n"
    "    add r0, r0, #4\n"
    "    bl func_00251FA4\n"
    "    add r0, r4, #1040\n"
    "    bl func_00251FA4\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    mov r0, r0\n"
    ".size func_0024323C, . - func_0024323C\n");

/* 0x002438A4 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002438A4\n"
    ".type func_002438A4, %function\n"
    "func_002438A4:\n"
    "    push {r4, lr}\n"
    "    bl func_00130D48\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc, #16]\n"
    "    mov r2, #0\n"
    "    str r0, [r1]\n"
    "    mov r0, r1\n"
    "    str r2, [r1, #8]\n"
    "    pop {r4, pc}\n"
    ".size func_002438A4, . - func_002438A4\n");

/* 0x00246B10 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00246B10\n"
    ".type func_00246B10, %function\n"
    "func_00246B10:\n"
    "    lsl r0, r0, #16\n"
    "    lsrs r0, r0, #16\n"
    "    beq .L_func_00246B10_00246B28\n"
    "    lsl r0, r0, #4\n"
    "    add r0, r0, #7\n"
    "    bic r0, r0, #3\n"
    ".L_func_00246B10_00246B28:\n"
    "    bx lr\n"
    ".size func_00246B10, . - func_00246B10\n");

/* 0x0024864C — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0024864C\n"
    ".type func_0024864C, %function\n"
    "func_0024864C:\n"
    "    add r1, r0, #512\n"
    "    ldrh r0, [r1, #50]\n"
    "    lsrs r2, r0, #15\n"
    "    bicne r0, r0, #32768\n"
    "    strneh r0, [r1, #50]\n"
    "    moveq r0, #0\n"
    "    movne r0, #1\n"
    "    bx lr\n"
    ".size func_0024864C, . - func_0024864C\n");

/* 0x0024DFD0 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0024DFD0\n"
    ".type func_0024DFD0, %function\n"
    "func_0024DFD0:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    str r1, [r0, #8]\n"
    "    bx lr\n"
    ".size func_0024DFD0, . - func_0024DFD0\n");

/* 0x0024DFE4 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0024DFE4\n"
    ".type func_0024DFE4, %function\n"
    "func_0024DFE4:\n"
    "    str r1, [r0, #4]\n"
    "    ldr r1, [pc, #12]\n"
    "    str r1, [r0]\n"
    "    ldr r1, [r3]\n"
    "    str r1, [r0, #8]\n"
    "    bx lr\n"
    ".size func_0024DFE4, . - func_0024DFE4\n");

/* 0x0024E3BC — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0024E3BC\n"
    ".type func_0024E3BC, %function\n"
    "func_0024E3BC:\n"
    "    push {r3, lr}\n"
    "    mov r0, #0\n"
    "    str r0, [sp]\n"
    "    and r1, r1, #255\n"
    "    mov r0, sp\n"
    "    bl func_00369180\n"
    "    tst r0, #-2147483648\n"
    "    ldreq r0, [sp]\n"
    "    movne r0, #0\n"
    "    pop {r3, pc}\n"
    ".size func_0024E3BC, . - func_0024E3BC\n");

/* 0x0024E9B8 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0024E9B8\n"
    ".type func_0024E9B8, %function\n"
    "func_0024E9B8:\n"
    "    push {lr}\n"
    "    sub sp, sp, #12\n"
    "    add ip, sp, #16\n"
    "    vldmia ip, {s0-s2}\n"
    "    vstmia sp, {s0-s2}\n"
    "    bl func_0024E5B0\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_0024E9B8, . - func_0024E9B8\n");

/* 0x0024EA90 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0024EA90\n"
    ".type func_0024EA90, %function\n"
    "func_0024EA90:\n"
    "    mov r0, r1\n"
    "    push {r4, lr}\n"
    "    bl func_00369444\n"
    "    lsr r0, r0, #31\n"
    "    eor r0, r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_0024EA90, . - func_0024EA90\n");

/* 0x0024ECB0 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0024ECB0\n"
    ".type func_0024ECB0, %function\n"
    "func_0024ECB0:\n"
    "    push {r4, lr}\n"
    "    ldr r2, [r0, #4]\n"
    "    cmp r2, #0\n"
    "    mov r2, #0\n"
    "    beq .L_func_0024ECB0_0024ECD0\n"
    "    ldr r0, [r0, #8]\n"
    "    bl func_00273B88\n"
    "    mov r2, r0\n"
    ".L_func_0024ECB0_0024ECD0:\n"
    "    mov r0, r2\n"
    "    pop {r4, pc}\n"
    ".size func_0024ECB0, . - func_0024ECB0\n");

/* 0x0024EF00 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0024EF00\n"
    ".type func_0024EF00, %function\n"
    "func_0024EF00:\n"
    "    push {r4, lr}\n"
    "    bl func_00130D48\n"
    "    ldr r2, [pc, #12]\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #8]\n"
    "    str r2, [r0]\n"
    "    pop {r4, pc}\n"
    ".size func_0024EF00, . - func_0024EF00\n");

/* 0x0024FA1C — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0024FA1C\n"
    ".type func_0024FA1C, %function\n"
    "func_0024FA1C:\n"
    "    push {r4, lr}\n"
    "    bl func_00130BD0\n"
    "    ldr r2, [pc, #20]\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #164]\n"
    "    str r2, [r0]\n"
    "    str r1, [r0, #168]\n"
    "    strb r1, [r0, #172]\n"
    "    pop {r4, pc}\n"
    ".size func_0024FA1C, . - func_0024FA1C\n");

/* 0x0024FEDC — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0024FEDC\n"
    ".type func_0024FEDC, %function\n"
    "func_0024FEDC:\n"
    "    add r1, r0, #1024\n"
    "    add r1, r1, #136\n"
    "    add r0, sp, #8\n"
    "    strd r2, [sp, #8]\n"
    "    bl func_00151628\n"
    "    add ip, sp, #240\n"
    ".size func_0024FEDC, . - func_0024FEDC\n");

/* 0x0024FEF4 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0024FEF4\n"
    ".type func_0024FEF4, %function\n"
    "func_0024FEF4:\n"
    "    add r2, sp, #240\n"
    "    add r0, r4, #168\n"
    "    mov r1, #4\n"
    "    mov r3, #8\n"
    "    vstmia ip, {s0-s1}\n"
    "    bl func_00141A0C\n"
    ".size func_0024FEF4, . - func_0024FEF4\n");

/* 0x0024FF0C — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0024FF0C\n"
    ".type func_0024FF0C, %function\n"
    "func_0024FF0C:\n"
    "    vstr s16, [sp, #16]\n"
    "    vstr s16, [sp, #20]\n"
    "    add r2, sp, #16\n"
    "    vstr s16, [sp, #24]\n"
    "    add r0, r4, #168\n"
    "    mov r1, #0\n"
    ".size func_0024FF0C, . - func_0024FF0C\n");

/* 0x002505D8 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002505D8\n"
    ".type func_002505D8, %function\n"
    "func_002505D8:\n"
    "    push {r4, lr}\n"
    "    bl func_0022FB14\n"
    "    ldr r1, [pc, #28]\n"
    "    vldr s0, [pc, #20]\n"
    "    str r1, [r0]\n"
    "    vstr s0, [r0, #440]\n"
    "    vstr s0, [r0, #444]\n"
    "    vstr s0, [r0, #448]\n"
    "    vstr s0, [r0, #452]\n"
    "    pop {r4, pc}\n"
    ".size func_002505D8, . - func_002505D8\n");

/* 0x00250608 — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00250608\n"
    ".type func_00250608, %function\n"
    "func_00250608:\n"
    "    mov r1, #0\n"
    "    vldr s0, [pc, #8]\n"
    "    str r1, [r0, #8]\n"
    "    vstr s0, [r0, #12]\n"
    "    b 0x153df0\n"
    ".size func_00250608, . - func_00250608\n");

/* 0x002506F8 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002506F8\n"
    ".type func_002506F8, %function\n"
    "func_002506F8:\n"
    "    push {r4, lr}\n"
    "    bl func_00130D48\n"
    "    ldr r1, [pc, #20]\n"
    "    vldr s0, [pc, #20]\n"
    "    str r1, [r0]\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #8]\n"
    "    vstr s0, [r0, #12]\n"
    "    pop {r4, pc}\n"
    ".size func_002506F8, . - func_002506F8\n");

/* 0x002509E4 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002509E4\n"
    ".type func_002509E4, %function\n"
    "func_002509E4:\n"
    "    push {r4, lr}\n"
    "    bl func_00130D48\n"
    "    ldr r1, [pc, #4]\n"
    "    str r1, [r0]\n"
    "    pop {r4, pc}\n"
    ".size func_002509E4, . - func_002509E4\n");

/* 0x002509FC — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002509FC\n"
    ".type func_002509FC, %function\n"
    "func_002509FC:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    add r0, r0, #4\n"
    "    bl func_00141244\n"
    "    mov r0, #0\n"
    "    str r0, [r4]\n"
    "    pop {r4, pc}\n"
    ".size func_002509FC, . - func_002509FC\n");

/* 0x00250B48 — Complex caller (5 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00250B48\n"
    ".type func_00250B48, %function\n"
    "func_00250B48:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    add r0, r0, #124\n"
    "    bl func_00172648\n"
    "    add r0, r4, #328\n"
    "    bl func_00172648\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x153df0\n"
    ".size func_00250B48, . - func_00250B48\n");

/* 0x00250F50 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00250F50\n"
    ".type func_00250F50, %function\n"
    "func_00250F50:\n"
    "    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}\n"
    "    mov r6, r3\n"
    "    mov r7, r0\n"
    "    mov r8, r2\n"
    "    vpush {d8}\n"
    "    sub sp, sp, #20\n"
    "    vldr s16, [r1]\n"
    "    ldr r5, [sp, #64]\n"
    "    mov r0, r5\n"
    "    bl func_0013EEEC\n"
    ".size func_00250F50, . - func_00250F50\n");

/* 0x002515E0 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002515E0\n"
    ".type func_002515E0, %function\n"
    "func_002515E0:\n"
    "    push {r4, lr}\n"
    "    bl func_00127958\n"
    "    cmp r0, #1\n"
    "    movne r0, #0\n"
    "    pop {r4, pc}\n"
    ".size func_002515E0, . - func_002515E0\n");

/* 0x002515F4 — Moderate caller (3 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002515F4\n"
    ".type func_002515F4, %function\n"
    "func_002515F4:\n"
    "    push {r4, lr}\n"
    "    bl func_00127958\n"
    "    sub r0, r0, #2\n"
    "    cmp r0, #9\n"
    "    ldrcc pc, [pc, r0, lsl #2]\n"
    "    b 0x251638\n"
    "    eoreq r1, r5, r0, lsr r6\n"
    "    eoreq r1, r5, r0, lsr r6\n"
    ".size func_002515F4, . - func_002515F4\n");

/* 0x00251AB0 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00251AB0\n"
    ".type func_00251AB0, %function\n"
    "func_00251AB0:\n"
    "    ldr r2, [pc, #12]\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #4]\n"
    "    str r2, [r0]\n"
    "    bx lr\n"
    ".size func_00251AB0, . - func_00251AB0\n");

/* 0x00251CC8 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00251CC8\n"
    ".type func_00251CC8, %function\n"
    "func_00251CC8:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r1, #80\n"
    "    bl func_00300AE4\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_00251CC8, . - func_00251CC8\n");

/* 0x002525E8 — Complex caller (4 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002525E8\n"
    ".type func_002525E8, %function\n"
    "func_002525E8:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r2, #39\n"
    "    add r0, r0, #4\n"
    "    bl func_00152104\n"
    "    mov r0, r4\n"
    "    bl func_001693BC\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_002525E8, . - func_002525E8\n");

/* 0x002529C4 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002529C4\n"
    ".type func_002529C4, %function\n"
    "func_002529C4:\n"
    "    ldrsh r1, [r0, #14]\n"
    "    cmp r1, #0\n"
    "    subgt r1, r1, #1\n"
    "    strgth r1, [r0, #14]\n"
    "    ldrh r1, [r0, #12]\n"
    "    add r1, r1, #1\n"
    "    strh r1, [r0, #12]\n"
    "    bx lr\n"
    ".size func_002529C4, . - func_002529C4\n");

/* 0x00255224 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00255224\n"
    ".type func_00255224, %function\n"
    "func_00255224:\n"
    "    ldr r2, [r1]\n"
    "    str r2, [r0]\n"
    "    ldr r2, [r1, #4]\n"
    "    str r2, [r0, #4]\n"
    "    ldr r1, [r1, #8]\n"
    "    str r1, [r0, #8]\n"
    "    mov r1, #1\n"
    "    strb r1, [r0, #34]\n"
    "    bx lr\n"
    ".size func_00255224, . - func_00255224\n");

/* 0x00257468 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00257468\n"
    ".type func_00257468, %function\n"
    "func_00257468:\n"
    "    push {r4, lr}\n"
    "    bl func_00264344\n"
    "    ldr r2, [pc, #16]\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #152]\n"
    "    str r2, [r0]\n"
    "    str r1, [r0, #156]\n"
    "    pop {r4, pc}\n"
    ".size func_00257468, . - func_00257468\n");

/* 0x00259B98 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00259B98\n"
    ".type func_00259B98, %function\n"
    "func_00259B98:\n"
    "    ldr r2, [r0]\n"
    "    mov r0, #1\n"
    "    vldmia r1, {s0-s4}\n"
    "    add r2, r2, #248\n"
    "    vstmia r2, {s0-s4}\n"
    "    bx lr\n"
    ".size func_00259B98, . - func_00259B98\n");

/* 0x00259CB8 — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00259CB8\n"
    ".type func_00259CB8, %function\n"
    "func_00259CB8:\n"
    "    ldr r0, [r0]\n"
    "    ldr r2, [r0, #1168]\n"
    "    cmp r2, r1\n"
    "    movls r0, #0\n"
    "    bls .L_func_00259CB8_00259CDC\n"
    "    add r1, r1, r1, lsl #1\n"
    "    add r0, r0, r1, lsl #3\n"
    "    add r0, r0, #1024\n"
    "    add r0, r0, #152\n"
    ".L_func_00259CB8_00259CDC:\n"
    "    bx lr\n"
    ".size func_00259CB8, . - func_00259CB8\n");

/* 0x0025E81C — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0025E81C\n"
    ".type func_0025E81C, %function\n"
    "func_0025E81C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r2\n"
    "    bl func_006EB490\n"
    "    cmp r0, #0\n"
    "    beq .L_func_0025E81C_0025E83C\n"
    "    ldr r0, [r0, #20]\n"
    "    strb r4, [r0, #1038]\n"
    "    mov r0, #1\n"
    ".L_func_0025E81C_0025E83C:\n"
    "    pop {r4, pc}\n"
    ".size func_0025E81C, . - func_0025E81C\n");

/* 0x0025E900 — Complex caller (4 calls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0025E900\n"
    ".type func_0025E900, %function\n"
    "func_0025E900:\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #32]\n"
    "    bl func_0020303C\n"
    "    bl func_001676FC\n"
    "    add r0, r0, #3\n"
    "    bic r0, r0, #3\n"
    "    add r0, r0, #40\n"
    "    pop {r4, pc}\n"
    ".size func_0025E900, . - func_0025E900\n");

/* 0x0025EB24 — Complex caller (4 calls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0025EB24\n"
    ".type func_0025EB24, %function\n"
    "func_0025EB24:\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #32]\n"
    "    bl func_0020303C\n"
    "    bl func_001676FC\n"
    "    add r0, r0, #3\n"
    "    bic r0, r0, #3\n"
    "    add r0, r0, #56\n"
    "    pop {r4, pc}\n"
    ".size func_0025EB24, . - func_0025EB24\n");

/* 0x0025F288 — Complex caller (4 calls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0025F288\n"
    ".type func_0025F288, %function\n"
    "func_0025F288:\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #32]\n"
    "    bl func_0020303C\n"
    "    bl func_001676FC\n"
    "    add r0, r0, #3\n"
    "    bic r0, r0, #3\n"
    "    add r0, r0, #44\n"
    "    pop {r4, pc}\n"
    ".size func_0025F288, . - func_0025F288\n");

/* 0x0025F5F0 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0025F5F0\n"
    ".type func_0025F5F0, %function\n"
    "func_0025F5F0:\n"
    "    mov r2, #0\n"
    "    mvn r1, #0\n"
    "    str r2, [r0]\n"
    "    strh r1, [r0, #4]\n"
    "    strh r1, [r0, #6]\n"
    "    str r2, [r0, #8]\n"
    "    bx lr\n"
    ".size func_0025F5F0, . - func_0025F5F0\n");

/* 0x0025FD28 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0025FD28\n"
    ".type func_0025FD28, %function\n"
    "func_0025FD28:\n"
    "    vldr s0, [pc, #20]\n"
    "    add r1, r0, #2048\n"
    "    vstr s0, [r1, #160]\n"
    "    ldr r1, [r0, #2232]\n"
    "    bic r1, r1, #1\n"
    "    str r1, [r0, #2232]\n"
    "    bx lr\n"
    ".size func_0025FD28, . - func_0025FD28\n");

/* 0x005804AC — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005804AC\n"
    ".type func_005804AC, %function\n"
    "func_005804AC:\n"
    "    mov r1, #5\n"
    "    str r1, [r0, #776]\n"
    "    str r1, [r0, #780]\n"
    "    str r1, [r0, #784]\n"
    "    str r1, [r0, #788]\n"
    "    str r1, [r0, #792]\n"
    "    bx lr\n"
    ".size func_005804AC, . - func_005804AC\n");

/* 0x0058119C — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0058119C\n"
    ".type func_0058119C, %function\n"
    "func_0058119C:\n"
    "    ldr r2, [r0, #896]\n"
    "    cmp r1, #0\n"
    "    orrne r1, r2, #1\n"
    "    biceq r1, r2, #1\n"
    "    str r1, [r0, #896]\n"
    "    bx lr\n"
    ".size func_0058119C, . - func_0058119C\n");

/* 0x005822B8 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005822B8\n"
    ".type func_005822B8, %function\n"
    "func_005822B8:\n"
    "    add r0, r0, #88\n"
    "    mov r0, r0\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00219310\n"
    "    mov r1, #0\n"
    "    strb r1, [r4, #53]\n"
    "    str r1, [r4, #48]\n"
    "    pop {r4, pc}\n"
    ".size func_005822B8, . - func_005822B8\n");

/* 0x00582B88 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00582B88\n"
    ".type func_00582B88, %function\n"
    "func_00582B88:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00219310\n"
    "    mov r0, #0\n"
    "    strb r0, [r4, #53]\n"
    "    str r0, [r4, #48]\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_00582B88, . - func_00582B88\n");

/* 0x00586084 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00586084\n"
    ".type func_00586084, %function\n"
    "func_00586084:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00562620\n"
    "    cmp r0, #0\n"
    "    beq .L_005860A0\n"
    "    mov r0, #1\n"
    "    strb r0, [r4, #342]\n"
    ".L_005860A0:\n"
    "    pop {r4, pc}\n"
    ".size func_00586084, . - func_00586084\n");

/* 0x0058B140 — Complex caller (4 calls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0058B140\n"
    ".type func_0058B140, %function\n"
    "func_0058B140:\n"
    "    push {r4, lr}\n"
    "    bl func_003D8BA0\n"
    "    add r0, r0, #224\n"
    "    bl func_003D8BA0\n"
    "    sub r0, r0, #224\n"
    "    pop {r4, pc}\n"
    ".size func_0058B140, . - func_0058B140\n");

/* 0x0058C27C — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0058C27C\n"
    ".type func_0058C27C, %function\n"
    "func_0058C27C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [pc, #24]\n"
    "    ldr r1, [pc, #16]\n"
    "    ldr r0, [r0]\n"
    "    bl func_006715A4\n"
    "    str r0, [r4, #52]\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_0058C27C, . - func_0058C27C\n");

/* 0x0058C70C — Complex caller (4 calls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0058C70C\n"
    ".type func_0058C70C, %function\n"
    "func_0058C70C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    add r0, r0, #4\n"
    "    bl func_0021A24C\n"
    "    add r0, r4, #44\n"
    "    bl func_00153DF0\n"
    ".size func_0058C70C, . - func_0058C70C\n");

/* 0x0058CF58 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0058CF58\n"
    ".type func_0058CF58, %function\n"
    "func_0058CF58:\n"
    "    cmp r3, #0\n"
    "    moveq r1, #1\n"
    "    streqb r1, [r0]\n"
    "    mov r0, #1\n"
    "    bx lr\n"
    ".size func_0058CF58, . - func_0058CF58\n");

/* 0x00590BC8 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00590BC8\n"
    ".type func_00590BC8, %function\n"
    "func_00590BC8:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00590BC0\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_00590BC8, . - func_00590BC8\n");

/* 0x00593230 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00593230\n"
    ".type func_00593230, %function\n"
    "func_00593230:\n"
    "    push {r3, lr}\n"
    "    mov r3, #160\n"
    "    str r3, [sp]\n"
    "    mov r3, #3\n"
    "    bl func_00592BA0\n"
    "    pop {r3, pc}\n"
    ".size func_00593230, . - func_00593230\n");

/* 0x005944B0 — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005944B0\n"
    ".type func_005944B0, %function\n"
    "func_005944B0:\n"
    "    ldr r1, [pc, #8]\n"
    "    mov r3, #12\n"
    "    mov r2, #600\n"
    "    b 0x1002bc\n"
    "    .word 0x00585B08\n"
    ".size func_005944B0, . - func_005944B0\n");

/* 0x005949EC — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005949EC\n"
    ".type func_005949EC, %function\n"
    "func_005949EC:\n"
    "    push {r4, lr}\n"
    "    bl func_005949D8\n"
    "    mov r4, r0\n"
    "    ldr r0, [pc, #16]\n"
    "    str r0, [r4]\n"
    "    mov r0, r4\n"
    "    mov r0, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_005949EC, . - func_005949EC\n");

/* 0x00595060 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00595060\n"
    ".type func_00595060, %function\n"
    "func_00595060:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00219310\n"
    "    mov r0, #1\n"
    "    str r0, [r4, #48]\n"
    "    pop {r4, pc}\n"
    ".size func_00595060, . - func_00595060\n");

/* 0x00595148 — Complex caller (4 calls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00595148\n"
    ".type func_00595148, %function\n"
    "func_00595148:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0021A24C\n"
    "    add r0, r4, #40\n"
    "    bl func_00153DF0\n"
    ".size func_00595148, . - func_00595148\n");

/* 0x00595BA4 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00595BA4\n"
    ".type func_00595BA4, %function\n"
    "func_00595BA4:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r1, #504\n"
    "    bl func_00300AE4\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_00595BA4, . - func_00595BA4\n");

/* 0x00597264 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00597264\n"
    ".type func_00597264, %function\n"
    "func_00597264:\n"
    "    vldr s0, [pc, #24]\n"
    "    mov r1, #0\n"
    "    vstr s0, [r0, #12]\n"
    "    vstr s0, [r0, #16]\n"
    "    strb r1, [r0, #20]\n"
    "    strb r1, [r0, #21]\n"
    "    strb r1, [r0, #23]\n"
    "    bx lr\n"
    ".size func_00597264, . - func_00597264\n");

/* 0x0059A994 — Single function call wrapper / thunk (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0059A994\n"
    ".type func_0059A994, %function\n"
    "func_0059A994:\n"
    "    ldrb r2, [r0, #44]\n"
    "    cmp r2, #1\n"
    "    beq .L_0059A9B0\n"
    "    cmp r2, #2\n"
    "    moveq r1, #0\n"
    "    streqb r1, [r0, #44]\n"
    "    bx lr\n"
    ".L_0059A9B0:\n"
    "    add r0, r0, #8\n"
    "    b 0x13f3ac\n"
    ".size func_0059A994, . - func_0059A994\n");

/* 0x0059AAE4 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0059AAE4\n"
    ".type func_0059AAE4, %function\n"
    "func_0059AAE4:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0059A9B8\n"
    "    mov r0, #2\n"
    "    strb r0, [r4, #44]\n"
    "    pop {r4, pc}\n"
    ".size func_0059AAE4, . - func_0059AAE4\n");

/* 0x0059AB28 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0059AB28\n"
    ".type func_0059AB28, %function\n"
    "func_0059AB28:\n"
    "    add r0, r0, #8\n"
    "    push {r4, lr}\n"
    "    mov r0, r0\n"
    "    sub r0, r0, #8\n"
    "    pop {r4, pc}\n"
    ".size func_0059AB28, . - func_0059AB28\n");

/* 0x0059ACB8 — Moderate caller (3 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0059ACB8\n"
    ".type func_0059ACB8, %function\n"
    "func_0059ACB8:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00599618\n"
    "    mov r1, r0\n"
    "    add r0, r4, #212\n"
    "    pop {r4, lr}\n"
    "    mov r2, #60\n"
    "    b 0x1527a4\n"
    ".size func_0059ACB8, . - func_0059ACB8\n");

/* 0x0059AD94 — Moderate caller (3 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0059AD94\n"
    ".type func_0059AD94, %function\n"
    "func_0059AD94:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0059AB3C\n"
    "    mov r1, r0\n"
    "    add r0, r4, #212\n"
    "    pop {r4, lr}\n"
    "    mov r2, #60\n"
    "    b 0x1527a4\n"
    ".size func_0059AD94, . - func_0059AD94\n");

/* 0x0059ADB4 — Moderate caller (3 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0059ADB4\n"
    ".type func_0059ADB4, %function\n"
    "func_0059ADB4:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0059AB48\n"
    "    mov r1, r0\n"
    "    add r0, r4, #212\n"
    "    pop {r4, lr}\n"
    "    mov r2, #60\n"
    "    b 0x1527a4\n"
    ".size func_0059ADB4, . - func_0059ADB4\n");

/* 0x0059EF80 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0059EF80\n"
    ".type func_0059EF80, %function\n"
    "func_0059EF80:\n"
    "    vldr s0, [pc, #24]\n"
    "    vldr s1, [pc, #24]\n"
    "    add r2, r0, #12\n"
    "    mov r1, #0\n"
    "    vstmia r2, {s0-s1}\n"
    "    strb r1, [r0, #20]\n"
    "    strb r1, [r0, #21]\n"
    "    bx lr\n"
    ".size func_0059EF80, . - func_0059EF80\n");

/* 0x005A3344 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005A3344\n"
    ".type func_005A3344, %function\n"
    "func_005A3344:\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_005A335C\n"
    "    ldr r2, [r0]\n"
    "    ldr r2, [r2, #36]\n"
    "    bx r2\n"
    ".L_005A335C:\n"
    "    bx lr\n"
    ".size func_005A3344, . - func_005A3344\n");

/* 0x005A3360 — Single function call wrapper / thunk (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005A3360\n"
    ".type func_005A3360, %function\n"
    "func_005A3360:\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_005A337C\n"
    "    ldr r2, [r0]\n"
    "    ldr r2, [r2, #20]\n"
    "    blx r2\n"
    ".L_005A337C:\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_005A3360, . - func_005A3360\n");

/* 0x005A3580 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005A3580\n"
    ".type func_005A3580, %function\n"
    "func_005A3580:\n"
    "    add r2, r0, #52\n"
    "    vstmia r2, {s0-s2}\n"
    "    vstr s3, [r0, #64]\n"
    "    strb r1, [r0, #68]\n"
    "    ldrb r1, [r0, #84]\n"
    "    orr r1, r1, #8\n"
    "    strb r1, [r0, #84]\n"
    "    bx lr\n"
    ".size func_005A3580, . - func_005A3580\n");

/* 0x005A35A0 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005A35A0\n"
    ".type func_005A35A0, %function\n"
    "func_005A35A0:\n"
    "    add r2, r0, #32\n"
    "    vstmia r2, {s0-s2}\n"
    "    vstr s3, [r0, #44]\n"
    "    strb r1, [r0, #48]\n"
    "    ldrb r1, [r0, #84]\n"
    "    orr r1, r1, #4\n"
    "    strb r1, [r0, #84]\n"
    "    bx lr\n"
    ".size func_005A35A0, . - func_005A35A0\n");

/* 0x005A363C — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005A363C\n"
    ".type func_005A363C, %function\n"
    "func_005A363C:\n"
    "    ldrb r2, [r0, #84]\n"
    "    add r3, r0, #72\n"
    "    vstmia r3, {s0-s1}\n"
    "    strb r1, [r0, #80]\n"
    "    orr r1, r2, #16\n"
    "    strb r1, [r0, #84]\n"
    "    bx lr\n"
    ".size func_005A363C, . - func_005A363C\n");

/* 0x005A5178 — Single function call wrapper / thunk (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005A5178\n"
    ".type func_005A5178, %function\n"
    "func_005A5178:\n"
    "    sub r0, r0, #2\n"
    "    cmp r0, #5\n"
    "    ldrcc pc, [pc, r0, lsl #2]\n"
    "    b 0x5a51c4\n"
    "    .word 0x005A519C\n"
    "    subeqs r5, sl, r4, lsr #3\n"
    ".size func_005A5178, . - func_005A5178\n");

/* 0x005B582C — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B582C\n"
    ".type func_005B582C, %function\n"
    "func_005B582C:\n"
    "    push {r4, lr}\n"
    "    ldrsb r2, [r1, #8]\n"
    "    ldr r0, [r1]\n"
    "    vldr s0, [r1, #4]\n"
    "    mov r1, r2\n"
    "    bl func_0049CCC8\n"
    "    mov r0, #0\n"
    "    pop {r4, pc}\n"
    ".size func_005B582C, . - func_005B582C\n");

/* 0x005B5FF8 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B5FF8\n"
    ".type func_005B5FF8, %function\n"
    "func_005B5FF8:\n"
    "    ldr r1, [r0, #512]\n"
    "    cmp r1, #0\n"
    "    ble .L_005B6014\n"
    "    sub r1, r1, #1\n"
    "    str r1, [r0, #512]\n"
    "    add r0, r0, r1, lsl #3\n"
    "    bx lr\n"
    ".L_005B6014:\n"
    "    mov r0, #0\n"
    "    bx lr\n"
    ".size func_005B5FF8, . - func_005B5FF8\n");

/* 0x005B601C — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B601C\n"
    ".type func_005B601C, %function\n"
    "func_005B601C:\n"
    "    cmp r1, #0\n"
    "    beq .L_005B6028\n"
    "    b 0x5b6030\n"
    ".L_005B6028:\n"
    "    mov r0, #0\n"
    "    bx lr\n"
    ".size func_005B601C, . - func_005B601C\n");

/* 0x005B605C — Complex caller (4 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B605C\n"
    ".type func_005B605C, %function\n"
    "func_005B605C:\n"
    "    push {lr}\n"
    "    bl func_005B98C0\n"
    "    cmp r0, #0\n"
    "    beq .L_005B6078\n"
    "    bl func_005B615C\n"
    "    mov r0, #1\n"
    "    pop {pc}\n"
    ".L_005B6078:\n"
    "    mov r0, #0\n"
    "    pop {pc}\n"
    ".size func_005B605C, . - func_005B605C\n");

/* 0x005B60AC — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B60AC\n"
    ".type func_005B60AC, %function\n"
    "func_005B60AC:\n"
    "    sub sp, sp, #4\n"
    "    ldrsb r0, [r1]\n"
    "    str r0, [sp]\n"
    "    add sp, sp, #4\n"
    "    bx lr\n"
    ".size func_005B60AC, . - func_005B60AC\n");

/* 0x005B60C0 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B60C0\n"
    ".type func_005B60C0, %function\n"
    "func_005B60C0:\n"
    "    sub sp, sp, #4\n"
    "    ldrb r0, [r1]\n"
    "    str r0, [sp]\n"
    "    ldrb r0, [sp]\n"
    "    add sp, sp, #4\n"
    "    bx lr\n"
    ".size func_005B60C0, . - func_005B60C0\n");

/* 0x005B60D8 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B60D8\n"
    ".type func_005B60D8, %function\n"
    "func_005B60D8:\n"
    "    vcvt.s32.f32 s0, s0\n"
    "    vmov r1, s0\n"
    "    sxtb r1, r1\n"
    "    mov r0, r0\n"
    "    mov r2, #0\n"
    "    strb r2, [r0]\n"
    "    strb r1, [r0, #4]\n"
    "    bx lr\n"
    ".size func_005B60D8, . - func_005B60D8\n");

/* 0x005B61A4 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B61A4\n"
    ".type func_005B61A4, %function\n"
    "func_005B61A4:\n"
    "    vcvt.s32.f32 s0, s0\n"
    "    vmov r1, s0\n"
    "    sxth r1, r1\n"
    "    mov r0, r0\n"
    "    mov r2, #2\n"
    "    strb r2, [r0]\n"
    "    strh r1, [r0, #4]\n"
    "    bx lr\n"
    ".size func_005B61A4, . - func_005B61A4\n");

/* 0x005B6250 — Single function call wrapper / thunk (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B6250\n"
    ".type func_005B6250, %function\n"
    "func_005B6250:\n"
    "    ldrb r0, [r0]\n"
    "    cmp r0, #7\n"
    "    ldrcc pc, [pc, r0, lsl #2]\n"
    "    b 0x5b6538\n"
    "    .word 0x005B627C\n"
    "    .word 0x005B62E0\n"
    ".size func_005B6250, . - func_005B6250\n");

/* 0x005B6540 — Single function call wrapper / thunk (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B6540\n"
    ".type func_005B6540, %function\n"
    "func_005B6540:\n"
    "    push {lr}\n"
    "    ldrb r1, [r0]\n"
    "    cmp r1, #7\n"
    "    ldrcc pc, [pc, r1, lsl #2]\n"
    "    b 0x5b663c\n"
    "    .word 0x005B6570\n"
    "    .word 0x005B658C\n"
    "    .word 0x005B65A8\n"
    "    .word 0x005B65C4\n"
    ".size func_005B6540, . - func_005B6540\n");

/* 0x005B6648 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B6648\n"
    ".type func_005B6648, %function\n"
    "func_005B6648:\n"
    "    ldrb r2, [r1]\n"
    "    strb r2, [r0]\n"
    "    ldr r1, [r1, #4]\n"
    "    str r1, [r0, #4]\n"
    "    bx lr\n"
    ".size func_005B6648, . - func_005B6648\n");

/* 0x005B6724 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B6724\n"
    ".type func_005B6724, %function\n"
    "func_005B6724:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0040F420\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    mov r0, r0\n"
    ".size func_005B6724, . - func_005B6724\n");

/* 0x005B6828 — Complex caller (4 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B6828\n"
    ".type func_005B6828, %function\n"
    "func_005B6828:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r2]\n"
    "    bl func_00669940\n"
    "    bl func_004148A8\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    mov r0, r0\n"
    ".size func_005B6828, . - func_005B6828\n");

/* 0x005B6A68 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B6A68\n"
    ".type func_005B6A68, %function\n"
    "func_005B6A68:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_003AF6F4\n"
    "    ldrh r1, [r0]\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    mov r0, r0\n"
    ".size func_005B6A68, . - func_005B6A68\n");

/* 0x005B6B6C — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B6B6C\n"
    ".type func_005B6B6C, %function\n"
    "func_005B6B6C:\n"
    "    mov r3, r0\n"
    "    push {lr}\n"
    "    mov r0, r3\n"
    "    bl func_005B6128\n"
    "    mov r0, r3\n"
    "    pop {pc}\n"
    ".size func_005B6B6C, . - func_005B6B6C\n");

/* 0x005B6B84 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B6B84\n"
    ".type func_005B6B84, %function\n"
    "func_005B6B84:\n"
    "    mov r3, r0\n"
    "    push {lr}\n"
    "    mov r0, r3\n"
    "    bl func_005B61DC\n"
    "    mov r0, r3\n"
    "    pop {pc}\n"
    ".size func_005B6B84, . - func_005B6B84\n");

/* 0x005B7F90 — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B7F90\n"
    ".type func_005B7F90, %function\n"
    "func_005B7F90:\n"
    "    mov r3, r0\n"
    "    push {lr}\n"
    "    ldrb r1, [r3]\n"
    "    cmp r1, #7\n"
    "    ldrcc pc, [pc, r1, lsl #2]\n"
    "    b 0x5b806c\n"
    "    .word 0x005B7FC4\n"
    "    ldreqsb r7, [fp], #-252\n"
    ".size func_005B7F90, . - func_005B7F90\n");

/* 0x005B822C — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B822C\n"
    ".type func_005B822C, %function\n"
    "func_005B822C:\n"
    "    mov r3, r0\n"
    "    push {lr}\n"
    "    ldrb r1, [r3]\n"
    "    cmp r1, #7\n"
    "    ldrcc pc, [pc, r1, lsl #2]\n"
    "    b 0x5b8374\n"
    "    .word 0x005B8260\n"
    "    .word 0x005B8288\n"
    ".size func_005B822C, . - func_005B822C\n");

/* 0x005B8CE8 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B8CE8\n"
    ".type func_005B8CE8, %function\n"
    "func_005B8CE8:\n"
    "    sub sp, sp, #4\n"
    "    ldrb r0, [r1, #1]\n"
    "    strb r0, [sp]\n"
    "    ldrb r0, [r1]\n"
    "    strb r0, [sp, #1]\n"
    "    ldrsh r0, [sp]\n"
    "    add sp, sp, #4\n"
    "    bx lr\n"
    ".size func_005B8CE8, . - func_005B8CE8\n");

/* 0x005B9A40 — Moderate caller (3 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B9A40\n"
    ".type func_005B9A40, %function\n"
    "func_005B9A40:\n"
    "    push {lr}\n"
    "    bl func_005B5E40\n"
    "    cmp r0, #0\n"
    "    beq .L_005B9A58\n"
    "    pop {lr}\n"
    "    b 0x5b6540\n"
    ".L_005B9A58:\n"
    "    mov r0, #0\n"
    "    pop {pc}\n"
    ".size func_005B9A40, . - func_005B9A40\n");

/* 0x005B9A60 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B9A60\n"
    ".type func_005B9A60, %function\n"
    "func_005B9A60:\n"
    "    push {r4, lr}\n"
    "    ldr r1, [pc, #24]\n"
    "    mov r3, #64\n"
    "    mov r2, #8\n"
    "    blx 0x1002c4\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #512]\n"
    "    str r1, [r0, #516]\n"
    "    pop {r4, pc}\n"
    ".size func_005B9A60, . - func_005B9A60\n");

/* 0x005B9B00 — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B9B00\n"
    ".type func_005B9B00, %function\n"
    "func_005B9B00:\n"
    "    ldr r2, [r0]\n"
    "    cmp r2, #0\n"
    "    beq .L_005B9B1C\n"
    "    ldr r0, [r0, #8]\n"
    "    lsr r1, r0, #3\n"
    "    mov r0, r2\n"
    "    b 0x300ae4\n"
    ".L_005B9B1C:\n"
    "    bx lr\n"
    ".size func_005B9B00, . - func_005B9B00\n");

/* 0x005B9CA0 — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B9CA0\n"
    ".type func_005B9CA0, %function\n"
    "func_005B9CA0:\n"
    "    cmp r0, #0\n"
    "    beq .L_005B9CAC\n"
    "    b 0x5b9b28\n"
    ".L_005B9CAC:\n"
    "    mov r0, #0\n"
    "    bx lr\n"
    ".size func_005B9CA0, . - func_005B9CA0\n");

/* 0x005BD860 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005BD860\n"
    ".type func_005BD860, %function\n"
    "func_005BD860:\n"
    "    push {r3, lr}\n"
    "    mov r2, #1\n"
    "    str r1, [sp]\n"
    "    mov r1, sp\n"
    "    bl func_005BD4EC\n"
    "    pop {r3, pc}\n"
    ".size func_005BD860, . - func_005BD860\n");

/* 0x005BE118 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005BE118\n"
    ".type func_005BE118, %function\n"
    "func_005BE118:\n"
    "    ldr r2, [r1]\n"
    "    str r2, [r0, #1988]\n"
    "    ldr r2, [r1, #4]\n"
    "    str r2, [r0, #1992]\n"
    "    ldr r1, [r1, #8]\n"
    "    str r1, [r0, #1996]\n"
    "    bx lr\n"
    ".size func_005BE118, . - func_005BE118\n");

/* 0x005BE16C — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005BE16C\n"
    ".type func_005BE16C, %function\n"
    "func_005BE16C:\n"
    "    add r0, r0, #1024\n"
    "    vldr s0, [pc, #16]\n"
    "    add r0, r0, #964\n"
    "    vstr s0, [r0]\n"
    "    vstr s0, [r0, #4]\n"
    "    vstr s0, [r0, #8]\n"
    "    bx lr\n"
    ".size func_005BE16C, . - func_005BE16C\n");

/* 0x005C3B6C — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005C3B6C\n"
    ".type func_005C3B6C, %function\n"
    "func_005C3B6C:\n"
    "    ldr r2, [r1]\n"
    "    add r0, r0, #15360\n"
    "    add r0, r0, #4\n"
    "    str r2, [r0]\n"
    "    ldr r2, [r1, #4]\n"
    "    str r2, [r0, #4]\n"
    "    ldr r1, [r1, #8]\n"
    "    str r1, [r0, #8]\n"
    "    bx lr\n"
    ".size func_005C3B6C, . - func_005C3B6C\n");

/* 0x005C4284 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005C4284\n"
    ".type func_005C4284, %function\n"
    "func_005C4284:\n"
    "    ldr r1, [r0]\n"
    "    bic r1, r1, #3968\n"
    "    bic r1, r1, #267386880\n"
    "    bic r1, r1, #1044480\n"
    "    orr r1, r1, #127\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_005C4284, . - func_005C4284\n");

/* 0x005C42A0 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005C42A0\n"
    ".type func_005C42A0, %function\n"
    "func_005C42A0:\n"
    "    ldr r1, [r0]\n"
    "    bic r1, r1, #3968\n"
    "    bic r1, r1, #267386880\n"
    "    bic r1, r1, #1044480\n"
    "    orr r1, r1, #127\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_005C42A0, . - func_005C42A0\n");

/* 0x005C58CC — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005C58CC\n"
    ".type func_005C58CC, %function\n"
    "func_005C58CC:\n"
    "    add r0, r0, #172032\n"
    "    add r0, r0, #596\n"
    "    ldrb r1, [r0, #40]\n"
    "    vstr s0, [r0, #60]\n"
    "    vstr s1, [r0, #92]\n"
    "    orr r1, r1, #8\n"
    "    strb r1, [r0, #40]\n"
    "    bx lr\n"
    ".size func_005C58CC, . - func_005C58CC\n");

/* 0x005D2CE0 — Complex caller (4 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005D2CE0\n"
    ".type func_005D2CE0, %function\n"
    "func_005D2CE0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, #30\n"
    "    bl func_00392058\n"
    "    ldr r0, [r4, #4]\n"
    "    bl func_00622C34\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    mov r0, r0\n"
    ".size func_005D2CE0, . - func_005D2CE0\n");

/* 0x005D2D04 — Moderate caller (3 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005D2D04\n"
    ".type func_005D2D04, %function\n"
    "func_005D2D04:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0061DC74\n"
    "    mov r1, #356\n"
    "    ldr r0, [r4, #4]\n"
    "    ldrsh r1, [r1, r4]\n"
    "    pop {r4, lr}\n"
    "    b 0x617504\n"
    ".size func_005D2D04, . - func_005D2D04\n");

/* 0x005D2D64 — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005D2D64\n"
    ".type func_005D2D64, %function\n"
    "func_005D2D64:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r0, #4]\n"
    "    bl func_006233CC\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x61dd68\n"
    ".size func_005D2D64, . - func_005D2D64\n");

/* 0x005D2D8C — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005D2D8C\n"
    ".type func_005D2D8C, %function\n"
    "func_005D2D8C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00398678\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    mov r0, r0\n"
    ".size func_005D2D8C, . - func_005D2D8C\n");

/* 0x005D2E18 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005D2E18\n"
    ".type func_005D2E18, %function\n"
    "func_005D2E18:\n"
    "    ldrb r2, [r0, r1, lsr #3]\n"
    "    and r3, r1, #7\n"
    "    mov ip, #1\n"
    "    orr r2, r2, ip, lsl r3\n"
    "    strb r2, [r0, r1, lsr #3]\n"
    "    bx lr\n"
    ".size func_005D2E18, . - func_005D2E18\n");

/* 0x005E0ADC — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005E0ADC\n"
    ".type func_005E0ADC, %function\n"
    "func_005E0ADC:\n"
    "    ldrb ip, [r0, #4]\n"
    "    ldr r3, [pc, #16]\n"
    "    ldr r3, [r3, ip, lsl #2]\n"
    "    cmp r3, #0\n"
    "    beq .L_005E0AF4\n"
    "    bx r3\n"
    ".L_005E0AF4:\n"
    "    bx lr\n"
    ".size func_005E0ADC, . - func_005E0ADC\n");

/* 0x005E24FC — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005E24FC\n"
    ".type func_005E24FC, %function\n"
    "func_005E24FC:\n"
    "    mov r1, #0\n"
    "    push {r4, lr}\n"
    "    bl func_002BCC74\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_005E24FC, . - func_005E24FC\n");

/* 0x005E2510 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005E2510\n"
    ".type func_005E2510, %function\n"
    "func_005E2510:\n"
    "    push {r4, lr}\n"
    "    bl func_001465C8\n"
    "    tst r0, #-2147483648\n"
    "    movne r0, #0\n"
    "    moveq r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_005E2510, . - func_005E2510\n");

/* 0x005E385C — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005E385C\n"
    ".type func_005E385C, %function\n"
    "func_005E385C:\n"
    "    add r0, r0, #264\n"
    "    push {r4, lr}\n"
    "    mov r0, r0\n"
    "    sub r0, r0, #264\n"
    "    pop {r4, pc}\n"
    ".size func_005E385C, . - func_005E385C\n");

/* 0x005E3CC8 — Moderate caller (3 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005E3CC8\n"
    ".type func_005E3CC8, %function\n"
    "func_005E3CC8:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, #0\n"
    "    str r0, [r4, #616]\n"
    "    ldr r0, [r4, #4]\n"
    "    bl func_0012F7E8\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x5d2d64\n"
    ".size func_005E3CC8, . - func_005E3CC8\n");

/* 0x005E44D8 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005E44D8\n"
    ".type func_005E44D8, %function\n"
    "func_005E44D8:\n"
    "    ldr r0, [pc, #24]\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0, #140]\n"
    "    bne .L_005E44F4\n"
    "    bl func_002FDB2C\n"
    ".L_005E44F4:\n"
    "    pop {r4, pc}\n"
    ".size func_005E44D8, . - func_005E44D8\n");

/* 0x005E46EC — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005E46EC\n"
    ".type func_005E46EC, %function\n"
    "func_005E46EC:\n"
    "    ldr r0, [pc, #24]\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    ldrneh r0, [r0, #12]\n"
    "    bne .L_005E4708\n"
    "    bl func_002FDB2C\n"
    ".L_005E4708:\n"
    "    pop {r4, pc}\n"
    ".size func_005E46EC, . - func_005E46EC\n");

/* 0x005E4AF4 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005E4AF4\n"
    ".type func_005E4AF4, %function\n"
    "func_005E4AF4:\n"
    "    ldr r0, [pc, #24]\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0, #144]\n"
    "    bne .L_005E4B10\n"
    "    bl func_002FDB2C\n"
    ".L_005E4B10:\n"
    "    pop {r4, pc}\n"
    ".size func_005E4AF4, . - func_005E4AF4\n");

/* 0x005E5078 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005E5078\n"
    ".type func_005E5078, %function\n"
    "func_005E5078:\n"
    "    cmp r1, #3\n"
    "    addcc r0, r0, r1\n"
    "    movcs r0, #0\n"
    "    ldrccb r0, [r0, #76]\n"
    "    bx lr\n"
    ".size func_005E5078, . - func_005E5078\n");

/* 0x005E64F0 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005E64F0\n"
    ".type func_005E64F0, %function\n"
    "func_005E64F0:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r1\n"
    "    mov r5, r0\n"
    "    bl func_006C39D0\n"
    "    ldr r0, [r5]\n"
    "    cmp r0, #0\n"
    "    strne r4, [r0, #4]\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_005E64F0, . - func_005E64F0\n");

/* 0x005E767C — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005E767C\n"
    ".type func_005E767C, %function\n"
    "func_005E767C:\n"
    "    cmp r1, #0\n"
    "    ldrne r0, [r0, #4]\n"
    "    moveq r0, #0\n"
    "    cmpne r0, #0\n"
    "    beq .L_005E7694\n"
    "    b 0x213c0c\n"
    ".L_005E7694:\n"
    "    bx lr\n"
    ".size func_005E767C, . - func_005E767C\n");

/* 0x005E7790 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005E7790\n"
    ".type func_005E7790, %function\n"
    "func_005E7790:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_006DB71C\n"
    "    add r0, r4, #8\n"
    "    pop {r4, lr}\n"
    "    mov r0, r0\n"
    ".size func_005E7790, . - func_005E7790\n");

/* 0x005E787C — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005E787C\n"
    ".type func_005E787C, %function\n"
    "func_005E787C:\n"
    "    mov r2, #0\n"
    "    str r2, [r0]\n"
    "    str r2, [r0, #4]\n"
    "    str r2, [r0, #8]\n"
    "    str r2, [r0, #12]\n"
    "    bx lr\n"
    ".size func_005E787C, . - func_005E787C\n");

/* 0x005E8E04 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005E8E04\n"
    ".type func_005E8E04, %function\n"
    "func_005E8E04:\n"
    "    mov r2, #0\n"
    "    stm r0, {r1, r2}\n"
    "    str r2, [r0, #8]\n"
    "    str r2, [r0, #12]\n"
    "    str r2, [r0, #16]\n"
    "    str r2, [r0, #20]\n"
    "    bx lr\n"
    ".size func_005E8E04, . - func_005E8E04\n");

/* 0x005E8E20 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005E8E20\n"
    ".type func_005E8E20, %function\n"
    "func_005E8E20:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r0\n"
    "    mov r4, r1\n"
    "    mov r0, r2\n"
    "    bl func_0013EEEC\n"
    ".size func_005E8E20, . - func_005E8E20\n");

/* 0x005E9864 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005E9864\n"
    ".type func_005E9864, %function\n"
    "func_005E9864:\n"
    "    ldr r0, [pc, #20]\n"
    "    push {r4, lr}\n"
    "    bl func_002C533C\n"
    "    ldr r1, [pc, #12]\n"
    "    mov r0, #0\n"
    "    strb r0, [r1]\n"
    "    pop {r4, pc}\n"
    ".size func_005E9864, . - func_005E9864\n");

/* 0x005EB1B8 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005EB1B8\n"
    ".type func_005EB1B8, %function\n"
    "func_005EB1B8:\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0]\n"
    "    add r0, r0, #2048\n"
    "    add r0, r0, #552\n"
    "    mov r4, r0\n"
    "    bl func_0011E8CC\n"
    "    cmp r0, #0\n"
    "    moveq r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_005EB1B8, . - func_005EB1B8\n");

/* 0x005EB2B8 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005EB2B8\n"
    ".type func_005EB2B8, %function\n"
    "func_005EB2B8:\n"
    "    mov r2, #0\n"
    "    str r2, [r0]\n"
    "    str r2, [r0, #4]\n"
    "    str r2, [r0, #8]\n"
    "    str r2, [r0, #12]\n"
    "    str r2, [r0, #16]\n"
    "    bx lr\n"
    ".size func_005EB2B8, . - func_005EB2B8\n");

/* 0x005EBB80 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005EBB80\n"
    ".type func_005EBB80, %function\n"
    "func_005EBB80:\n"
    "    ldr r1, [pc, #28]\n"
    "    mov r2, #0\n"
    "    str r1, [r0]\n"
    "    strb r2, [r0, #4]\n"
    "    str r2, [r0, #12]\n"
    "    str r2, [r0, #20]\n"
    "    str r2, [r0, #24]\n"
    "    str r2, [r0, #28]\n"
    "    bx lr\n"
    ".size func_005EBB80, . - func_005EBB80\n");

/* 0x005EC0D4 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005EC0D4\n"
    ".type func_005EC0D4, %function\n"
    "func_005EC0D4:\n"
    "    push {r4, lr}\n"
    "    bl func_005EBFAC\n"
    "    mov r2, #0\n"
    "    mvn r1, #0\n"
    "    str r2, [r0, #200]\n"
    "    str r1, [r0, #212]\n"
    "    str r2, [r0, #208]\n"
    "    pop {r4, pc}\n"
    ".size func_005EC0D4, . - func_005EC0D4\n");

/* 0x005EC1C0 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005EC1C0\n"
    ".type func_005EC1C0, %function\n"
    "func_005EC1C0:\n"
    "    mov r3, r2\n"
    "    push {lr}\n"
    "    bl func_005EC168\n"
    "    cmp r0, #0\n"
    "    strne r3, [r0, #192]\n"
    "    movne r0, #1\n"
    "    pop {pc}\n"
    ".size func_005EC1C0, . - func_005EC1C0\n");

/* 0x005EDE04 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005EDE04\n"
    ".type func_005EDE04, %function\n"
    "func_005EDE04:\n"
    "    cmp r1, #0\n"
    "    ble .L_005EDE20\n"
    "    cmp r2, #0\n"
    "    beq .L_005EDE20\n"
    "    mov r3, #0\n"
    "    str r3, [r0], #4\n"
    "    stm r0, {r1, r2}\n"
    ".L_005EDE20:\n"
    "    bx lr\n"
    ".size func_005EDE04, . - func_005EDE04\n");

/* 0x005EDE24 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005EDE24\n"
    ".type func_005EDE24, %function\n"
    "func_005EDE24:\n"
    "    ldr r1, [r0, #-4]\n"
    "    tst r1, #1\n"
    "    subne r0, r1, #1\n"
    "    subeq r0, r0, #16\n"
    "    ldr r0, [r0, #8]\n"
    "    bx lr\n"
    ".size func_005EDE24, . - func_005EDE24\n");

/* 0x005EE114 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005EE114\n"
    ".type func_005EE114, %function\n"
    "func_005EE114:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00340B90\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    mov r0, r0\n"
    ".size func_005EE114, . - func_005EE114\n");

/* 0x005EE63C — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005EE63C\n"
    ".type func_005EE63C, %function\n"
    "func_005EE63C:\n"
    "    ldr r2, [pc, #20]\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #4]\n"
    "    str r1, [r0]\n"
    "    strb r1, [r2]\n"
    "    strb r1, [r0, #8]\n"
    "    bx lr\n"
    ".size func_005EE63C, . - func_005EE63C\n");

/* 0x005EE65C — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005EE65C\n"
    ".type func_005EE65C, %function\n"
    "func_005EE65C:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    strb r1, [r0, #8]\n"
    "    bx lr\n"
    ".size func_005EE65C, . - func_005EE65C\n");

/* 0x005F0110 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F0110\n"
    ".type func_005F0110, %function\n"
    "func_005F0110:\n"
    "    ldr r2, [r0]\n"
    "    str r1, [r0]\n"
    "    str r0, [r1, #4]\n"
    "    cmp r2, #0\n"
    "    str r2, [r1]\n"
    "    strne r1, [r2, #4]\n"
    "    bx lr\n"
    ".size func_005F0110, . - func_005F0110\n");

/* 0x005F0858 — Complex caller (4 calls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F0858\n"
    ".type func_005F0858, %function\n"
    "func_005F0858:\n"
    "    push {r4, lr}\n"
    "    bl func_00242B30\n"
    "    ldr r1, [pc, #16]\n"
    "    str r1, [r0], #1036\n"
    "    bl func_00159C44\n"
    "    sub r0, r0, #1024\n"
    "    sub r0, r0, #12\n"
    "    pop {r4, pc}\n"
    ".size func_005F0858, . - func_005F0858\n");

/* 0x005F2140 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F2140\n"
    ".type func_005F2140, %function\n"
    "func_005F2140:\n"
    "    str r1, [r0, #4]\n"
    "    ldr r1, [pc, #20]\n"
    "    mov r2, #1\n"
    "    strb r2, [r0, #8]\n"
    "    str r1, [r0]\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #12]\n"
    "    bx lr\n"
    ".size func_005F2140, . - func_005F2140\n");

/* 0x005F2F8C — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F2F8C\n"
    ".type func_005F2F8C, %function\n"
    "func_005F2F8C:\n"
    "    add r2, r0, r0, lsl #1\n"
    "    add r0, r2, r0, lsl #4\n"
    "    add r0, r1, r0, lsl #3\n"
    "    add r0, r0, #24\n"
    "    bx lr\n"
    ".size func_005F2F8C, . - func_005F2F8C\n");

/* 0x005F3100 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F3100\n"
    ".type func_005F3100, %function\n"
    "func_005F3100:\n"
    "    ldr r2, [pc, #28]\n"
    "    ldr r3, [r2]\n"
    "    cmp r3, #0\n"
    "    streq r0, [r2]\n"
    "    ldr r0, [pc, #16]\n"
    "    ldr r2, [r0]\n"
    "    cmp r2, #0\n"
    "    streq r1, [r0]\n"
    "    bx lr\n"
    ".size func_005F3100, . - func_005F3100\n");

/* 0x005F31EC — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F31EC\n"
    ".type func_005F31EC, %function\n"
    "func_005F31EC:\n"
    "    add r0, r0, #56\n"
    "    mov r0, r0\n"
    "    ldr r2, [r0, #48]\n"
    "    mov r3, #3968\n"
    "    and r1, r3, r1, lsl #7\n"
    "    bic r2, r2, #3968\n"
    "    orr r1, r1, r2\n"
    "    str r1, [r0, #48]\n"
    "    bx lr\n"
    ".size func_005F31EC, . - func_005F31EC\n");

/* 0x005F3260 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F3260\n"
    ".type func_005F3260, %function\n"
    "func_005F3260:\n"
    "    ldr r2, [r0, #48]\n"
    "    bic r2, r2, #267386880\n"
    "    bic r2, r2, #1044480\n"
    "    orr r1, r2, r1, lsl #12\n"
    "    str r1, [r0, #48]\n"
    "    bx lr\n"
    ".size func_005F3260, . - func_005F3260\n");

/* 0x005F6D8C — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F6D8C\n"
    ".type func_005F6D8C, %function\n"
    "func_005F6D8C:\n"
    "    ldr r1, [pc, #16]\n"
    "    mov r0, #0\n"
    "    str r0, [r1]\n"
    "    add r1, r1, #4\n"
    "    str r0, [r1]\n"
    "    bx lr\n"
    ".size func_005F6D8C, . - func_005F6D8C\n");

/* 0x005F6DA8 — Complex caller (4 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F6DA8\n"
    ".type func_005F6DA8, %function\n"
    "func_005F6DA8:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r1, #80\n"
    "    bl func_00300AE4\n"
    "    add r0, r4, #20\n"
    "    bl func_005F6DCC\n"
    "    add r0, r4, #28\n"
    "    pop {r4, lr}\n"
    "    mov r0, r0\n"
    ".size func_005F6DA8, . - func_005F6DA8\n");

/* 0x005F7360 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F7360\n"
    ".type func_005F7360, %function\n"
    "func_005F7360:\n"
    "    ldr r2, [r0, #12]\n"
    "    mov r3, #1\n"
    "    str r1, [r2, #16]\n"
    "    strb r3, [r0, #16]\n"
    "    bx lr\n"
    ".size func_005F7360, . - func_005F7360\n");

/* 0x005F7374 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F7374\n"
    ".type func_005F7374, %function\n"
    "func_005F7374:\n"
    "    cmp r1, #0\n"
    "    cmpne r2, #0\n"
    "    moveq r1, #0\n"
    "    streq r1, [r0, #4]\n"
    "    streq r1, [r0, #8]\n"
    "    addne r0, r0, #4\n"
    "    stmne r0, {r1, r2}\n"
    "    bx lr\n"
    ".size func_005F7374, . - func_005F7374\n");

/* 0x005F7428 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F7428\n"
    ".type func_005F7428, %function\n"
    "func_005F7428:\n"
    "    ldr r1, [pc, #12]\n"
    "    mov r2, #1\n"
    "    str r0, [r1, #4]\n"
    "    strb r2, [r1]\n"
    "    bx lr\n"
    ".size func_005F7428, . - func_005F7428\n");

/* 0x005F8440 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F8440\n"
    ".type func_005F8440, %function\n"
    "func_005F8440:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_005F8310\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_005F8440, . - func_005F8440\n");

/* 0x005F86CC — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F86CC\n"
    ".type func_005F86CC, %function\n"
    "func_005F86CC:\n"
    "    ldr r2, [pc, #20]\n"
    "    mov r1, #0\n"
    "    add r3, r2, #32\n"
    "    strd r2, [r0]\n"
    "    strb r1, [r0, #8]\n"
    "    strb r1, [r0, #9]\n"
    "    bx lr\n"
    ".size func_005F86CC, . - func_005F86CC\n");

/* 0x005F870C — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F870C\n"
    ".type func_005F870C, %function\n"
    "func_005F870C:\n"
    "    ldr r2, [r0, #4]\n"
    "    mov r3, #28\n"
    "    and r1, r3, r1, lsl #2\n"
    "    bic r2, r2, #28\n"
    "    orr r1, r1, r2\n"
    "    str r1, [r0, #4]\n"
    "    bx lr\n"
    ".size func_005F870C, . - func_005F870C\n");

/* 0x005F8768 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F8768\n"
    ".type func_005F8768, %function\n"
    "func_005F8768:\n"
    "    ldr r2, [r0, #4]\n"
    "    and r1, r1, #3\n"
    "    bic r2, r2, #3\n"
    "    orr r1, r1, r2\n"
    "    str r1, [r0, #4]\n"
    "    bx lr\n"
    ".size func_005F8768, . - func_005F8768\n");

/* 0x005F8780 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F8780\n"
    ".type func_005F8780, %function\n"
    "func_005F8780:\n"
    "    ldr r2, [r0]\n"
    "    lsl r2, r2, #14\n"
    "    lsr r2, r2, #14\n"
    "    orr r1, r2, r1, lsl #18\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_005F8780, . - func_005F8780\n");

/* 0x005F8798 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F8798\n"
    ".type func_005F8798, %function\n"
    "func_005F8798:\n"
    "    ldr r2, [r0]\n"
    "    lsl r1, r1, #14\n"
    "    lsr r1, r1, #14\n"
    "    lsr r2, r2, #18\n"
    "    lsl r2, r2, #18\n"
    "    orr r1, r1, r2\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_005F8798, . - func_005F8798\n");

/* 0x005F88F4 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F88F4\n"
    ".type func_005F88F4, %function\n"
    "func_005F88F4:\n"
    "    mov r3, #1\n"
    "    lsl r3, r3, r1\n"
    "    add r0, r0, #56\n"
    "    add r1, r0, r1, lsl #2\n"
    "    str r2, [r1, #24]\n"
    "    ldrh r1, [r0, #22]\n"
    "    orr r1, r1, r3\n"
    "    strh r1, [r0, #22]\n"
    "    bx lr\n"
    ".size func_005F88F4, . - func_005F88F4\n");

/* 0x005F89DC — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F89DC\n"
    ".type func_005F89DC, %function\n"
    "func_005F89DC:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    str r1, [r0, #8]\n"
    "    mov r1, #8388608\n"
    "    str r1, [r0, #12]\n"
    "    bx lr\n"
    ".size func_005F89DC, . - func_005F89DC\n");

/* 0x005F8AD0 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F8AD0\n"
    ".type func_005F8AD0, %function\n"
    "func_005F8AD0:\n"
    "    push {r4}\n"
    "    ldrb r3, [r0, #15]\n"
    "    mov r4, #1\n"
    "    add ip, r0, r1, lsl #2\n"
    "    orr r1, r3, r4, lsl r1\n"
    "    strb r1, [r0, #15]\n"
    "    str r2, [ip, #16]\n"
    "    pop {r4}\n"
    "    bx lr\n"
    ".size func_005F8AD0, . - func_005F8AD0\n");

/* 0x005F8E40 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F8E40\n"
    ".type func_005F8E40, %function\n"
    "func_005F8E40:\n"
    "    ldr r1, [pc, #16]\n"
    "    mov r3, #0\n"
    "    strb r3, [r0, #8]\n"
    "    add r2, r1, #32\n"
    "    stm r0, {r1, r2}\n"
    "    bx lr\n"
    ".size func_005F8E40, . - func_005F8E40\n");

/* 0x005F8E6C — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F8E6C\n"
    ".type func_005F8E6C, %function\n"
    "func_005F8E6C:\n"
    "    ldr r1, [pc, #12]\n"
    "    mov r2, #1\n"
    "    str r0, [r1, #12]\n"
    "    strb r2, [r1, #2]\n"
    "    bx lr\n"
    ".size func_005F8E6C, . - func_005F8E6C\n");

/* 0x005F8E84 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F8E84\n"
    ".type func_005F8E84, %function\n"
    "func_005F8E84:\n"
    "    ldr r1, [pc, #12]\n"
    "    mov r2, #1\n"
    "    str r0, [r1, #8]\n"
    "    strb r2, [r1, #1]\n"
    "    bx lr\n"
    ".size func_005F8E84, . - func_005F8E84\n");

/* 0x005F8FE4 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F8FE4\n"
    ".type func_005F8FE4, %function\n"
    "func_005F8FE4:\n"
    "    ldr r1, [pc, #16]\n"
    "    mov r3, #0\n"
    "    strb r3, [r0, #8]\n"
    "    add r2, r1, #32\n"
    "    stm r0, {r1, r2}\n"
    "    bx lr\n"
    ".size func_005F8FE4, . - func_005F8FE4\n");

/* 0x005FA270 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005FA270\n"
    ".type func_005FA270, %function\n"
    "func_005FA270:\n"
    "    push {r3, lr}\n"
    "    ldr ip, [sp, #8]\n"
    "    str ip, [sp]\n"
    "    mov ip, #1\n"
    "    lsl r3, ip, r3\n"
    "    and r3, r3, #255\n"
    "    bl func_005F9DC4\n"
    "    pop {r3, pc}\n"
    ".size func_005FA270, . - func_005FA270\n");

/* 0x005FAEC8 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005FAEC8\n"
    ".type func_005FAEC8, %function\n"
    "func_005FAEC8:\n"
    "    push {r3, lr}\n"
    "    ldrh r2, [r2, #2]\n"
    "    add r2, r2, #1\n"
    "    str r2, [sp]\n"
    "    ldr r2, [pc, #12]\n"
    "    ldr r3, [r2]\n"
    "    ldr r2, [pc, #8]\n"
    "    blx 0x1024e8\n"
    "    pop {r3, pc}\n"
    ".size func_005FAEC8, . - func_005FAEC8\n");

/* 0x005FE3B0 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005FE3B0\n"
    ".type func_005FE3B0, %function\n"
    "func_005FE3B0:\n"
    "    ldr ip, [sp, #4]\n"
    "    vldr s0, [sp]\n"
    "    str r1, [r0, #28]\n"
    "    strd r2, [r0, #32]\n"
    "    vstr s0, [r0, #40]\n"
    "    strb ip, [r0, #44]\n"
    "    bx lr\n"
    ".size func_005FE3B0, . - func_005FE3B0\n");

/* 0x005FE4C4 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005FE4C4\n"
    ".type func_005FE4C4, %function\n"
    "func_005FE4C4:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    str r1, [r0, #8]\n"
    "    str r1, [r0, #12]\n"
    "    strh r1, [r0, #16]\n"
    "    bx lr\n"
    ".size func_005FE4C4, . - func_005FE4C4\n");

/* 0x005FEA6C — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005FEA6C\n"
    ".type func_005FEA6C, %function\n"
    "func_005FEA6C:\n"
    "    ldr r2, [r0, #44]\n"
    "    and r1, r1, #31\n"
    "    bic r2, r2, #31\n"
    "    orr r1, r1, r2\n"
    "    str r1, [r0, #44]\n"
    "    bx lr\n"
    ".size func_005FEA6C, . - func_005FEA6C\n");

/* 0x005FEA84 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005FEA84\n"
    ".type func_005FEA84, %function\n"
    "func_005FEA84:\n"
    "    cmp r1, #0\n"
    "    ldr r1, [r0, #40]\n"
    "    orrne r1, r1, #1\n"
    "    biceq r1, r1, #1\n"
    "    str r1, [r0, #40]\n"
    "    bx lr\n"
    ".size func_005FEA84, . - func_005FEA84\n");

/* 0x005FEB04 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005FEB04\n"
    ".type func_005FEB04, %function\n"
    "func_005FEB04:\n"
    "    ldr r2, [r0, #40]\n"
    "    bic r2, r2, #256\n"
    "    bic r2, r2, #254\n"
    "    orr r1, r2, r1, lsl #1\n"
    "    str r1, [r0, #40]\n"
    "    bx lr\n"
    ".size func_005FEB04, . - func_005FEB04\n");

/* 0x005FEB1C — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005FEB1C\n"
    ".type func_005FEB1C, %function\n"
    "func_005FEB1C:\n"
    "    ldr r2, [r0, #44]\n"
    "    mov r3, #31457280\n"
    "    and r1, r3, r1, lsl #21\n"
    "    bic r2, r2, #31457280\n"
    "    orr r1, r1, r2\n"
    "    str r1, [r0, #44]\n"
    "    bx lr\n"
    ".size func_005FEB1C, . - func_005FEB1C\n");

/* 0x005FEB38 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005FEB38\n"
    ".type func_005FEB38, %function\n"
    "func_005FEB38:\n"
    "    ldr r2, [r0, #44]\n"
    "    ldr r3, [pc, #12]\n"
    "    bic r2, r2, r3\n"
    "    orr r1, r2, r1, lsl #5\n"
    "    str r1, [r0, #44]\n"
    "    bx lr\n"
    ".size func_005FEB38, . - func_005FEB38\n");

/* 0x005FEBBC — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005FEBBC\n"
    ".type func_005FEBBC, %function\n"
    "func_005FEBBC:\n"
    "    ldr r2, [pc, #20]\n"
    "    ldr r2, [r2, r1, lsl #2]\n"
    "    ldrh r1, [r2]\n"
    "    cmp r1, #46\n"
    "    addeq r2, r2, #2\n"
    "    mov r1, #4\n"
    "    b 0x5fe8c0\n"
    ".size func_005FEBBC, . - func_005FEBBC\n");

/* 0x005FEC40 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005FEC40\n"
    ".type func_005FEC40, %function\n"
    "func_005FEC40:\n"
    "    ldr r2, [pc, #16]\n"
    "    cmp r1, r2\n"
    "    strleh r1, [r0, #2]\n"
    "    movgt r0, #0\n"
    "    movle r0, #1\n"
    "    bx lr\n"
    ".size func_005FEC40, . - func_005FEC40\n");

/* 0x005FEC5C — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005FEC5C\n"
    ".type func_005FEC5C, %function\n"
    "func_005FEC5C:\n"
    "    ldr r1, [pc, #12]\n"
    "    cmp r0, r1\n"
    "    movle r0, #1\n"
    "    movgt r0, #0\n"
    "    bx lr\n"
    ".size func_005FEC5C, . - func_005FEC5C\n");

/* 0x005FEC74 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005FEC74\n"
    ".type func_005FEC74, %function\n"
    "func_005FEC74:\n"
    "    cmp r1, #900\n"
    "    strlth r1, [r0]\n"
    "    movge r0, #0\n"
    "    movlt r0, #1\n"
    "    bx lr\n"
    ".size func_005FEC74, . - func_005FEC74\n");

/* 0x005FECD4 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005FECD4\n"
    ".type func_005FECD4, %function\n"
    "func_005FECD4:\n"
    "    ldrh r2, [r0]\n"
    "    mov r1, #0\n"
    "    strh r1, [r0, #2]\n"
    "    add r2, r2, #1\n"
    "    uxth r2, r2\n"
    "    cmp r2, #900\n"
    "    strh r2, [r0]\n"
    "    strcsh r1, [r0]\n"
    "    bx lr\n"
    ".size func_005FECD4, . - func_005FECD4\n");

/* 0x005FF048 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005FF048\n"
    ".type func_005FF048, %function\n"
    "func_005FF048:\n"
    "    ldr ip, [sp]\n"
    "    str r1, [r0, #28]\n"
    "    strd r2, [r0, #32]\n"
    "    strb ip, [r0, #40]\n"
    "    bx lr\n"
    ".size func_005FF048, . - func_005FF048\n");

/* 0x00604EB4 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00604EB4\n"
    ".type func_00604EB4, %function\n"
    "func_00604EB4:\n"
    "    push {r4, lr}\n"
    "    mov r0, #0\n"
    "    cmp r0, #0\n"
    "    movne r0, #0\n"
    "    pop {r4, pc}\n"
    ".size func_00604EB4, . - func_00604EB4\n");

/* 0x006051E8 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006051E8\n"
    ".type func_006051E8, %function\n"
    "func_006051E8:\n"
    "    push {r4, lr}\n"
    "    bl func_00130D48\n"
    "    ldr r2, [pc, #12]\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #8]\n"
    "    str r2, [r0]\n"
    "    pop {r4, pc}\n"
    ".size func_006051E8, . - func_006051E8\n");

/* 0x00605E3C — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00605E3C\n"
    ".type func_00605E3C, %function\n"
    "func_00605E3C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, #255\n"
    "    strb r0, [r4, #359]\n"
    "    mov r0, r4\n"
    "    bl func_005D2DA4\n"
    "    ldr r0, [r4, #4]\n"
    "    pop {r4, lr}\n"
    "    mov r0, r0\n"
    ".size func_00605E3C, . - func_00605E3C\n");

/* 0x00605E60 — Complex caller (7 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00605E60\n"
    ".type func_00605E60, %function\n"
    "func_00605E60:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_005DE030\n"
    "    bl func_003C0F3C\n"
    "    bl func_005E9864\n"
    "    add r0, r4, #16384\n"
    "    pop {r4, lr}\n"
    "    add r0, r0, #3168\n"
    "    b 0x153df0\n"
    ".size func_00605E60, . - func_00605E60\n");

/* 0x00607008 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00607008\n"
    ".type func_00607008, %function\n"
    "func_00607008:\n"
    "    add r1, pc, #28\n"
    "    push {r4, lr}\n"
    "    bl func_00671334\n"
    "    cmp r0, #0\n"
    "    beq .L_00607028\n"
    "    ldr r0, [r0, #372]\n"
    "    mov r1, #1\n"
    "    bic r0, r1, r0\n"
    ".L_00607028:\n"
    "    pop {r4, pc}\n"
    ".size func_00607008, . - func_00607008\n");

/* 0x00608F10 — Complex caller (4 calls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00608F10\n"
    ".type func_00608F10, %function\n"
    "func_00608F10:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0012F784\n"
    "    ldr r0, [pc, #12]\n"
    "    ldr r4, [r0, r4]\n"
    "    bl func_0012F874\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_00608F10, . - func_00608F10\n");

/* 0x0060BB6C — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0060BB6C\n"
    ".type func_0060BB6C, %function\n"
    "func_0060BB6C:\n"
    "    ldr r2, [pc, #20]\n"
    "    ldr r2, [r2]\n"
    "    cmp r2, #0\n"
    "    moveq r0, #0\n"
    "    beq .L_0060BB84\n"
    "    bx r2\n"
    ".L_0060BB84:\n"
    "    bx lr\n"
    ".size func_0060BB6C, . - func_0060BB6C\n");

/* 0x0060BB8C — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0060BB8C\n"
    ".type func_0060BB8C, %function\n"
    "func_0060BB8C:\n"
    "    cmp r0, #0\n"
    "    moveq r0, #-2147483628\n"
    "    bxeq lr\n"
    "    push {r4, lr}\n"
    "    bl func_00172898\n"
    "    mov r0, #0\n"
    "    pop {r4, pc}\n"
    ".size func_0060BB8C, . - func_0060BB8C\n");

/* 0x0060BBA8 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0060BBA8\n"
    ".type func_0060BBA8, %function\n"
    "func_0060BBA8:\n"
    "    cmp r0, #0\n"
    "    cmpne r1, #0\n"
    "    moveq r0, #-2147483628\n"
    "    bxeq lr\n"
    "    push {r4, lr}\n"
    "    bl func_0015A9B8\n"
    "    mov r0, #0\n"
    "    pop {r4, pc}\n"
    ".size func_0060BBA8, . - func_0060BBA8\n");

/* 0x0060BBC8 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0060BBC8\n"
    ".type func_0060BBC8, %function\n"
    "func_0060BBC8:\n"
    "    cmp r0, #0\n"
    "    moveq r0, #-2147483628\n"
    "    bxeq lr\n"
    "    push {r4, lr}\n"
    "    bl func_00172938\n"
    "    mov r0, #0\n"
    "    pop {r4, pc}\n"
    ".size func_0060BBC8, . - func_0060BBC8\n");

/* 0x0060BBE4 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0060BBE4\n"
    ".type func_0060BBE4, %function\n"
    "func_0060BBE4:\n"
    "    cmp r0, #0\n"
    "    mvnne r1, #0\n"
    "    strne r1, [r0, #8]\n"
    "    moveq r0, #-2147483628\n"
    "    movne r0, #0\n"
    "    bx lr\n"
    ".size func_0060BBE4, . - func_0060BBE4\n");

/* 0x0060BCC8 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0060BCC8\n"
    ".type func_0060BCC8, %function\n"
    "func_0060BCC8:\n"
    "    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}\n"
    "    add r0, r0, #16384\n"
    "    ldr r4, [r0, #1736]\n"
    "    mov r0, r1\n"
    "    bl func_0013EEEC\n"
    ".size func_0060BCC8, . - func_0060BCC8\n");

/* 0x0060BE18 — Moderate caller (3 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0060BE18\n"
    ".type func_0060BE18, %function\n"
    "func_0060BE18:\n"
    "    push {r4, lr}\n"
    "    bl func_0013F298\n"
    "    pop {r4, lr}\n"
    "    add r1, pc, #0\n"
    "    b 0x62eba0\n"
    ".size func_0060BE18, . - func_0060BE18\n");

/* 0x0060C74C — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0060C74C\n"
    ".type func_0060C74C, %function\n"
    "func_0060C74C:\n"
    "    movs r0, r1\n"
    "    beq .L_0060C75C\n"
    "    mov r1, r2\n"
    "    b 0x215c9c\n"
    ".L_0060C75C:\n"
    "    bx lr\n"
    ".size func_0060C74C, . - func_0060C74C\n");

/* 0x0060D2E4 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0060D2E4\n"
    ".type func_0060D2E4, %function\n"
    "func_0060D2E4:\n"
    "    add r0, r0, #8192\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #724]\n"
    "    bl func_006B1D6C\n"
    "    pop {r4, pc}\n"
    ".size func_0060D2E4, . - func_0060D2E4\n");

/* 0x0060D2F8 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0060D2F8\n"
    ".type func_0060D2F8, %function\n"
    "func_0060D2F8:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r2\n"
    "    mov r0, r1\n"
    "    bl func_0013EEEC\n"
    ".size func_0060D2F8, . - func_0060D2F8\n");

/* 0x0060E820 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0060E820\n"
    ".type func_0060E820, %function\n"
    "func_0060E820:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    mov r0, r2\n"
    "    bl func_0013EEEC\n"
    ".size func_0060E820, . - func_0060E820\n");

/* 0x00611564 — Complex caller (4 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00611564\n"
    ".type func_00611564, %function\n"
    "func_00611564:\n"
    "    push {r4, lr}\n"
    "    add r4, r0, #8192\n"
    "    ldr r0, [r4, #724]\n"
    "    bl func_00630C90\n"
    "    ldr r2, [r4, #724]\n"
    "    mov r1, r0\n"
    "    mov r0, r2\n"
    "    bl func_006EB2C0\n"
    "    pop {r4, pc}\n"
    ".size func_00611564, . - func_00611564\n");

/* 0x00611588 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00611588\n"
    ".type func_00611588, %function\n"
    "func_00611588:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r0\n"
    "    mov r4, r2\n"
    "    mov r0, r1\n"
    "    bl func_0013EEEC\n"
    ".size func_00611588, . - func_00611588\n");

/* 0x006115C4 — Complex caller (4 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006115C4\n"
    ".type func_006115C4, %function\n"
    "func_006115C4:\n"
    "    push {r4, lr}\n"
    "    add r4, r0, #8192\n"
    "    ldr r0, [r4, #728]\n"
    "    bl func_006311BC\n"
    "    ldr r2, [r4, #728]\n"
    "    mov r1, r0\n"
    "    mov r0, r2\n"
    "    bl func_006EB3F4\n"
    "    pop {r4, pc}\n"
    ".size func_006115C4, . - func_006115C4\n");

/* 0x00611A7C — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00611A7C\n"
    ".type func_00611A7C, %function\n"
    "func_00611A7C:\n"
    "    add r0, r0, #8192\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #724]\n"
    "    bl func_006B347C\n"
    "    pop {r4, pc}\n"
    ".size func_00611A7C, . - func_00611A7C\n");

/* 0x00611C74 — Complex caller (4 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00611C74\n"
    ".type func_00611C74, %function\n"
    "func_00611C74:\n"
    "    push {r4, lr}\n"
    "    add r4, r0, #8192\n"
    "    ldr r0, [r4, #724]\n"
    "    bl func_00630920\n"
    "    ldr r2, [r4, #724]\n"
    "    mov r1, r0\n"
    "    mov r0, r2\n"
    "    bl func_006EB2C0\n"
    "    pop {r4, pc}\n"
    ".size func_00611C74, . - func_00611C74\n");

/* 0x00611C98 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00611C98\n"
    ".type func_00611C98, %function\n"
    "func_00611C98:\n"
    "    add r0, r0, #8192\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #728]\n"
    "    bl func_006B3788\n"
    "    pop {r4, pc}\n"
    ".size func_00611C98, . - func_00611C98\n");

/* 0x00612444 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00612444\n"
    ".type func_00612444, %function\n"
    "func_00612444:\n"
    "    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}\n"
    "    sub sp, sp, #12\n"
    "    mov r5, r0\n"
    "    mov r4, r3\n"
    "    mov r0, r2\n"
    "    str r1, [sp, #8]\n"
    "    bl func_0013EEEC\n"
    ".size func_00612444, . - func_00612444\n");

/* 0x00612AC8 — Complex caller (4 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00612AC8\n"
    ".type func_00612AC8, %function\n"
    "func_00612AC8:\n"
    "    push {r4, lr}\n"
    "    add r4, r0, #8192\n"
    "    ldr r0, [r4, #724]\n"
    "    bl func_006309C8\n"
    "    ldr r2, [r4, #724]\n"
    "    mov r1, r0\n"
    "    mov r0, r2\n"
    "    bl func_006EB2C0\n"
    "    pop {r4, pc}\n"
    ".size func_00612AC8, . - func_00612AC8\n");

/* 0x00612AEC — Complex caller (4 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00612AEC\n"
    ".type func_00612AEC, %function\n"
    "func_00612AEC:\n"
    "    push {r4, lr}\n"
    "    add r4, r0, #8192\n"
    "    ldr r0, [r4, #724]\n"
    "    bl func_00630AAC\n"
    "    ldr r2, [r4, #724]\n"
    "    mov r1, r0\n"
    "    mov r0, r2\n"
    "    bl func_006EB2C0\n"
    "    pop {r4, pc}\n"
    ".size func_00612AEC, . - func_00612AEC\n");

/* 0x00612B84 — Complex caller (4 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00612B84\n"
    ".type func_00612B84, %function\n"
    "func_00612B84:\n"
    "    push {r4, lr}\n"
    "    add r4, r0, #8192\n"
    "    ldr r0, [r4, #728]\n"
    "    bl func_00631000\n"
    "    ldr r2, [r4, #728]\n"
    "    mov r1, r0\n"
    "    mov r0, r2\n"
    "    bl func_006EB3F4\n"
    "    pop {r4, pc}\n"
    ".size func_00612B84, . - func_00612B84\n");

/* 0x00613FD4 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00613FD4\n"
    ".type func_00613FD4, %function\n"
    "func_00613FD4:\n"
    "    push {r4, r5, r6, r7, r8, r9, lr}\n"
    "    sub sp, sp, #12\n"
    "    mov r7, r0\n"
    "    add r0, sp, #40\n"
    "    mov r4, r3\n"
    "    ldm r0, {r5, r8}\n"
    "    mov r6, r2\n"
    "    mov r0, r1\n"
    "    bl func_0013EEEC\n"
    ".size func_00613FD4, . - func_00613FD4\n");

/* 0x0061416C — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0061416C\n"
    ".type func_0061416C, %function\n"
    "func_0061416C:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r0\n"
    "    mov r4, r2\n"
    "    mov r0, r1\n"
    "    bl func_0013EEEC\n"
    ".size func_0061416C, . - func_0061416C\n");

/* 0x006143CC — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006143CC\n"
    ".type func_006143CC, %function\n"
    "func_006143CC:\n"
    "    movs r0, r1\n"
    "    mov ip, r2\n"
    "    beq .L_006143E4\n"
    "    mov r2, r3\n"
    "    mov r1, ip\n"
    "    b 0x214b24\n"
    ".L_006143E4:\n"
    "    bx lr\n"
    ".size func_006143CC, . - func_006143CC\n");

/* 0x006143E8 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006143E8\n"
    ".type func_006143E8, %function\n"
    "func_006143E8:\n"
    "    movs r0, r1\n"
    "    mov ip, r2\n"
    "    beq .L_00614400\n"
    "    mov r2, r3\n"
    "    mov r1, ip\n"
    "    b 0x214b40\n"
    ".L_00614400:\n"
    "    bx lr\n"
    ".size func_006143E8, . - func_006143E8\n");

/* 0x00614C1C — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00614C1C\n"
    ".type func_00614C1C, %function\n"
    "func_00614C1C:\n"
    "    movs r0, r1\n"
    "    mov ip, r2\n"
    "    beq .L_00614C34\n"
    "    mov r2, r3\n"
    "    mov r1, ip\n"
    "    b 0x215048\n"
    ".L_00614C34:\n"
    "    bx lr\n"
    ".size func_00614C1C, . - func_00614C1C\n");

/* 0x0061526C — Moderate caller (3 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0061526C\n"
    ".type func_0061526C, %function\n"
    "func_0061526C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    add r1, pc, #16\n"
    "    mov r0, r4\n"
    "    blx 0x100100\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x13eeec\n"
    ".size func_0061526C, . - func_0061526C\n");

/* 0x00616790 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00616790\n"
    ".type func_00616790, %function\n"
    "func_00616790:\n"
    "    mov r2, #0\n"
    ".L_00616794:\n"
    "    rsb r3, r2, r2, lsl #4\n"
    "    add r2, r2, #1\n"
    "    add r3, r0, r3, lsl #2\n"
    "    cmp r2, #32\n"
    "    strb r1, [r3, #3294]\n"
    "    bcc .L_00616794\n"
    "    bx lr\n"
    ".size func_00616790, . - func_00616790\n");

/* 0x00619388 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00619388\n"
    ".type func_00619388, %function\n"
    "func_00619388:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r1\n"
    "    mov r5, r0\n"
    "    bl func_0014A070\n"
    "    mov r0, #4\n"
    "    strh r0, [r5]\n"
    "    mov r0, #1\n"
    "    str r4, [r5, #4]\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00619388, . - func_00619388\n");

/* 0x006193AC — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006193AC\n"
    ".type func_006193AC, %function\n"
    "func_006193AC:\n"
    "    mov r3, #8\n"
    "    mov r2, #0\n"
    "    strh r3, [r0]\n"
    "    strh r2, [r0, #2]\n"
    "    str r1, [r0, #4]\n"
    "    bx lr\n"
    ".size func_006193AC, . - func_006193AC\n");

/* 0x006193C4 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006193C4\n"
    ".type func_006193C4, %function\n"
    "func_006193C4:\n"
    "    mov r3, #1\n"
    "    mov r2, #0\n"
    "    strh r3, [r0]\n"
    "    strh r2, [r0, #2]\n"
    "    str r1, [r0, #4]\n"
    "    bx lr\n"
    ".size func_006193C4, . - func_006193C4\n");

/* 0x006193DC — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006193DC\n"
    ".type func_006193DC, %function\n"
    "func_006193DC:\n"
    "    mov r2, #3\n"
    "    mov r1, #0\n"
    "    strh r2, [r0]\n"
    "    strh r1, [r0, #2]\n"
    "    vstr s0, [r0, #4]\n"
    "    bx lr\n"
    ".size func_006193DC, . - func_006193DC\n");

/* 0x006193F4 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006193F4\n"
    ".type func_006193F4, %function\n"
    "func_006193F4:\n"
    "    mov r3, #1\n"
    "    mov r2, #0\n"
    "    strh r3, [r0]\n"
    "    strh r2, [r0, #2]\n"
    "    str r1, [r0, #4]\n"
    "    bx lr\n"
    ".size func_006193F4, . - func_006193F4\n");

/* 0x0061940C — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0061940C\n"
    ".type func_0061940C, %function\n"
    "func_0061940C:\n"
    "    mov r3, #2\n"
    "    mov r2, #0\n"
    "    strh r3, [r0]\n"
    "    strh r2, [r0, #2]\n"
    "    str r1, [r0, #4]\n"
    "    bx lr\n"
    ".size func_0061940C, . - func_0061940C\n");

/* 0x00619E3C — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00619E3C\n"
    ".type func_00619E3C, %function\n"
    "func_00619E3C:\n"
    "    ldr r0, [r0]\n"
    "    ldr r2, [r0, #52]\n"
    "    add r0, r0, r2\n"
    "    add r0, r0, r1, lsl #3\n"
    "    bx lr\n"
    ".size func_00619E3C, . - func_00619E3C\n");

/* 0x00619F30 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00619F30\n"
    ".type func_00619F30, %function\n"
    "func_00619F30:\n"
    "    ldr r0, [r0]\n"
    "    ldr r2, [r0, #48]\n"
    "    add r0, r0, r2\n"
    "    add r0, r0, r1, lsl #4\n"
    "    bx lr\n"
    ".size func_00619F30, . - func_00619F30\n");

/* 0x0061A7D4 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0061A7D4\n"
    ".type func_0061A7D4, %function\n"
    "func_0061A7D4:\n"
    "    ldr r0, [r0]\n"
    "    ldr r2, [r0, #56]\n"
    "    add r0, r0, r2\n"
    "    add r0, r0, r1, lsl #4\n"
    "    bx lr\n"
    ".size func_0061A7D4, . - func_0061A7D4\n");

/* 0x0061AABC — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0061AABC\n"
    ".type func_0061AABC, %function\n"
    "func_0061AABC:\n"
    "    ldr r2, [r1]\n"
    "    str r2, [r0]\n"
    "    ldr r2, [r1, #4]\n"
    "    str r2, [r0, #4]\n"
    "    ldr r2, [r1, #8]\n"
    "    str r2, [r0, #8]\n"
    "    ldr r1, [r1, #48]\n"
    "    str r1, [r0, #48]\n"
    "    bx lr\n"
    ".size func_0061AABC, . - func_0061AABC\n");

/* 0x0061AB14 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0061AB14\n"
    ".type func_0061AB14, %function\n"
    "func_0061AB14:\n"
    "    push {r3, lr}\n"
    "    ldr ip, [r0, #4]\n"
    "    str r3, [sp]\n"
    "    mov r3, r2\n"
    "    mov r2, r1\n"
    "    add r1, r0, #292\n"
    "    mov r0, ip\n"
    "    bl func_00671660\n"
    "    pop {r3, pc}\n"
    ".size func_0061AB14, . - func_0061AB14\n");

/* 0x0061AB38 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0061AB38\n"
    ".type func_0061AB38, %function\n"
    "func_0061AB38:\n"
    "    push {r3, lr}\n"
    "    ldr ip, [r0, #4]\n"
    "    str r3, [sp]\n"
    "    mov r3, r2\n"
    "    mov r2, r1\n"
    "    add r1, r0, #292\n"
    "    mov r0, ip\n"
    "    bl func_006716C8\n"
    "    pop {r3, pc}\n"
    ".size func_0061AB38, . - func_0061AB38\n");

/* 0x0061AF58 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0061AF58\n"
    ".type func_0061AF58, %function\n"
    "func_0061AF58:\n"
    "    ldrh r3, [r0, #188]\n"
    "    uxth ip, r2\n"
    "    cmp ip, r3\n"
    "    ldrcc r0, [r0, #184]\n"
    "    addcc r0, r0, r2, lsl #3\n"
    "    movcs r0, #0\n"
    "    b 0x112cb0\n"
    ".size func_0061AF58, . - func_0061AF58\n");

/* 0x0061AF74 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0061AF74\n"
    ".type func_0061AF74, %function\n"
    "func_0061AF74:\n"
    "    ldrh r3, [r0, #188]\n"
    "    uxth ip, r2\n"
    "    cmp ip, r3\n"
    "    ldrcc r0, [r0, #184]\n"
    "    addcc r0, r0, r2, lsl #3\n"
    "    movcs r0, #0\n"
    "    b 0x112cdc\n"
    ".size func_0061AF74, . - func_0061AF74\n");

/* 0x0061B360 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0061B360\n"
    ".type func_0061B360, %function\n"
    "func_0061B360:\n"
    "    cmp r1, #0\n"
    "    ldrh r1, [r0, #202]\n"
    "    orrne r1, r1, #256\n"
    "    biceq r1, r1, #256\n"
    "    strh r1, [r0, #202]\n"
    "    bx lr\n"
    ".size func_0061B360, . - func_0061B360\n");

/* 0x0061C6F0 — Moderate caller (3 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0061C6F0\n"
    ".type func_0061C6F0, %function\n"
    "func_0061C6F0:\n"
    "    ldr r0, [pc]\n"
    "    b 0x2305d4\n"
    "    .word 0x00867CF8\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_001BB5E4\n"
    ".size func_0061C6F0, . - func_0061C6F0\n");

/* 0x0061DC5C — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0061DC5C\n"
    ".type func_0061DC5C, %function\n"
    "func_0061DC5C:\n"
    "    mov r2, #1\n"
    "    mov r1, #0\n"
    "    strb r2, [r0, #24]\n"
    "    strb r1, [r0, #27]\n"
    "    strb r1, [r0, #25]\n"
    "    bx lr\n"
    ".size func_0061DC5C, . - func_0061DC5C\n");

/* 0x0061DD10 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0061DD10\n"
    ".type func_0061DD10, %function\n"
    "func_0061DD10:\n"
    "    ldr r2, [r0, #16]\n"
    "    mov r3, #1\n"
    "    mov r1, #0\n"
    "    strb r3, [r0, #25]\n"
    "    strb r1, [r0, #27]\n"
    "    add r0, r0, #12\n"
    "    add r2, r2, #1\n"
    "    stm r0, {r1, r2}\n"
    "    bx lr\n"
    ".size func_0061DD10, . - func_0061DD10\n");

/* 0x0061E8FC — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0061E8FC\n"
    ".type func_0061E8FC, %function\n"
    "func_0061E8FC:\n"
    "    mov r3, r0\n"
    "    push {lr}\n"
    "    bl func_0061E898\n"
    "    mov r0, r3\n"
    "    pop {pc}\n"
    ".size func_0061E8FC, . - func_0061E8FC\n");

/* 0x0061EECC — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0061EECC\n"
    ".type func_0061EECC, %function\n"
    "func_0061EECC:\n"
    "    cmp r1, #0\n"
    "    ldrge r2, [r0, #4]\n"
    "    cmpge r2, r1\n"
    "    strgt r1, [r0, #12]\n"
    "    bx lr\n"
    ".size func_0061EECC, . - func_0061EECC\n");

/* 0x00621218 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00621218\n"
    ".type func_00621218, %function\n"
    "func_00621218:\n"
    "    add r0, r0, #1024\n"
    "    add r0, r0, #212\n"
    "    push {r4, lr}\n"
    "    bl func_0013DC28\n"
    "    pop {r4, pc}\n"
    ".size func_00621218, . - func_00621218\n");

/* 0x0062122C — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062122C\n"
    ".type func_0062122C, %function\n"
    "func_0062122C:\n"
    "    add r0, r0, #1024\n"
    "    add r0, r0, #76\n"
    "    push {r4, lr}\n"
    "    bl func_0013DC28\n"
    "    pop {r4, pc}\n"
    ".size func_0062122C, . - func_0062122C\n");

/* 0x00621240 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00621240\n"
    ".type func_00621240, %function\n"
    "func_00621240:\n"
    "    push {r3, lr}\n"
    "    mov r1, sp\n"
    "    vstr s0, [sp]\n"
    "    add r0, r0, #800\n"
    "    bl func_0014134C\n"
    "    pop {r3, pc}\n"
    ".size func_00621240, . - func_00621240\n");

/* 0x00621258 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00621258\n"
    ".type func_00621258, %function\n"
    "func_00621258:\n"
    "    push {r3, lr}\n"
    "    mov r1, sp\n"
    "    vstr s0, [sp]\n"
    "    add r0, r0, #752\n"
    "    bl func_0014134C\n"
    "    pop {r3, pc}\n"
    ".size func_00621258, . - func_00621258\n");

/* 0x0062163C — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062163C\n"
    ".type func_0062163C, %function\n"
    "func_0062163C:\n"
    "    add r0, r0, #1024\n"
    "    add r0, r0, #212\n"
    "    push {r4, lr}\n"
    "    bl func_006AF710\n"
    "    pop {r4, pc}\n"
    ".size func_0062163C, . - func_0062163C\n");

/* 0x00621650 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00621650\n"
    ".type func_00621650, %function\n"
    "func_00621650:\n"
    "    add r0, r0, #1024\n"
    "    add r0, r0, #76\n"
    "    push {r4, lr}\n"
    "    bl func_006AF710\n"
    "    pop {r4, pc}\n"
    ".size func_00621650, . - func_00621650\n");

/* 0x00621664 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00621664\n"
    ".type func_00621664, %function\n"
    "func_00621664:\n"
    "    add r0, r0, #1024\n"
    "    add r0, r0, #28\n"
    "    push {r4, lr}\n"
    "    bl func_006AF710\n"
    "    pop {r4, pc}\n"
    ".size func_00621664, . - func_00621664\n");

/* 0x00621678 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00621678\n"
    ".type func_00621678, %function\n"
    "func_00621678:\n"
    "    push {r3, lr}\n"
    "    mov r1, sp\n"
    "    vstr s0, [sp]\n"
    "    add r0, r0, #952\n"
    "    bl func_0014134C\n"
    "    pop {r3, pc}\n"
    ".size func_00621678, . - func_00621678\n");

/* 0x00621690 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00621690\n"
    ".type func_00621690, %function\n"
    "func_00621690:\n"
    "    push {r3, lr}\n"
    "    mov r1, sp\n"
    "    vstr s0, [sp]\n"
    "    add r0, r0, #852\n"
    "    bl func_0014134C\n"
    "    pop {r3, pc}\n"
    ".size func_00621690, . - func_00621690\n");

/* 0x00621DA8 — Single function call wrapper / thunk (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00621DA8\n"
    ".type func_00621DA8, %function\n"
    "func_00621DA8:\n"
    "    ldr r2, [pc, #16]\n"
    "    mov r1, #0\n"
    "    strh r1, [r2, r0]\n"
    "    str r1, [r0, #1288]!\n"
    "    add r0, r0, #4\n"
    "    b 0x153df0\n"
    ".size func_00621DA8, . - func_00621DA8\n");

/* 0x00622358 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00622358\n"
    ".type func_00622358, %function\n"
    "func_00622358:\n"
    "    push {r3, lr}\n"
    "    add r0, r0, #764\n"
    "    ldr ip, [sp, #8]\n"
    "    str ip, [sp]\n"
    "    bl func_0021AC78\n"
    "    pop {r3, pc}\n"
    ".size func_00622358, . - func_00622358\n");

/* 0x00622370 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00622370\n"
    ".type func_00622370, %function\n"
    "func_00622370:\n"
    "    push {r3, lr}\n"
    "    add r0, r0, #704\n"
    "    ldr ip, [sp, #8]\n"
    "    str ip, [sp]\n"
    "    bl func_0021AC78\n"
    "    pop {r3, pc}\n"
    ".size func_00622370, . - func_00622370\n");

/* 0x006225E0 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006225E0\n"
    ".type func_006225E0, %function\n"
    "func_006225E0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    add r0, r0, #1024\n"
    "    add r0, r0, #36\n"
    "    bl func_001516C0\n"
    "    mov r0, #1\n"
    "    strb r0, [r4, #1041]\n"
    "    pop {r4, pc}\n"
    ".size func_006225E0, . - func_006225E0\n");

/* 0x00622674 — Moderate caller (3 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00622674\n"
    ".type func_00622674, %function\n"
    "func_00622674:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00622118\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x215cdc\n"
    ".size func_00622674, . - func_00622674\n");

/* 0x0062268C — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062268C\n"
    ".type func_0062268C, %function\n"
    "func_0062268C:\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #1044]\n"
    "    str r1, [r0, #1048]!\n"
    "    add r0, r0, #4\n"
    "    b 0x153df0\n"
    ".size func_0062268C, . - func_0062268C\n");

/* 0x00622C34 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00622C34\n"
    ".type func_00622C34, %function\n"
    "func_00622C34:\n"
    "    add r0, r0, #848\n"
    "    mov r0, r0\n"
    "    vldr s0, [pc, #16]\n"
    "    mov r1, #0\n"
    "    strb r1, [r0, #32]\n"
    "    vstr s0, [r0, #24]\n"
    "    vstr s0, [r0, #28]\n"
    "    bx lr\n"
    ".size func_00622C34, . - func_00622C34\n");

/* 0x00622CD8 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00622CD8\n"
    ".type func_00622CD8, %function\n"
    "func_00622CD8:\n"
    "    add r0, r0, #848\n"
    "    mov r0, r0\n"
    "    ldrsb r2, [r0, #32]\n"
    "    strb r1, [r0, #32]\n"
    "    mov r0, r2\n"
    "    bx lr\n"
    ".size func_00622CD8, . - func_00622CD8\n");

/* 0x00622CF0 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00622CF0\n"
    ".type func_00622CF0, %function\n"
    "func_00622CF0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0016E1C8\n"
    "    vldr s0, [pc, #16]\n"
    "    mov r0, #0\n"
    "    strb r0, [r4, #32]\n"
    "    vstr s0, [r4, #24]\n"
    "    vstr s0, [r4, #28]\n"
    "    pop {r4, pc}\n"
    ".size func_00622CF0, . - func_00622CF0\n");

/* 0x006231D0 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006231D0\n"
    ".type func_006231D0, %function\n"
    "func_006231D0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0015FADC\n"
    "    mov r0, #255\n"
    "    strb r0, [r4]\n"
    "    pop {r4, pc}\n"
    ".size func_006231D0, . - func_006231D0\n");

/* 0x00623980 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00623980\n"
    ".type func_00623980, %function\n"
    "func_00623980:\n"
    "    ldr r0, [r0]\n"
    "    ldr r0, [r0, #224]\n"
    "    cmp r0, #0\n"
    "    beq .L_0062399C\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #12]\n"
    "    bx r1\n"
    ".L_0062399C:\n"
    "    bx lr\n"
    ".size func_00623980, . - func_00623980\n");

/* 0x00624A58 — Single function call wrapper / thunk (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00624A58\n"
    ".type func_00624A58, %function\n"
    "func_00624A58:\n"
    "    ldr r0, [r0, #3136]\n"
    "    cmp r0, #0\n"
    "    vldreq s0, [pc, #8]\n"
    "    beq .L_00624A6C\n"
    "    b 0x262e90\n"
    ".L_00624A6C:\n"
    "    bx lr\n"
    ".size func_00624A58, . - func_00624A58\n");

/* 0x00624FE8 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00624FE8\n"
    ".type func_00624FE8, %function\n"
    "func_00624FE8:\n"
    "    ldrb r0, [r0, #624]\n"
    "    cmp r0, #0\n"
    "    moveq r0, #1\n"
    "    movne r0, #0\n"
    "    bx lr\n"
    ".size func_00624FE8, . - func_00624FE8\n");

/* 0x006252CC — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006252CC\n"
    ".type func_006252CC, %function\n"
    "func_006252CC:\n"
    "    push {r3, lr}\n"
    "    add r0, r0, #392\n"
    "    ldr r1, [sp, #8]\n"
    "    str r1, [sp]\n"
    "    bl func_002BD0BC\n"
    "    pop {r3, pc}\n"
    ".size func_006252CC, . - func_006252CC\n");

/* 0x00625348 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00625348\n"
    ".type func_00625348, %function\n"
    "func_00625348:\n"
    "    ldr r1, [r0, #8]\n"
    "    cmp r1, #1\n"
    "    ldrls r0, [r0]\n"
    "    movhi r0, #1\n"
    "    ldrlsb r0, [r0, #31]\n"
    "    andls r0, r0, #1\n"
    "    bx lr\n"
    ".size func_00625348, . - func_00625348\n");

/* 0x00625364 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00625364\n"
    ".type func_00625364, %function\n"
    "func_00625364:\n"
    "    ldrsb r1, [r0, #8]\n"
    "    cmp r1, #32\n"
    "    ldrcssb r0, [r0, #44]\n"
    "    cmpcs r0, #32\n"
    "    movcc r0, #1\n"
    "    movcs r0, #0\n"
    "    bx lr\n"
    ".size func_00625364, . - func_00625364\n");

/* 0x00625434 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00625434\n"
    ".type func_00625434, %function\n"
    "func_00625434:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    mov r1, r5\n"
    "    mov r0, r4\n"
    "    bl func_006253D8\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00625434, . - func_00625434\n");

/* 0x00625450 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00625450\n"
    ".type func_00625450, %function\n"
    "func_00625450:\n"
    "    ldrb r2, [r0]\n"
    "    and r2, r2, #240\n"
    "    cmp r2, #16\n"
    "    ldreq r1, [r1]\n"
    "    ldreq r0, [r0, #4]\n"
    "    movne r0, #0\n"
    "    addeq r0, r0, r1\n"
    "    bx lr\n"
    ".size func_00625450, . - func_00625450\n");

/* 0x00625910 — Single function call wrapper / thunk (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00625910\n"
    ".type func_00625910, %function\n"
    "func_00625910:\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_00625930\n"
    "    mov r3, r2\n"
    "    mov r2, r1\n"
    "    bic r0, r0, #3\n"
    "    mov r1, #1\n"
    "    b 0x1679c4\n"
    ".L_00625930:\n"
    "    bx lr\n"
    ".size func_00625910, . - func_00625910\n");

/* 0x00626C24 — Single function call wrapper / thunk (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00626C24\n"
    ".type func_00626C24, %function\n"
    "func_00626C24:\n"
    "    mov r2, r1\n"
    "    ldrb r1, [r0, #196]\n"
    "    cmp r1, #0\n"
    "    moveq r0, #0\n"
    "    beq .L_00626C44\n"
    "    add r1, r0, #4\n"
    "    mov r0, r2\n"
    "    b 0x1c4338\n"
    ".L_00626C44:\n"
    "    bx lr\n"
    ".size func_00626C24, . - func_00626C24\n");

/* 0x006272E8 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006272E8\n"
    ".type func_006272E8, %function\n"
    "func_006272E8:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #13\n"
    "    ldreq r0, [r0, #408]\n"
    "    movne r0, #0\n"
    "    bx lr\n"
    ".size func_006272E8, . - func_006272E8\n");

/* 0x00627318 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00627318\n"
    ".type func_00627318, %function\n"
    "func_00627318:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #9\n"
    "    movne r0, #0\n"
    "    bne .L_00627338\n"
    "    ldr r0, [r0, #408]\n"
    "    ldr r0, [r0, #196]\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0, #8]\n"
    ".L_00627338:\n"
    "    bx lr\n"
    ".size func_00627318, . - func_00627318\n");

/* 0x006273E4 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006273E4\n"
    ".type func_006273E4, %function\n"
    "func_006273E4:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #9\n"
    "    movne r0, #0\n"
    "    bne .L_00627404\n"
    "    ldr r0, [r0, #408]\n"
    "    vldr s0, [r0, #184]\n"
    "    vcvt.u32.f32 s0, s0\n"
    "    vmov r0, s0\n"
    ".L_00627404:\n"
    "    bx lr\n"
    ".size func_006273E4, . - func_006273E4\n");

/* 0x00627498 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00627498\n"
    ".type func_00627498, %function\n"
    "func_00627498:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #4\n"
    "    ldreq r0, [r0, #408]\n"
    "    movne r0, #0\n"
    "    ldreqsb r0, [r0, #172]\n"
    "    bx lr\n"
    ".size func_00627498, . - func_00627498\n");

/* 0x006275F4 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006275F4\n"
    ".type func_006275F4, %function\n"
    "func_006275F4:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #15\n"
    "    movne r0, #0\n"
    "    bne .L_00627614\n"
    "    ldr r0, [r0, #408]\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #132]\n"
    "    bx r1\n"
    ".L_00627614:\n"
    "    bx lr\n"
    ".size func_006275F4, . - func_006275F4\n");

/* 0x00627618 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00627618\n"
    ".type func_00627618, %function\n"
    "func_00627618:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #15\n"
    "    ldreq r0, [r0, #408]\n"
    "    mvnne r0, #0\n"
    "    addeq r0, r0, #1024\n"
    "    ldreqsh r0, [r0, #192]\n"
    "    bx lr\n"
    ".size func_00627618, . - func_00627618\n");

/* 0x00627634 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00627634\n"
    ".type func_00627634, %function\n"
    "func_00627634:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #9\n"
    "    ldreq r0, [r0, #408]\n"
    "    movne r0, #0\n"
    "    ldreq r0, [r0, #192]\n"
    "    lsleq r0, r0, #5\n"
    "    lsreq r0, r0, #31\n"
    "    bx lr\n"
    ".size func_00627634, . - func_00627634\n");

/* 0x00627654 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00627654\n"
    ".type func_00627654, %function\n"
    "func_00627654:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #5\n"
    "    ldreq r0, [r0, #408]\n"
    "    movne r0, #0\n"
    "    addeq r0, r0, #2816\n"
    "    ldreqsb r0, [r0, #252]\n"
    "    bx lr\n"
    ".size func_00627654, . - func_00627654\n");

/* 0x00627670 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00627670\n"
    ".type func_00627670, %function\n"
    "func_00627670:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #13\n"
    "    movne r0, #0\n"
    "    bne .L_00627690\n"
    "    ldr r0, [r0, #408]\n"
    "    ldr r0, [r0, #176]\n"
    "    cmp r0, #0\n"
    "    addne r0, r0, #1680\n"
    ".L_00627690:\n"
    "    bx lr\n"
    ".size func_00627670, . - func_00627670\n");

/* 0x00627694 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00627694\n"
    ".type func_00627694, %function\n"
    "func_00627694:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #13\n"
    "    ldreq r0, [r0, #408]\n"
    "    movne r0, #0\n"
    "    ldreqb r0, [r0, #596]\n"
    "    lsleq r0, r0, #28\n"
    "    lsreq r0, r0, #31\n"
    "    bx lr\n"
    ".size func_00627694, . - func_00627694\n");

/* 0x006276EC — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006276EC\n"
    ".type func_006276EC, %function\n"
    "func_006276EC:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #15\n"
    "    movne r0, #0\n"
    "    bne .L_0062770C\n"
    "    ldr r0, [r0, #408]\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #136]\n"
    "    bx r1\n"
    ".L_0062770C:\n"
    "    bx lr\n"
    ".size func_006276EC, . - func_006276EC\n");

/* 0x00627710 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00627710\n"
    ".type func_00627710, %function\n"
    "func_00627710:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #15\n"
    "    ldreq r0, [r0, #408]\n"
    "    movne r0, #0\n"
    "    ldreqb r0, [r0, #385]\n"
    "    andeq r0, r0, #1\n"
    "    bx lr\n"
    ".size func_00627710, . - func_00627710\n");

/* 0x0062772C — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062772C\n"
    ".type func_0062772C, %function\n"
    "func_0062772C:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #15\n"
    "    ldreq r0, [r0, #408]\n"
    "    movne r0, #0\n"
    "    ldreqb r0, [r0, #385]\n"
    "    lsleq r0, r0, #30\n"
    "    lsreq r0, r0, #31\n"
    "    bx lr\n"
    ".size func_0062772C, . - func_0062772C\n");

/* 0x0062774C — Single function call wrapper / thunk (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062774C\n"
    ".type func_0062774C, %function\n"
    "func_0062774C:\n"
    "    mov r3, r2\n"
    "    ldrb r2, [r0, #399]\n"
    "    cmp r2, #13\n"
    "    movne r0, #0\n"
    "    bne .L_0062776C\n"
    "    add r2, r0, #4\n"
    "    ldr r0, [r0, #408]\n"
    "    b 0x629108\n"
    ".L_0062776C:\n"
    "    bx lr\n"
    ".size func_0062774C, . - func_0062774C\n");

/* 0x006277A0 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006277A0\n"
    ".type func_006277A0, %function\n"
    "func_006277A0:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #15\n"
    "    ldreq r0, [r0, #408]\n"
    "    mvnne r0, #0\n"
    "    ldreq r0, [r0, #404]\n"
    "    bx lr\n"
    ".size func_006277A0, . - func_006277A0\n");

/* 0x00627938 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00627938\n"
    ".type func_00627938, %function\n"
    "func_00627938:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #13\n"
    "    movne r0, #0\n"
    "    bne .L_00627954\n"
    "    ldr r0, [r0, #408]\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0, #532]\n"
    ".L_00627954:\n"
    "    bx lr\n"
    ".size func_00627938, . - func_00627938\n");

/* 0x00627980 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00627980\n"
    ".type func_00627980, %function\n"
    "func_00627980:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #13\n"
    "    movne r0, #0\n"
    "    bne .L_006279A0\n"
    "    ldr r0, [r0, #408]\n"
    "    ldr r0, [r0, #176]\n"
    "    cmp r0, #0\n"
    "    addne r0, r0, #296\n"
    ".L_006279A0:\n"
    "    bx lr\n"
    ".size func_00627980, . - func_00627980\n");

/* 0x00627B04 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00627B04\n"
    ".type func_00627B04, %function\n"
    "func_00627B04:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #15\n"
    "    ldreq r0, [r0, #408]\n"
    "    movne r0, #0\n"
    "    ldreqb r0, [r0, #368]\n"
    "    bx lr\n"
    ".size func_00627B04, . - func_00627B04\n");

/* 0x00627B1C — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00627B1C\n"
    ".type func_00627B1C, %function\n"
    "func_00627B1C:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #15\n"
    "    ldreq r0, [r0, #408]\n"
    "    movne r0, #0\n"
    "    ldreqb r0, [r0, #369]\n"
    "    bx lr\n"
    ".size func_00627B1C, . - func_00627B1C\n");

/* 0x00627BB4 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00627BB4\n"
    ".type func_00627BB4, %function\n"
    "func_00627BB4:\n"
    "    ldrsb r0, [r0, #152]\n"
    "    cmp r0, #32\n"
    "    movcc r0, #1\n"
    "    movcs r0, #0\n"
    "    bx lr\n"
    ".size func_00627BB4, . - func_00627BB4\n");

/* 0x00627BC8 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00627BC8\n"
    ".type func_00627BC8, %function\n"
    "func_00627BC8:\n"
    "    ldrsb r1, [r0, #188]\n"
    "    cmp r1, #32\n"
    "    ldrcssb r0, [r0, #152]\n"
    "    cmpcs r0, #32\n"
    "    movcc r0, #1\n"
    "    movcs r0, #0\n"
    "    bx lr\n"
    ".size func_00627BC8, . - func_00627BC8\n");

/* 0x00627BE4 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00627BE4\n"
    ".type func_00627BE4, %function\n"
    "func_00627BE4:\n"
    "    ldrsb r0, [r0, #188]\n"
    "    cmp r0, #32\n"
    "    movcc r0, #1\n"
    "    movcs r0, #0\n"
    "    bx lr\n"
    ".size func_00627BE4, . - func_00627BE4\n");

/* 0x00627C84 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00627C84\n"
    ".type func_00627C84, %function\n"
    "func_00627C84:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #8\n"
    "    ldreq r0, [r0, #408]\n"
    "    movne r0, #0\n"
    "    ldreqb r0, [r0, #560]\n"
    "    bx lr\n"
    ".size func_00627C84, . - func_00627C84\n");

/* 0x00627C9C — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00627C9C\n"
    ".type func_00627C9C, %function\n"
    "func_00627C9C:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #15\n"
    "    movne r0, #0\n"
    "    bne .L_00627CBC\n"
    "    ldr r0, [r0, #408]\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #140]\n"
    "    bx r1\n"
    ".L_00627CBC:\n"
    "    bx lr\n"
    ".size func_00627C9C, . - func_00627C9C\n");

/* 0x00627CC0 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00627CC0\n"
    ".type func_00627CC0, %function\n"
    "func_00627CC0:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #15\n"
    "    ldreq r0, [r0, #408]\n"
    "    movne r0, #0\n"
    "    ldreq r0, [r0, #1224]\n"
    "    bx lr\n"
    ".size func_00627CC0, . - func_00627CC0\n");

/* 0x00627DE4 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00627DE4\n"
    ".type func_00627DE4, %function\n"
    "func_00627DE4:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #15\n"
    "    ldreq r0, [r0, #408]\n"
    "    mvnne r0, #0\n"
    "    addeq r0, r0, #1024\n"
    "    ldreqsh r0, [r0, #198]\n"
    "    bx lr\n"
    ".size func_00627DE4, . - func_00627DE4\n");

/* 0x00627E9C — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00627E9C\n"
    ".type func_00627E9C, %function\n"
    "func_00627E9C:\n"
    "    ldrb r2, [r0, #399]\n"
    "    cmp r2, #13\n"
    "    movne r0, #0\n"
    "    bne .L_00627EB4\n"
    "    ldr r0, [r0, #408]\n"
    "    b 0x629cd8\n"
    ".L_00627EB4:\n"
    "    bx lr\n"
    ".size func_00627E9C, . - func_00627E9C\n");

/* 0x00627F6C — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00627F6C\n"
    ".type func_00627F6C, %function\n"
    "func_00627F6C:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #15\n"
    "    ldreq r0, [r0, #408]\n"
    "    mvnne r0, #0\n"
    "    addeq r0, r0, #1024\n"
    "    ldreqsh r0, [r0, #204]\n"
    "    bx lr\n"
    ".size func_00627F6C, . - func_00627F6C\n");

/* 0x00628074 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00628074\n"
    ".type func_00628074, %function\n"
    "func_00628074:\n"
    "    ldrb ip, [r0, #399]\n"
    "    cmp ip, #13\n"
    "    movne r0, #0\n"
    "    bne .L_0062808C\n"
    "    ldr r0, [r0, #408]\n"
    "    b 0x629eb4\n"
    ".L_0062808C:\n"
    "    bx lr\n"
    ".size func_00628074, . - func_00628074\n");

/* 0x006280C8 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006280C8\n"
    ".type func_006280C8, %function\n"
    "func_006280C8:\n"
    "    ldrb r1, [r0, #399]\n"
    "    cmp r1, #17\n"
    "    movne r0, #0\n"
    "    bne .L_006280E0\n"
    "    ldr r0, [r0, #408]\n"
    "    b 0x24855c\n"
    ".L_006280E0:\n"
    "    bx lr\n"
    ".size func_006280C8, . - func_006280C8\n");

/* 0x00628100 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00628100\n"
    ".type func_00628100, %function\n"
    "func_00628100:\n"
    "    push {r3, lr}\n"
    "    str r3, [sp]\n"
    "    mov r3, r2\n"
    "    mov r2, #8\n"
    "    bl func_0014C660\n"
    "    pop {r3, pc}\n"
    ".size func_00628100, . - func_00628100\n");

/* 0x00628118 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00628118\n"
    ".type func_00628118, %function\n"
    "func_00628118:\n"
    "    push {r3, lr}\n"
    "    str r3, [sp]\n"
    "    mov r3, r2\n"
    "    mov r2, #16\n"
    "    bl func_0014C660\n"
    "    pop {r3, pc}\n"
    ".size func_00628118, . - func_00628118\n");

/* 0x00628414 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00628414\n"
    ".type func_00628414, %function\n"
    "func_00628414:\n"
    "    add r0, r1, r1, lsl #1\n"
    "    cmp r2, #0\n"
    "    lsl r0, r0, #1\n"
    "    addne r0, r0, r1, lsl #1\n"
    "    bx lr\n"
    ".size func_00628414, . - func_00628414\n");

/* 0x00628428 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00628428\n"
    ".type func_00628428, %function\n"
    "func_00628428:\n"
    "    ldr r2, [r0, #4]\n"
    "    cmp r2, #0\n"
    "    ldrneh r0, [r0, #8]\n"
    "    cmpne r0, r1\n"
    "    movls r0, #0\n"
    "    addhi r0, r2, r1, lsl #3\n"
    "    bx lr\n"
    ".size func_00628428, . - func_00628428\n");

/* 0x00629CC4 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00629CC4\n"
    ".type func_00629CC4, %function\n"
    "func_00629CC4:\n"
    "    ldr r0, [r0, #328]\n"
    "    add r1, r1, r1, lsl #5\n"
    "    add r0, r0, r1, lsl #2\n"
    "    ldr r0, [r0, #52]\n"
    "    bx lr\n"
    ".size func_00629CC4, . - func_00629CC4\n");

/* 0x00629CD8 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00629CD8\n"
    ".type func_00629CD8, %function\n"
    "func_00629CD8:\n"
    "    ldr r0, [r0, #304]\n"
    "    add r2, r1, r1, lsl #1\n"
    "    rsb r1, r2, r1, lsl #5\n"
    "    add r0, r0, r1, lsl #2\n"
    "    ldr r0, [r0, #52]\n"
    "    bx lr\n"
    ".size func_00629CD8, . - func_00629CD8\n");

/* 0x00629D0C — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00629D0C\n"
    ".type func_00629D0C, %function\n"
    "func_00629D0C:\n"
    "    ldr r0, [r0, #352]\n"
    "    add r2, r1, r1, lsl #1\n"
    "    rsb r1, r2, r1, lsl #5\n"
    "    add r0, r0, r1, lsl #2\n"
    "    ldr r0, [r0, #52]\n"
    "    bx lr\n"
    ".size func_00629D0C, . - func_00629D0C\n");

/* 0x0062A688 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062A688\n"
    ".type func_0062A688, %function\n"
    "func_0062A688:\n"
    "    push {r4, lr}\n"
    "    ldr r3, [r0, #296]\n"
    "    add r2, r0, #520\n"
    "    mov r0, r3\n"
    "    bl func_006EA294\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0]\n"
    "    pop {r4, pc}\n"
    ".size func_0062A688, . - func_0062A688\n");

/* 0x0062AC44 — Moderate caller (3 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062AC44\n"
    ".type func_0062AC44, %function\n"
    "func_0062AC44:\n"
    "    push {r4, lr}\n"
    "    bl func_0013F298\n"
    "    ldr r1, [pc, #4]\n"
    "    pop {r4, lr}\n"
    "    b 0x13c80c\n"
    ".size func_0062AC44, . - func_0062AC44\n");

/* 0x0062BAD8 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062BAD8\n"
    ".type func_0062BAD8, %function\n"
    "func_0062BAD8:\n"
    "    mov r3, r2\n"
    "    mov ip, r1\n"
    "    mov r2, r0\n"
    "    mov r1, r3\n"
    "    mov r0, ip\n"
    "    mov r0, r0\n"
    ".size func_0062BAD8, . - func_0062BAD8\n");

/* 0x0062BD0C — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062BD0C\n"
    ".type func_0062BD0C, %function\n"
    "func_0062BD0C:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    mov r1, r5\n"
    "    mov r0, r4\n"
    "    bl func_0062D1CC\n"
    "    ldr r0, [r0]\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_0062BD0C, . - func_0062BD0C\n");

/* 0x0062CEAC — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062CEAC\n"
    ".type func_0062CEAC, %function\n"
    "func_0062CEAC:\n"
    "    mov r2, r0\n"
    "    add r0, r1, r1, lsl #2\n"
    "    add r3, r2, #8\n"
    "    add r0, r3, r0, lsl #2\n"
    "    bx lr\n"
    ".size func_0062CEAC, . - func_0062CEAC\n");

/* 0x0062D1CC — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062D1CC\n"
    ".type func_0062D1CC, %function\n"
    "func_0062D1CC:\n"
    "    mov r2, r0\n"
    "    rsb r0, r1, r1, lsl #3\n"
    "    add r0, r0, r0, lsl #1\n"
    "    add r3, r2, #56\n"
    "    add r0, r3, r0, lsl #3\n"
    "    bx lr\n"
    ".size func_0062D1CC, . - func_0062D1CC\n");

/* 0x0062D1E4 — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062D1E4\n"
    ".type func_0062D1E4, %function\n"
    "func_0062D1E4:\n"
    "    ldr r0, [r0, #476]\n"
    "    cmp r0, #0\n"
    "    beq .L_0062D1F4\n"
    "    b 0x632740\n"
    ".L_0062D1F4:\n"
    "    bx lr\n"
    ".size func_0062D1E4, . - func_0062D1E4\n");

/* 0x0062D854 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062D854\n"
    ".type func_0062D854, %function\n"
    "func_0062D854:\n"
    "    ldr r1, [r0, #1580]\n"
    "    vmov s0, r1\n"
    "    vcvt.f32.s32 s0, s0\n"
    "    vldr s1, [pc, #12]\n"
    "    vmul.f32 s1, s0, s1\n"
    "    vldr s2, [pc, #8]\n"
    "    vdiv.f32 s0, s1, s2\n"
    "    bx lr\n"
    ".size func_0062D854, . - func_0062D854\n");

/* 0x0062DEB8 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062DEB8\n"
    ".type func_0062DEB8, %function\n"
    "func_0062DEB8:\n"
    "    ldr r0, [pc, #20]\n"
    "    ldr r0, [r0]\n"
    "    ldrb r0, [r0, #82]\n"
    "    cmp r0, #253\n"
    "    moveq r0, #0\n"
    "    addne r0, r0, #1\n"
    "    bx lr\n"
    ".size func_0062DEB8, . - func_0062DEB8\n");

/* 0x0062DF08 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062DF08\n"
    ".type func_0062DF08, %function\n"
    "func_0062DF08:\n"
    "    ldr r0, [pc, #16]\n"
    "    ldr r0, [r0]\n"
    "    ldrb r0, [r0, #83]\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    "    bx lr\n"
    ".size func_0062DF08, . - func_0062DF08\n");

/* 0x0062DF24 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062DF24\n"
    ".type func_0062DF24, %function\n"
    "func_0062DF24:\n"
    "    ldr r0, [pc, #24]\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0]\n"
    "    bl func_0063C024\n"
    "    cmp r0, #3\n"
    "    moveq r0, #1\n"
    "    movne r0, #0\n"
    "    pop {r4, pc}\n"
    ".size func_0062DF24, . - func_0062DF24\n");

/* 0x0062E004 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062E004\n"
    ".type func_0062E004, %function\n"
    "func_0062E004:\n"
    "    ldrb r1, [r0, #20]\n"
    "    cmp r1, #1\n"
    "    ldreqb r0, [r0, #21]\n"
    "    cmpeq r0, #6\n"
    "    movne r0, #0\n"
    "    moveq r0, #1\n"
    "    bx lr\n"
    ".size func_0062E004, . - func_0062E004\n");

/* 0x0062E064 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062E064\n"
    ".type func_0062E064, %function\n"
    "func_0062E064:\n"
    "    push {r4, lr}\n"
    "    bl func_002B9258\n"
    "    asr r0, r0, #31\n"
    "    add r0, r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_0062E064, . - func_0062E064\n");

/* 0x0062E568 — Moderate caller (3 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062E568\n"
    ".type func_0062E568, %function\n"
    "func_0062E568:\n"
    "    push {r4, lr}\n"
    "    bl func_0013F298\n"
    "    ldr r1, [pc, #4]\n"
    "    pop {r4, lr}\n"
    "    b 0x13c80c\n"
    ".size func_0062E568, . - func_0062E568\n");

/* 0x0062E690 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062E690\n"
    ".type func_0062E690, %function\n"
    "func_0062E690:\n"
    "    ldrh r2, [r0, #12]\n"
    "    uxth r3, r1\n"
    "    cmp r2, r3\n"
    "    addhi r0, r0, #4\n"
    "    movls r0, #0\n"
    "    ldmhi r0, {r0, r2}\n"
    "    mlahi r0, r2, r1, r0\n"
    "    bx lr\n"
    ".size func_0062E690, . - func_0062E690\n");

/* 0x0062EE94 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062EE94\n"
    ".type func_0062EE94, %function\n"
    "func_0062EE94:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r1\n"
    "    bl func_0013EEEC\n"
    ".size func_0062EE94, . - func_0062EE94\n");

/* 0x0062F52C — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062F52C\n"
    ".type func_0062F52C, %function\n"
    "func_0062F52C:\n"
    "    ldr r1, [r0, #8]\n"
    "    cmp r1, #0\n"
    "    movne r0, #1\n"
    "    moveq r0, #0\n"
    "    strneb r0, [r1, #250]\n"
    "    bx lr\n"
    ".size func_0062F52C, . - func_0062F52C\n");

/* 0x0062F544 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062F544\n"
    ".type func_0062F544, %function\n"
    "func_0062F544:\n"
    "    ldr r1, [r0, #8]\n"
    "    cmp r1, #0\n"
    "    movne r2, #0\n"
    "    moveq r0, #0\n"
    "    movne r0, #1\n"
    "    strneb r2, [r1, #250]\n"
    "    bx lr\n"
    ".size func_0062F544, . - func_0062F544\n");

/* 0x0062F604 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062F604\n"
    ".type func_0062F604, %function\n"
    "func_0062F604:\n"
    "    ldr r0, [r0, #8]\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0, #44]\n"
    "    cmpne r0, #0\n"
    "    ldrne r0, [r0, #16]\n"
    "    bx lr\n"
    ".size func_0062F604, . - func_0062F604\n");

/* 0x0062F61C — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062F61C\n"
    ".type func_0062F61C, %function\n"
    "func_0062F61C:\n"
    "    ldr r0, [r0, #8]\n"
    "    cmp r0, #0\n"
    "    ldrnesb r0, [r0, #248]\n"
    "    mvneq r0, #0\n"
    "    bx lr\n"
    ".size func_0062F61C, . - func_0062F61C\n");

/* 0x0062F630 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062F630\n"
    ".type func_0062F630, %function\n"
    "func_0062F630:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r4\n"
    "    bl func_0016E778\n"
    "    pop {r4, pc}\n"
    ".size func_0062F630, . - func_0062F630\n");

/* 0x006327E4 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006327E4\n"
    ".type func_006327E4, %function\n"
    "func_006327E4:\n"
    "    ldrh ip, [r0, #8]\n"
    "    ldr r3, [r0, #4]\n"
    "    mla r1, r2, ip, r1\n"
    "    cmp r3, r1\n"
    "    ldrhi r0, [r0]\n"
    "    movls r0, #0\n"
    "    addhi r0, r0, r1, lsl #3\n"
    "    bx lr\n"
    ".size func_006327E4, . - func_006327E4\n");

/* 0x00632A10 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00632A10\n"
    ".type func_00632A10, %function\n"
    "func_00632A10:\n"
    "    add r0, r0, #1280\n"
    "    ldrsb r0, [r0, #252]\n"
    "    cmp r0, #32\n"
    "    movcc r0, #1\n"
    "    movcs r0, #0\n"
    "    bx lr\n"
    ".size func_00632A10, . - func_00632A10\n");

/* 0x00635260 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00635260\n"
    ".type func_00635260, %function\n"
    "func_00635260:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r4\n"
    "    bl func_0062F630\n"
    "    pop {r4, pc}\n"
    ".size func_00635260, . - func_00635260\n");

/* 0x00635274 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00635274\n"
    ".type func_00635274, %function\n"
    "func_00635274:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r4\n"
    "    bl func_0062F4FC\n"
    "    pop {r4, pc}\n"
    ".size func_00635274, . - func_00635274\n");

/* 0x0063559C — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063559C\n"
    ".type func_0063559C, %function\n"
    "func_0063559C:\n"
    "    ldrh r2, [r0, #16]\n"
    "    uxth r3, r1\n"
    "    cmp r2, r3\n"
    "    addhi r0, r0, #8\n"
    "    movls r0, #0\n"
    "    ldmhi r0, {r0, r2}\n"
    "    mlahi r0, r2, r1, r0\n"
    "    bx lr\n"
    ".size func_0063559C, . - func_0063559C\n");

/* 0x006355C8 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006355C8\n"
    ".type func_006355C8, %function\n"
    "func_006355C8:\n"
    "    ldrb r0, [r0, #16]\n"
    "    and r0, r0, #2\n"
    "    lsr r0, r0, #1\n"
    "    bx lr\n"
    ".size func_006355C8, . - func_006355C8\n");

/* 0x006355F8 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006355F8\n"
    ".type func_006355F8, %function\n"
    "func_006355F8:\n"
    "    ldr r0, [r0, #4]\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    "    bx lr\n"
    ".size func_006355F8, . - func_006355F8\n");

/* 0x00635960 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00635960\n"
    ".type func_00635960, %function\n"
    "func_00635960:\n"
    "    ldr r0, [r0, #4]\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0, #4]\n"
    "    bx lr\n"
    ".size func_00635960, . - func_00635960\n");

/* 0x00635970 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00635970\n"
    ".type func_00635970, %function\n"
    "func_00635970:\n"
    "    ldr r0, [r0, #4]\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0, #8]\n"
    "    bx lr\n"
    ".size func_00635970, . - func_00635970\n");

/* 0x00635DE4 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00635DE4\n"
    ".type func_00635DE4, %function\n"
    "func_00635DE4:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r0, #4]\n"
    "    cmp r0, #0\n"
    "    ldreq r0, [pc, #12]\n"
    "    moveq r1, pc\n"
    "    bleq 0x127c6c\n"
    "    ldr r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_00635DE4, . - func_00635DE4\n");

/* 0x00635E2C — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00635E2C\n"
    ".type func_00635E2C, %function\n"
    "func_00635E2C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r0, #4]\n"
    "    cmp r0, #0\n"
    "    ldreq r0, [pc, #12]\n"
    "    moveq r1, pc\n"
    "    bleq 0x127c6c\n"
    "    ldr r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_00635E2C, . - func_00635E2C\n");

/* 0x006363F8 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006363F8\n"
    ".type func_006363F8, %function\n"
    "func_006363F8:\n"
    "    mrc p15, 0, r1, c13, c0, 3\n"
    "    ldr r0, [r0]\n"
    "    ldr r0, [r1, r0, lsl #2]\n"
    "    bx lr\n"
    ".size func_006363F8, . - func_006363F8\n");

/* 0x00636408 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00636408\n"
    ".type func_00636408, %function\n"
    "func_00636408:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    mov r1, r5\n"
    "    mov r0, r4\n"
    "    bl func_00636424\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00636408, . - func_00636408\n");

/* 0x00636578 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00636578\n"
    ".type func_00636578, %function\n"
    "func_00636578:\n"
    "    push {r4, lr}\n"
    "    bl func_006364BC\n"
    "    cmp r0, #0\n"
    "    ldrneh r0, [r0, #110]\n"
    "    pop {r4, pc}\n"
    ".size func_00636578, . - func_00636578\n");

/* 0x0063658C — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063658C\n"
    ".type func_0063658C, %function\n"
    "func_0063658C:\n"
    "    push {r4, lr}\n"
    "    bl func_006364BC\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_0063658C, . - func_0063658C\n");

/* 0x00636ED0 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00636ED0\n"
    ".type func_00636ED0, %function\n"
    "func_00636ED0:\n"
    "    push {r3, r4, r5, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, #7\n"
    "    str r0, [sp]\n"
    "    ldr r2, [pc, #12]\n"
    "    ldr r3, [pc, #12]\n"
    "    mov r0, r4\n"
    "    bl func_00162BD4\n"
    "    pop {r3, r4, r5, pc}\n"
    ".size func_00636ED0, . - func_00636ED0\n");

/* 0x00637120 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00637120\n"
    ".type func_00637120, %function\n"
    "func_00637120:\n"
    "    push {r4, lr}\n"
    "    ldrb r1, [r0, #100]\n"
    "    mov r4, r0\n"
    "    cmp r1, #0\n"
    "    bleq 0x2c64dc\n"
    "    ldrb r0, [r4, #8]\n"
    "    pop {r4, pc}\n"
    ".size func_00637120, . - func_00637120\n");

/* 0x0063713C — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063713C\n"
    ".type func_0063713C, %function\n"
    "func_0063713C:\n"
    "    ldr r1, [pc, #24]\n"
    "    push {r4, lr}\n"
    "    mov r2, #0\n"
    "    ldr r1, [r1, #356]\n"
    "    add r1, r1, #20\n"
    "    bl func_00637198\n"
    "    and r0, r0, #255\n"
    "    pop {r4, pc}\n"
    ".size func_0063713C, . - func_0063713C\n");

/* 0x00637160 — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00637160\n"
    ".type func_00637160, %function\n"
    "func_00637160:\n"
    "    ldrb r1, [r0, #100]\n"
    "    cmp r1, #0\n"
    "    bne .L_00637170\n"
    "    b 0x2c64dc\n"
    ".L_00637170:\n"
    "    bx lr\n"
    ".size func_00637160, . - func_00637160\n");

/* 0x00637174 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00637174\n"
    ".type func_00637174, %function\n"
    "func_00637174:\n"
    "    ldr r1, [pc, #24]\n"
    "    push {r4, lr}\n"
    "    mov r2, #0\n"
    "    ldr r1, [r1, #356]\n"
    "    add r1, r1, #60\n"
    "    bl func_00637198\n"
    "    and r0, r0, #255\n"
    "    pop {r4, pc}\n"
    ".size func_00637174, . - func_00637174\n");

/* 0x006372C0 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006372C0\n"
    ".type func_006372C0, %function\n"
    "func_006372C0:\n"
    "    push {r4, lr}\n"
    "    ldrb r1, [r0, #100]\n"
    "    mov r4, r0\n"
    "    cmp r1, #0\n"
    "    bleq 0x2c64dc\n"
    "    ldr r0, [r4, #4]\n"
    "    ldrh r0, [r0, #6]\n"
    "    rev16 r0, r0\n"
    "    pop {r4, pc}\n"
    ".size func_006372C0, . - func_006372C0\n");

/* 0x006372E4 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006372E4\n"
    ".type func_006372E4, %function\n"
    "func_006372E4:\n"
    "    ldr r1, [pc, #24]\n"
    "    push {r4, lr}\n"
    "    mov r2, #0\n"
    "    ldr r1, [r1, #356]\n"
    "    add r1, r1, #12\n"
    "    bl func_00637198\n"
    "    and r0, r0, #255\n"
    "    pop {r4, pc}\n"
    ".size func_006372E4, . - func_006372E4\n");

/* 0x00637308 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00637308\n"
    ".type func_00637308, %function\n"
    "func_00637308:\n"
    "    push {r4, lr}\n"
    "    ldrb r1, [r0, #100]\n"
    "    mov r4, r0\n"
    "    cmp r1, #0\n"
    "    bleq 0x2c64dc\n"
    "    ldr r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_00637308, . - func_00637308\n");

/* 0x00637324 — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00637324\n"
    ".type func_00637324, %function\n"
    "func_00637324:\n"
    "    ldr r1, [pc, #12]\n"
    "    mov r2, #0\n"
    "    ldr r1, [r1, #356]\n"
    "    add r1, r1, #28\n"
    "    b 0x637198\n"
    ".size func_00637324, . - func_00637324\n");

/* 0x0063733C — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063733C\n"
    ".type func_0063733C, %function\n"
    "func_0063733C:\n"
    "    ldr r1, [pc, #12]\n"
    "    mov r2, #0\n"
    "    ldr r1, [r1, #356]\n"
    "    add r1, r1, #36\n"
    "    b 0x637198\n"
    ".size func_0063733C, . - func_0063733C\n");

/* 0x00637354 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00637354\n"
    ".type func_00637354, %function\n"
    "func_00637354:\n"
    "    ldr r1, [pc, #24]\n"
    "    push {r4, lr}\n"
    "    mov r2, #0\n"
    "    ldr r1, [r1, #356]\n"
    "    add r1, r1, #68\n"
    "    bl func_00637198\n"
    "    and r0, r0, #255\n"
    "    pop {r4, pc}\n"
    ".size func_00637354, . - func_00637354\n");

/* 0x00637430 — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00637430\n"
    ".type func_00637430, %function\n"
    "func_00637430:\n"
    "    ldr r1, [pc, #12]\n"
    "    mov r2, #0\n"
    "    ldr r1, [r1, #356]\n"
    "    add r1, r1, #52\n"
    "    b 0x637198\n"
    ".size func_00637430, . - func_00637430\n");

/* 0x00637500 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00637500\n"
    ".type func_00637500, %function\n"
    "func_00637500:\n"
    "    ldr r1, [pc, #28]\n"
    "    push {r4, lr}\n"
    "    mov r2, #0\n"
    "    ldr r1, [r1, #356]\n"
    "    add r1, r1, #92\n"
    "    bl func_00637198\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_00637500, . - func_00637500\n");

/* 0x00637528 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00637528\n"
    ".type func_00637528, %function\n"
    "func_00637528:\n"
    "    push {r4, lr}\n"
    "    ldrb r1, [r0, #101]\n"
    "    mov r4, r0\n"
    "    cmp r1, #0\n"
    "    bleq 0x2c66c0\n"
    "    ldr r0, [r4, #96]\n"
    "    pop {r4, pc}\n"
    ".size func_00637528, . - func_00637528\n");

/* 0x00637544 — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00637544\n"
    ".type func_00637544, %function\n"
    "func_00637544:\n"
    "    ldr r1, [pc, #12]\n"
    "    mov r2, #0\n"
    "    ldr r1, [r1, #356]\n"
    "    add r1, r1, #44\n"
    "    b 0x637198\n"
    ".size func_00637544, . - func_00637544\n");

/* 0x006375A8 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006375A8\n"
    ".type func_006375A8, %function\n"
    "func_006375A8:\n"
    "    cmp r1, #0\n"
    "    moveq r0, #0\n"
    "    beq .L_006375C0\n"
    "    cmp r1, #10\n"
    "    ldrne r0, [r0, #44]\n"
    "    ldreq r0, [r0, #40]\n"
    ".L_006375C0:\n"
    "    bx lr\n"
    ".size func_006375A8, . - func_006375A8\n");

/* 0x0063784C — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063784C\n"
    ".type func_0063784C, %function\n"
    "func_0063784C:\n"
    "    ldr r1, [r0, #12]\n"
    "    ldr r0, [r0, #4]\n"
    "    sub r0, r1, r0\n"
    "    asr r0, r0, #1\n"
    "    bx lr\n"
    ".size func_0063784C, . - func_0063784C\n");

/* 0x00637860 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00637860\n"
    ".type func_00637860, %function\n"
    "func_00637860:\n"
    "    ldr r1, [pc, #16]\n"
    "    ldr r1, [r1, #336]\n"
    "    cmp r1, #0\n"
    "    ldreqb r0, [r0, #26]\n"
    "    movne r0, #3\n"
    "    bx lr\n"
    ".size func_00637860, . - func_00637860\n");

/* 0x0063787C — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063787C\n"
    ".type func_0063787C, %function\n"
    "func_0063787C:\n"
    "    ldr r1, [pc, #16]\n"
    "    ldr r1, [r1, #336]\n"
    "    cmp r1, #0\n"
    "    ldreqb r0, [r0, #27]\n"
    "    movne r0, #3\n"
    "    bx lr\n"
    ".size func_0063787C, . - func_0063787C\n");

/* 0x006379FC — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006379FC\n"
    ".type func_006379FC, %function\n"
    "func_006379FC:\n"
    "    push {r4, lr}\n"
    "    bl func_002CDDD0\n"
    "    ldr r0, [r0, #12]\n"
    "    pop {r4, pc}\n"
    ".size func_006379FC, . - func_006379FC\n");

/* 0x0063804C — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063804C\n"
    ".type func_0063804C, %function\n"
    "func_0063804C:\n"
    "    ldr r0, [r0, #148]\n"
    "    cmp r0, #0\n"
    "    ldrneb r0, [r0, #34]\n"
    "    cmpne r0, #5\n"
    "    moveq r0, #0\n"
    "    movne r0, #1\n"
    "    bx lr\n"
    ".size func_0063804C, . - func_0063804C\n");

/* 0x006380B4 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006380B4\n"
    ".type func_006380B4, %function\n"
    "func_006380B4:\n"
    "    ldr r0, [r0, #156]\n"
    "    cmp r0, #0\n"
    "    ldrneb r0, [r0, #34]\n"
    "    cmpne r0, #5\n"
    "    moveq r0, #0\n"
    "    movne r0, #1\n"
    "    bx lr\n"
    ".size func_006380B4, . - func_006380B4\n");

/* 0x00638148 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00638148\n"
    ".type func_00638148, %function\n"
    "func_00638148:\n"
    "    ldr r1, [r0, #48]\n"
    "    cmp r1, #0\n"
    "    ldrne r0, [r0, #44]\n"
    "    moveq r0, #0\n"
    "    ldrne r0, [r0, #4]\n"
    "    ldrne r0, [r0, #8]\n"
    "    bx lr\n"
    ".size func_00638148, . - func_00638148\n");

/* 0x00638830 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00638830\n"
    ".type func_00638830, %function\n"
    "func_00638830:\n"
    "    ldr r0, [r0, #24]\n"
    "    mov r0, r0\n"
    "    ldrh r0, [r0, #28]\n"
    "    cmp r0, #64\n"
    "    moveq r0, #1\n"
    "    movne r0, #0\n"
    "    bx lr\n"
    ".size func_00638830, . - func_00638830\n");

/* 0x006399FC — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006399FC\n"
    ".type func_006399FC, %function\n"
    "func_006399FC:\n"
    "    ldr r1, [r0, #12]\n"
    "    ldr r0, [r0, #16]\n"
    "    cmp r1, r0\n"
    "    movne r0, r1\n"
    "    moveq r0, #0\n"
    "    bx lr\n"
    ".size func_006399FC, . - func_006399FC\n");

/* 0x00639CD4 — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00639CD4\n"
    ".type func_00639CD4, %function\n"
    "func_00639CD4:\n"
    "    ldr r0, [r0, #4]\n"
    "    cmp r0, #0\n"
    "    beq .L_00639CE4\n"
    "    b 0x1002e8\n"
    ".L_00639CE4:\n"
    "    bx lr\n"
    ".size func_00639CD4, . - func_00639CD4\n");

/* 0x00639E7C — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00639E7C\n"
    ".type func_00639E7C, %function\n"
    "func_00639E7C:\n"
    "    ldrb r1, [r0, #8]\n"
    "    cmp r1, #3\n"
    "    ldreqsb r0, [r0]\n"
    "    movne r0, #0\n"
    "    bx lr\n"
    ".size func_00639E7C, . - func_00639E7C\n");

/* 0x00639E90 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00639E90\n"
    ".type func_00639E90, %function\n"
    "func_00639E90:\n"
    "    ldrb r1, [r0, #8]\n"
    "    cmp r1, #1\n"
    "    cmpne r1, #6\n"
    "    ldreq r1, [r0, #4]\n"
    "    ldreq r2, [r0]\n"
    "    movne r0, #0\n"
    "    movne r1, r0\n"
    "    moveq r0, r2\n"
    "    bx lr\n"
    ".size func_00639E90, . - func_00639E90\n");

/* 0x00639EB8 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00639EB8\n"
    ".type func_00639EB8, %function\n"
    "func_00639EB8:\n"
    "    ldrb r1, [r0, #8]\n"
    "    cmp r1, #2\n"
    "    vldrne d0, [pc, #8]\n"
    "    vldreq d0, [r0]\n"
    "    bx lr\n"
    ".size func_00639EB8, . - func_00639EB8\n");

/* 0x00639F08 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00639F08\n"
    ".type func_00639F08, %function\n"
    "func_00639F08:\n"
    "    ldrb r1, [r0, #8]\n"
    "    cmp r1, #1\n"
    "    cmpne r1, #6\n"
    "    ldreq r1, [r0, #4]\n"
    "    ldreq r2, [r0]\n"
    "    movne r0, #0\n"
    "    movne r1, r0\n"
    "    moveq r0, r2\n"
    "    bx lr\n"
    ".size func_00639F08, . - func_00639F08\n");

/* 0x00639F2C — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00639F2C\n"
    ".type func_00639F2C, %function\n"
    "func_00639F2C:\n"
    "    ldrb r2, [r1, #8]\n"
    "    cmp r2, #5\n"
    "    movne r1, #0\n"
    "    movne r2, r1\n"
    "    stmne r0, {r1, r2}\n"
    "    ldmeq r1, {r1, r2}\n"
    "    stmeq r0, {r1, r2}\n"
    "    bx lr\n"
    ".size func_00639F2C, . - func_00639F2C\n");

/* 0x00639F4C — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00639F4C\n"
    ".type func_00639F4C, %function\n"
    "func_00639F4C:\n"
    "    ldr r0, [r0]\n"
    "    lsl r0, r0, #8\n"
    "    lsr r0, r0, #24\n"
    "    bx lr\n"
    ".size func_00639F4C, . - func_00639F4C\n");

/* 0x00639F5C — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00639F5C\n"
    ".type func_00639F5C, %function\n"
    "func_00639F5C:\n"
    "    ldr r0, [r0]\n"
    "    ldrsb r1, [r1]\n"
    "    mov r2, #1\n"
    "    add r0, r2, r0, asr #31\n"
    "    cmp r0, r1\n"
    "    moveq r0, #1\n"
    "    movne r0, #0\n"
    "    bx lr\n"
    ".size func_00639F5C, . - func_00639F5C\n");

/* 0x00639F7C — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00639F7C\n"
    ".type func_00639F7C, %function\n"
    "func_00639F7C:\n"
    "    ldr r0, [r0]\n"
    "    asr r0, r0, #31\n"
    "    add r0, r0, #1\n"
    "    bx lr\n"
    ".size func_00639F7C, . - func_00639F7C\n");

/* 0x0063A120 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063A120\n"
    ".type func_0063A120, %function\n"
    "func_0063A120:\n"
    "    ldr r0, [r0]\n"
    "    mov r1, #0\n"
    "    and r0, r0, #4063232\n"
    "    lsr r0, r0, #17\n"
    "    orr r0, r0, r1, lsl #15\n"
    "    and r0, r0, #255\n"
    "    bx lr\n"
    ".size func_0063A120, . - func_0063A120\n");

/* 0x0063A13C — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063A13C\n"
    ".type func_0063A13C, %function\n"
    "func_0063A13C:\n"
    "    ldr r0, [r0]\n"
    "    mov r1, #0\n"
    "    and r0, r0, #126976\n"
    "    lsr r0, r0, #12\n"
    "    orr r0, r0, r1, lsl #20\n"
    "    and r0, r0, #255\n"
    "    bx lr\n"
    ".size func_0063A13C, . - func_0063A13C\n");

/* 0x0063A158 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063A158\n"
    ".type func_0063A158, %function\n"
    "func_0063A158:\n"
    "    ldr r1, [r0]\n"
    "    ldr r0, [r0, #4]\n"
    "    lsr r1, r1, #26\n"
    "    lsl r0, r0, #24\n"
    "    orr r0, r1, r0, lsr #18\n"
    "    uxth r0, r0\n"
    "    bx lr\n"
    ".size func_0063A158, . - func_0063A158\n");

/* 0x0063A174 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063A174\n"
    ".type func_0063A174, %function\n"
    "func_0063A174:\n"
    "    ldr r0, [r0]\n"
    "    mov r1, #0\n"
    "    and r0, r0, #62914560\n"
    "    lsr r0, r0, #22\n"
    "    orr r0, r0, r1, lsl #10\n"
    "    and r0, r0, #255\n"
    "    bx lr\n"
    ".size func_0063A174, . - func_0063A174\n");

/* 0x0063A190 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063A190\n"
    ".type func_0063A190, %function\n"
    "func_0063A190:\n"
    "    ldr r0, [r0]\n"
    "    mov r1, #0\n"
    "    and r0, r0, #4032\n"
    "    lsr r0, r0, #6\n"
    "    orr r0, r0, r1, lsl #26\n"
    "    and r0, r0, #255\n"
    "    bx lr\n"
    ".size func_0063A190, . - func_0063A190\n");

/* 0x0063A1AC — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063A1AC\n"
    ".type func_0063A1AC, %function\n"
    "func_0063A1AC:\n"
    "    ldr r2, [r0]\n"
    "    ldr r1, [r0, #4]\n"
    "    mov r0, r2\n"
    "    bx lr\n"
    ".size func_0063A1AC, . - func_0063A1AC\n");

/* 0x0063A1F8 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063A1F8\n"
    ".type func_0063A1F8, %function\n"
    "func_0063A1F8:\n"
    "    ldr r0, [r0, #44]\n"
    "    bics r0, r1, r0\n"
    "    moveq r0, #1\n"
    "    movne r0, #0\n"
    "    bx lr\n"
    ".size func_0063A1F8, . - func_0063A1F8\n");

/* 0x0063A344 — Single function call wrapper / thunk (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063A344\n"
    ".type func_0063A344, %function\n"
    "func_0063A344:\n"
    "    mov r0, r1\n"
    "    ldr r1, [pc, #4]\n"
    "    ldr r0, [r0, #4]\n"
    "    b 0x31c258\n"
    ".size func_0063A344, . - func_0063A344\n");

/* 0x0063A3F8 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063A3F8\n"
    ".type func_0063A3F8, %function\n"
    "func_0063A3F8:\n"
    "    ldr r0, [r0, #4]\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0, #8]\n"
    "    bx lr\n"
    ".size func_0063A3F8, . - func_0063A3F8\n");

/* 0x0063A408 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063A408\n"
    ".type func_0063A408, %function\n"
    "func_0063A408:\n"
    "    ldr r0, [r0, #4]\n"
    "    cmp r0, #0\n"
    "    ldrneb r0, [r0, #5]\n"
    "    bx lr\n"
    ".size func_0063A408, . - func_0063A408\n");

/* 0x0063A67C — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063A67C\n"
    ".type func_0063A67C, %function\n"
    "func_0063A67C:\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    "    bx lr\n"
    ".size func_0063A67C, . - func_0063A67C\n");

/* 0x0063A6E8 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063A6E8\n"
    ".type func_0063A6E8, %function\n"
    "func_0063A6E8:\n"
    "    ldr r1, [r0]\n"
    "    ldrh r3, [r0, #4]\n"
    "    mov r0, #0\n"
    "    mov r2, r0\n"
    "    orr r0, r0, r3\n"
    "    orr r1, r1, r2\n"
    "    bx lr\n"
    ".size func_0063A6E8, . - func_0063A6E8\n");

/* 0x0063A704 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063A704\n"
    ".type func_0063A704, %function\n"
    "func_0063A704:\n"
    "    ldr r1, [r0]\n"
    "    cmp r1, #0\n"
    "    moveq r0, #0\n"
    "    beq .L_0063A720\n"
    "    ldrh r0, [r0, #4]\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    ".L_0063A720:\n"
    "    bx lr\n"
    ".size func_0063A704, . - func_0063A704\n");

/* 0x0063BA44 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063BA44\n"
    ".type func_0063BA44, %function\n"
    "func_0063BA44:\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #1472]\n"
    "    bl func_005ED8A0\n"
    "    cmp r0, #1\n"
    "    movle r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_0063BA44, . - func_0063BA44\n");

/* 0x0063BE68 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063BE68\n"
    ".type func_0063BE68, %function\n"
    "func_0063BE68:\n"
    "    ldr r0, [pc, #24]\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0]\n"
    "    ldr r0, [r0, #164]\n"
    "    add r0, r0, #4\n"
    "    mov r0, #8\n"
    "    add r0, r0, #4\n"
    "    pop {r4, pc}\n"
    ".size func_0063BE68, . - func_0063BE68\n");

/* 0x0063C39C — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063C39C\n"
    ".type func_0063C39C, %function\n"
    "func_0063C39C:\n"
    "    ldr r0, [r0]\n"
    "    ldr r1, [r0, #224]\n"
    "    cmp r1, #0\n"
    "    addne r0, r0, #220\n"
    "    moveq r0, #0\n"
    "    bx lr\n"
    ".size func_0063C39C, . - func_0063C39C\n");

/* 0x0063C6CC — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063C6CC\n"
    ".type func_0063C6CC, %function\n"
    "func_0063C6CC:\n"
    "    add r0, r0, #4\n"
    "    push {r4, lr}\n"
    "    mov r0, #8\n"
    "    add r0, r0, #19\n"
    "    pop {r4, pc}\n"
    ".size func_0063C6CC, . - func_0063C6CC\n");

/* 0x0063CA08 — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063CA08\n"
    ".type func_0063CA08, %function\n"
    "func_0063CA08:\n"
    "    ldr r0, [pc, #24]\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0]\n"
    "    ldr r1, [r0, #4]!\n"
    "    ldr r1, [r1, #8]\n"
    "    blx r1\n"
    "    add r0, r0, #4\n"
    "    pop {r4, pc}\n"
    ".size func_0063CA08, . - func_0063CA08\n");

/* 0x0063D09C — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063D09C\n"
    ".type func_0063D09C, %function\n"
    "func_0063D09C:\n"
    "    ldr r0, [r0, #4]\n"
    "    ldr r0, [r0, #4]\n"
    "    rev16 r0, r0\n"
    "    ror r0, r0, #16\n"
    "    bx lr\n"
    ".size func_0063D09C, . - func_0063D09C\n");

/* 0x0063D0B0 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063D0B0\n"
    ".type func_0063D0B0, %function\n"
    "func_0063D0B0:\n"
    "    ldr r0, [r0, #4]\n"
    "    ldr r0, [r0, #16]\n"
    "    rev16 r0, r0\n"
    "    ror r0, r0, #16\n"
    "    bx lr\n"
    ".size func_0063D0B0, . - func_0063D0B0\n");

/* 0x0063D0C4 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063D0C4\n"
    ".type func_0063D0C4, %function\n"
    "func_0063D0C4:\n"
    "    ldr r0, [r0, #4]\n"
    "    ldr r0, [r0, #12]\n"
    "    rev16 r0, r0\n"
    "    ror r0, r0, #16\n"
    "    uxth r0, r0\n"
    "    bx lr\n"
    ".size func_0063D0C4, . - func_0063D0C4\n");

/* 0x0063D0DC — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063D0DC\n"
    ".type func_0063D0DC, %function\n"
    "func_0063D0DC:\n"
    "    ldr r0, [r0, #4]\n"
    "    ldr r0, [r0, #8]\n"
    "    rev16 r0, r0\n"
    "    ror r0, r0, #16\n"
    "    bx lr\n"
    ".size func_0063D0DC, . - func_0063D0DC\n");

/* 0x0063D0F0 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063D0F0\n"
    ".type func_0063D0F0, %function\n"
    "func_0063D0F0:\n"
    "    ldr r1, [pc, #20]\n"
    "    ldr r0, [r0, #4]\n"
    "    ldr r1, [r1]\n"
    "    cmp r0, r1\n"
    "    movne r0, #1\n"
    "    moveq r0, #0\n"
    "    bx lr\n"
    ".size func_0063D0F0, . - func_0063D0F0\n");

/* 0x0063D110 — Complex caller (4 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063D110\n"
    ".type func_0063D110, %function\n"
    "func_0063D110:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    add r0, r0, #4\n"
    "    bl func_0063C6CC\n"
    "    mov r5, r0\n"
    "    add r0, r4, #44\n"
    "    bl func_0063C6CC\n"
    "    add r0, r0, r5\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_0063D110, . - func_0063D110\n");

/* 0x0063D258 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063D258\n"
    ".type func_0063D258, %function\n"
    "func_0063D258:\n"
    "    ldrb r1, [r0, #88]\n"
    "    cmp r1, #1\n"
    "    cmpne r1, #3\n"
    "    ldreq r0, [r0, #96]\n"
    "    movne r0, #0\n"
    "    bx lr\n"
    ".size func_0063D258, . - func_0063D258\n");

/* 0x0063D334 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063D334\n"
    ".type func_0063D334, %function\n"
    "func_0063D334:\n"
    "    cmp r2, #4\n"
    "    mov r0, #0\n"
    "    bcc .L_0063D34C\n"
    "    add r0, r1, r2\n"
    "    sub r0, r0, #4\n"
    "    b 0x341374\n"
    ".L_0063D34C:\n"
    "    bx lr\n"
    ".size func_0063D334, . - func_0063D334\n");

/* 0x0063D590 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063D590\n"
    ".type func_0063D590, %function\n"
    "func_0063D590:\n"
    "    ldr r3, [pc, #24]\n"
    "    sub r2, r1, #1048576\n"
    "    cmp r2, r3\n"
    "    ldrcc r0, [r0, #36]\n"
    "    ldrcs r0, [pc, #12]\n"
    "    strcc r0, [r1]\n"
    "    movcc r0, #0\n"
    "    bx lr\n"
    ".size func_0063D590, . - func_0063D590\n");

/* 0x0063D85C — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063D85C\n"
    ".type func_0063D85C, %function\n"
    "func_0063D85C:\n"
    "    ldrb r1, [r0, #21]\n"
    "    cmp r1, #5\n"
    "    ldreqb r0, [r0, #70]\n"
    "    cmpeq r0, #0\n"
    "    movne r0, #0\n"
    "    moveq r0, #1\n"
    "    bx lr\n"
    ".size func_0063D85C, . - func_0063D85C\n");

/* 0x0063D878 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063D878\n"
    ".type func_0063D878, %function\n"
    "func_0063D878:\n"
    "    ldrb r1, [r0, #21]\n"
    "    cmp r1, #5\n"
    "    ldreqb r0, [r0, #70]\n"
    "    cmpeq r0, #1\n"
    "    movne r0, #0\n"
    "    bx lr\n"
    ".size func_0063D878, . - func_0063D878\n");

/* 0x0063DE48 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063DE48\n"
    ".type func_0063DE48, %function\n"
    "func_0063DE48:\n"
    "    ldrb r1, [r0, #4]\n"
    "    cmp r1, #0\n"
    "    ldrne r0, [r0]\n"
    "    mvneq r0, #0\n"
    "    addne r0, r0, #768\n"
    "    ldrnesb r0, [r0, #36]\n"
    "    bx lr\n"
    ".size func_0063DE48, . - func_0063DE48\n");

/* 0x0063E160 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063E160\n"
    ".type func_0063E160, %function\n"
    "func_0063E160:\n"
    "    mov r0, r1\n"
    "    push {r4, lr}\n"
    "    bl func_0063F834\n"
    "    mov r1, #4\n"
    "    add r0, r1, r0, lsl #2\n"
    "    add r0, r0, #3\n"
    "    bic r0, r0, #3\n"
    "    pop {r4, pc}\n"
    ".size func_0063E160, . - func_0063E160\n");

/* 0x0063E354 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063E354\n"
    ".type func_0063E354, %function\n"
    "func_0063E354:\n"
    "    ldrd r0, [r0, #108]\n"
    "    cmp r1, r0\n"
    "    movge r0, #0\n"
    "    sublt r0, r0, r1\n"
    "    bx lr\n"
    ".size func_0063E354, . - func_0063E354\n");

/* 0x0063E368 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063E368\n"
    ".type func_0063E368, %function\n"
    "func_0063E368:\n"
    "    ldrd r0, [r0, #124]\n"
    "    cmp r1, r0\n"
    "    movge r0, #0\n"
    "    sublt r0, r0, r1\n"
    "    bx lr\n"
    ".size func_0063E368, . - func_0063E368\n");

/* 0x0063E37C — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063E37C\n"
    ".type func_0063E37C, %function\n"
    "func_0063E37C:\n"
    "    ldrb r0, [r0, #157]\n"
    "    cmp r0, #1\n"
    "    cmpne r0, #2\n"
    "    moveq r0, #1\n"
    "    movne r0, #0\n"
    "    bx lr\n"
    ".size func_0063E37C, . - func_0063E37C\n");

/* 0x0063E3D4 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063E3D4\n"
    ".type func_0063E3D4, %function\n"
    "func_0063E3D4:\n"
    "    ldrb r1, [r0, #152]\n"
    "    cmp r1, #0\n"
    "    moveq r0, #0\n"
    "    beq .L_0063E3EC\n"
    "    add r0, r0, #276\n"
    "    b 0x63fe70\n"
    ".L_0063E3EC:\n"
    "    bx lr\n"
    ".size func_0063E3D4, . - func_0063E3D4\n");

/* 0x0063E464 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063E464\n"
    ".type func_0063E464, %function\n"
    "func_0063E464:\n"
    "    push {r3, lr}\n"
    "    mov r2, #2\n"
    "    mov r1, sp\n"
    "    bl func_0017B22C\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [sp]\n"
    "    moveq r0, #64\n"
    "    andne r0, r0, #255\n"
    "    pop {r3, pc}\n"
    ".size func_0063E464, . - func_0063E464\n");

/* 0x0063E624 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063E624\n"
    ".type func_0063E624, %function\n"
    "func_0063E624:\n"
    "    push {r3, lr}\n"
    "    mov r2, #0\n"
    "    mov r1, sp\n"
    "    bl func_0017B22C\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [sp]\n"
    "    moveq r0, #64\n"
    "    andne r0, r0, #255\n"
    "    pop {r3, pc}\n"
    ".size func_0063E624, . - func_0063E624\n");

/* 0x0063EADC — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063EADC\n"
    ".type func_0063EADC, %function\n"
    "func_0063EADC:\n"
    "    ldrh r1, [r0, #8]\n"
    "    sub r2, r1, #256\n"
    "    subs r2, r2, #1\n"
    "    ldreq r1, [r0, #12]\n"
    "    movne r0, #0\n"
    "    addeq r0, r0, r1\n"
    "    bx lr\n"
    ".size func_0063EADC, . - func_0063EADC\n");

/* 0x0063ECB8 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063ECB8\n"
    ".type func_0063ECB8, %function\n"
    "func_0063ECB8:\n"
    "    push {r3, lr}\n"
    "    mov r2, #1\n"
    "    mov r1, sp\n"
    "    add r0, r0, #4\n"
    "    bl func_0017B22C\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [sp]\n"
    "    pop {r3, pc}\n"
    ".size func_0063ECB8, . - func_0063ECB8\n");

/* 0x0063EFCC — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063EFCC\n"
    ".type func_0063EFCC, %function\n"
    "func_0063EFCC:\n"
    "    ldrh r1, [r0, #4]\n"
    "    sub r2, r1, #256\n"
    "    subs r2, r2, #1\n"
    "    ldreq r1, [r0, #8]\n"
    "    movne r0, #0\n"
    "    addeq r0, r0, r1\n"
    "    bx lr\n"
    ".size func_0063EFCC, . - func_0063EFCC\n");

/* 0x0063F03C — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063F03C\n"
    ".type func_0063F03C, %function\n"
    "func_0063F03C:\n"
    "    push {r3, lr}\n"
    "    mov r2, #2\n"
    "    mov r1, sp\n"
    "    add r0, r0, #24\n"
    "    bl func_0017B22C\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [sp]\n"
    "    pop {r3, pc}\n"
    ".size func_0063F03C, . - func_0063F03C\n");

/* 0x0063F05C — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063F05C\n"
    ".type func_0063F05C, %function\n"
    "func_0063F05C:\n"
    "    push {r3, lr}\n"
    "    mov r2, #1\n"
    "    mov r1, sp\n"
    "    add r0, r0, #24\n"
    "    bl func_0017B22C\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [sp]\n"
    "    pop {r3, pc}\n"
    ".size func_0063F05C, . - func_0063F05C\n");

/* 0x0063F0A4 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063F0A4\n"
    ".type func_0063F0A4, %function\n"
    "func_0063F0A4:\n"
    "    ldrh r1, [r0, #4]\n"
    "    sub r2, r1, #256\n"
    "    subs r2, r2, #1\n"
    "    ldreq r1, [r0, #8]\n"
    "    movne r0, #0\n"
    "    addeq r0, r0, r1\n"
    "    bx lr\n"
    ".size func_0063F0A4, . - func_0063F0A4\n");

/* 0x0063F454 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063F454\n"
    ".type func_0063F454, %function\n"
    "func_0063F454:\n"
    "    ldr r0, [r0, #4]\n"
    "    cmp r0, #0\n"
    "    beq .L_0063F46C\n"
    "    ldr r2, [r0]\n"
    "    ldr r2, [r2, #8]\n"
    "    bx r2\n"
    ".L_0063F46C:\n"
    "    bx lr\n"
    ".size func_0063F454, . - func_0063F454\n");

/* 0x0063F654 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063F654\n"
    ".type func_0063F654, %function\n"
    "func_0063F654:\n"
    "    ldr r2, [r0, #4]\n"
    "    cmp r2, #0\n"
    "    moveq r0, #0\n"
    "    bxeq lr\n"
    "    add r0, r0, #4\n"
    "    push {r4, lr}\n"
    "    bl func_0063F6F0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_0063F654, . - func_0063F654\n");

/* 0x0063F678 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063F678\n"
    ".type func_0063F678, %function\n"
    "func_0063F678:\n"
    "    ldr r1, [r0, #4]\n"
    "    cmp r1, #0\n"
    "    moveq r0, #0\n"
    "    bxeq lr\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #8]\n"
    "    bl func_001828C4\n"
    "    ldr r0, [r0]\n"
    "    pop {r4, pc}\n"
    ".size func_0063F678, . - func_0063F678\n");

/* 0x0063F69C — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063F69C\n"
    ".type func_0063F69C, %function\n"
    "func_0063F69C:\n"
    "    ldr ip, [r0, #4]\n"
    "    cmp ip, #0\n"
    "    moveq r0, #0\n"
    "    bxeq lr\n"
    "    add r0, r0, #4\n"
    "    push {r4, lr}\n"
    "    bl func_0063F7E4\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_0063F69C, . - func_0063F69C\n");

/* 0x0063F7C4 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063F7C4\n"
    ".type func_0063F7C4, %function\n"
    "func_0063F7C4:\n"
    "    ldr r0, [r0]\n"
    "    ldr r1, [pc, #16]\n"
    "    ldr r0, [r0, #8]\n"
    "    cmp r0, r1\n"
    "    movls r0, #1\n"
    "    movhi r0, #0\n"
    "    bx lr\n"
    ".size func_0063F7C4, . - func_0063F7C4\n");

/* 0x0063F834 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063F834\n"
    ".type func_0063F834, %function\n"
    "func_0063F834:\n"
    "    ldr r0, [r0, #4]\n"
    "    mov r0, r0\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #60]\n"
    "    bl func_0063EF90\n"
    "    ldr r0, [r0]\n"
    "    pop {r4, pc}\n"
    ".size func_0063F834, . - func_0063F834\n");

/* 0x0063F918 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063F918\n"
    ".type func_0063F918, %function\n"
    "func_0063F918:\n"
    "    ldr r0, [r0, #4]\n"
    "    mov r0, r0\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #60]\n"
    "    bl func_0063EFA8\n"
    "    ldr r0, [r0]\n"
    "    pop {r4, pc}\n"
    ".size func_0063F918, . - func_0063F918\n");

/* 0x0063F9D0 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063F9D0\n"
    ".type func_0063F9D0, %function\n"
    "func_0063F9D0:\n"
    "    ldr r0, [r0, #4]\n"
    "    mov r0, r0\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #60]\n"
    "    bl func_0063EFB4\n"
    "    ldr r0, [r0]\n"
    "    pop {r4, pc}\n"
    ".size func_0063F9D0, . - func_0063F9D0\n");

/* 0x0063FDC8 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063FDC8\n"
    ".type func_0063FDC8, %function\n"
    "func_0063FDC8:\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_0063FDE4\n"
    "    ldrb r0, [r0, #4]\n"
    "    cmp r0, #0\n"
    "    moveq r0, #1\n"
    "    movne r0, #0\n"
    ".L_0063FDE4:\n"
    "    bx lr\n"
    ".size func_0063FDC8, . - func_0063FDC8\n");

/* 0x0063FDE8 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063FDE8\n"
    ".type func_0063FDE8, %function\n"
    "func_0063FDE8:\n"
    "    ldr r1, [r0]\n"
    "    cmp r1, #0\n"
    "    ldrneb r0, [r0, #80]\n"
    "    moveq r0, #1\n"
    "    bx lr\n"
    ".size func_0063FDE8, . - func_0063FDE8\n");

/* 0x006416B8 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006416B8\n"
    ".type func_006416B8, %function\n"
    "func_006416B8:\n"
    "    ldr r1, [r0, #4]\n"
    "    sub r2, r1, #512\n"
    "    subs r2, r2, #31\n"
    "    movne r0, #0\n"
    "    addeq r0, r0, #8\n"
    "    bx lr\n"
    ".size func_006416B8, . - func_006416B8\n");

/* 0x00641990 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00641990\n"
    ".type func_00641990, %function\n"
    "func_00641990:\n"
    "    ldr r2, [r0, #20]!\n"
    "    cmp r2, r1\n"
    "    movls r0, #0\n"
    "    bls .L_006419AC\n"
    "    add r1, r0, r1, lsl #3\n"
    "    ldr r1, [r1, #8]\n"
    "    add r0, r0, r1\n"
    ".L_006419AC:\n"
    "    bx lr\n"
    ".size func_00641990, . - func_00641990\n");

/* 0x00641BB4 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00641BB4\n"
    ".type func_00641BB4, %function\n"
    "func_00641BB4:\n"
    "    push {r0, r1, r4, lr}\n"
    "    add r1, sp, #4\n"
    "    bl func_006DF72C\n"
    "    add sp, sp, #8\n"
    "    pop {r4, pc}\n"
    ".size func_00641BB4, . - func_00641BB4\n");

/* 0x00641E98 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00641E98\n"
    ".type func_00641E98, %function\n"
    "func_00641E98:\n"
    "    add r0, r0, #712\n"
    "    ldrh r2, [r0, #8]\n"
    "    cmp r2, r1\n"
    "    ldmhi r0, {r0, r2}\n"
    "    movls r0, #0\n"
    "    mlahi r0, r2, r1, r0\n"
    "    bx lr\n"
    ".size func_00641E98, . - func_00641E98\n");

/* 0x00641EB4 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00641EB4\n"
    ".type func_00641EB4, %function\n"
    "func_00641EB4:\n"
    "    cmp r1, #5\n"
    "    movcs r0, #0\n"
    "    bcs .L_00641ED4\n"
    "    add r0, r0, #100\n"
    "    add r0, r0, r1, lsl #1\n"
    "    ldrh r0, [r0]\n"
    "    cmp r0, #0\n"
    "    movle r0, #1\n"
    ".L_00641ED4:\n"
    "    bx lr\n"
    ".size func_00641EB4, . - func_00641EB4\n");

/* 0x00641ED8 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00641ED8\n"
    ".type func_00641ED8, %function\n"
    "func_00641ED8:\n"
    "    cmp r1, #6\n"
    "    bcs .L_00641EF4\n"
    "    add r1, r1, r1, lsl #1\n"
    "    add r0, r0, r1, lsl #2\n"
    "    adds r0, r0, #124\n"
    "    ldrne r0, [r0]\n"
    "    bne .L_00641EF8\n"
    ".L_00641EF4:\n"
    "    mov r0, #0\n"
    ".L_00641EF8:\n"
    "    bx lr\n"
    ".size func_00641ED8, . - func_00641ED8\n");

/* 0x00641EFC — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00641EFC\n"
    ".type func_00641EFC, %function\n"
    "func_00641EFC:\n"
    "    cmp r1, #5\n"
    "    addcc r0, r0, #110\n"
    "    addcc r0, r0, r1, lsl #1\n"
    "    movcs r0, #0\n"
    "    ldrccsh r0, [r0]\n"
    "    bx lr\n"
    ".size func_00641EFC, . - func_00641EFC\n");

/* 0x006422BC — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006422BC\n"
    ".type func_006422BC, %function\n"
    "func_006422BC:\n"
    "    cmp r1, #6\n"
    "    bcs .L_006422D8\n"
    "    add r1, r1, r1, lsl #1\n"
    "    add r0, r0, r1, lsl #2\n"
    "    adds r0, r0, #124\n"
    "    ldrneh r0, [r0, #8]\n"
    "    bne .L_006422DC\n"
    ".L_006422D8:\n"
    "    mov r0, #0\n"
    ".L_006422DC:\n"
    "    bx lr\n"
    ".size func_006422BC, . - func_006422BC\n");

/* 0x006422E0 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006422E0\n"
    ".type func_006422E0, %function\n"
    "func_006422E0:\n"
    "    cmp r1, #6\n"
    "    addcc r1, r1, r1, lsl #1\n"
    "    movcs r0, #0\n"
    "    addcc r0, r0, r1, lsl #2\n"
    "    addcc r0, r0, #124\n"
    "    bx lr\n"
    ".size func_006422E0, . - func_006422E0\n");

/* 0x00642EF0 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00642EF0\n"
    ".type func_00642EF0, %function\n"
    "func_00642EF0:\n"
    "    ldrb r0, [r0, #438]\n"
    "    lsl r0, r0, #25\n"
    "    lsr r0, r0, #30\n"
    "    bx lr\n"
    ".size func_00642EF0, . - func_00642EF0\n");

/* 0x00643050 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00643050\n"
    ".type func_00643050, %function\n"
    "func_00643050:\n"
    "    cmn r1, #1\n"
    "    moveq r0, #0\n"
    "    beq .L_00643070\n"
    "    rsb r1, r1, r1, lsl #4\n"
    "    add r0, r0, r1, lsl #3\n"
    "    ldrb r0, [r0, #1652]\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    ".L_00643070:\n"
    "    bx lr\n"
    ".size func_00643050, . - func_00643050\n");

/* 0x00643680 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00643680\n"
    ".type func_00643680, %function\n"
    "func_00643680:\n"
    "    ldrb r1, [r0, #204]\n"
    "    tst r1, #4\n"
    "    beq .L_0064369C\n"
    "    ldrsb r0, [r0, #160]\n"
    "    cmp r0, #32\n"
    "    movcc r0, #1\n"
    "    bcc .L_006436A0\n"
    ".L_0064369C:\n"
    "    mov r0, #0\n"
    ".L_006436A0:\n"
    "    bx lr\n"
    ".size func_00643680, . - func_00643680\n");

/* 0x00643728 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00643728\n"
    ".type func_00643728, %function\n"
    "func_00643728:\n"
    "    cmp r1, #2\n"
    "    cmpne r1, #3\n"
    "    beq .L_00643744\n"
    "    cmp r1, #5\n"
    "    cmpne r1, #6\n"
    "    movne r0, #0\n"
    "    bne .L_00643748\n"
    ".L_00643744:\n"
    "    mov r0, #1\n"
    ".L_00643748:\n"
    "    bx lr\n"
    ".size func_00643728, . - func_00643728\n");

/* 0x00643850 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00643850\n"
    ".type func_00643850, %function\n"
    "func_00643850:\n"
    "    ldr r0, [r0, #8]\n"
    "    cmp r0, #0\n"
    "    addeq r0, pc, #12\n"
    "    beq .L_00643868\n"
    "    add r1, pc, #4\n"
    "    b 0x66d3a4\n"
    ".L_00643868:\n"
    "    bx lr\n"
    ".size func_00643850, . - func_00643850\n");

/* 0x00643AAC — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00643AAC\n"
    ".type func_00643AAC, %function\n"
    "func_00643AAC:\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #58]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #64]\n"
    "    addgt r1, r1, r1, lsl #2\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #3\n"
    "    bx lr\n"
    ".size func_00643AAC, . - func_00643AAC\n");

/* 0x00643ACC — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00643ACC\n"
    ".type func_00643ACC, %function\n"
    "func_00643ACC:\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #166]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #172]\n"
    "    addgt r1, r1, r1, lsl #1\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1\n"
    "    bx lr\n"
    ".size func_00643ACC, . - func_00643ACC\n");

/* 0x00643C60 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00643C60\n"
    ".type func_00643C60, %function\n"
    "func_00643C60:\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #94]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #100]\n"
    "    addgt r1, r1, r1, lsl #2\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #3\n"
    "    bx lr\n"
    ".size func_00643C60, . - func_00643C60\n");

/* 0x00643CA8 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00643CA8\n"
    ".type func_00643CA8, %function\n"
    "func_00643CA8:\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #130]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #136]\n"
    "    addgt r1, r1, r1, lsl #2\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #3\n"
    "    bx lr\n"
    ".size func_00643CA8, . - func_00643CA8\n");

/* 0x00643D54 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00643D54\n"
    ".type func_00643D54, %function\n"
    "func_00643D54:\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #22]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #28]\n"
    "    addgt r1, r1, r1, lsl #2\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #3\n"
    "    bx lr\n"
    ".size func_00643D54, . - func_00643D54\n");

/* 0x00644730 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00644730\n"
    ".type func_00644730, %function\n"
    "func_00644730:\n"
    "    add r0, r0, #4\n"
    "    push {r4, lr}\n"
    "    bl func_0062DED8\n"
    "    cmp r0, #0\n"
    "    movlt r0, #0\n"
    "    pop {r4, pc}\n"
    ".size func_00644730, . - func_00644730\n");

/* 0x006447E4 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006447E4\n"
    ".type func_006447E4, %function\n"
    "func_006447E4:\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #14]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #20]\n"
    "    addgt r1, r1, r1, lsl #1\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #2\n"
    "    bx lr\n"
    ".size func_006447E4, . - func_006447E4\n");

/* 0x00644804 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00644804\n"
    ".type func_00644804, %function\n"
    "func_00644804:\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #50]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #56]\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #3\n"
    "    bx lr\n"
    ".size func_00644804, . - func_00644804\n");

/* 0x00644820 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00644820\n"
    ".type func_00644820, %function\n"
    "func_00644820:\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #158]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #164]\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #4\n"
    "    bx lr\n"
    ".size func_00644820, . - func_00644820\n");

/* 0x0064483C — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064483C\n"
    ".type func_0064483C, %function\n"
    "func_0064483C:\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #86]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #92]\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #3\n"
    "    bx lr\n"
    ".size func_0064483C, . - func_0064483C\n");

/* 0x00644B8C — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00644B8C\n"
    ".type func_00644B8C, %function\n"
    "func_00644B8C:\n"
    "    mov r1, r0\n"
    "    mov r0, #0\n"
    ".L_00644B94:\n"
    "    add r2, r1, r0\n"
    "    ldrb r2, [r2, #128]\n"
    "    cmp r2, #0\n"
    "    addne r0, r0, #1\n"
    "    cmpne r0, #32\n"
    "    bcc .L_00644B94\n"
    "    bx lr\n"
    ".size func_00644B8C, . - func_00644B8C\n");

/* 0x006464C0 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006464C0\n"
    ".type func_006464C0, %function\n"
    "func_006464C0:\n"
    "    ldr r0, [r0, #16]\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0, #8]\n"
    "    bx lr\n"
    ".size func_006464C0, . - func_006464C0\n");

/* 0x006464E4 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006464E4\n"
    ".type func_006464E4, %function\n"
    "func_006464E4:\n"
    "    ldr r0, [r0, #52]\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0, #412]\n"
    "    bx lr\n"
    ".size func_006464E4, . - func_006464E4\n");

/* 0x00646A00 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00646A00\n"
    ".type func_00646A00, %function\n"
    "func_00646A00:\n"
    "    ldrsh r2, [r0, #14]\n"
    "    cmp r1, r2\n"
    "    bge .L_00646A1C\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r0, #20]\n"
    "    addge r0, r0, r1, lsl #4\n"
    "    bge .L_00646A20\n"
    ".L_00646A1C:\n"
    "    mov r0, #0\n"
    ".L_00646A20:\n"
    "    bx lr\n"
    ".size func_00646A00, . - func_00646A00\n");

/* 0x00646A24 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00646A24\n"
    ".type func_00646A24, %function\n"
    "func_00646A24:\n"
    "    ldr r2, [r0, #52]\n"
    "    uxth r1, r1\n"
    "    cmp r2, #0\n"
    "    ldrneh r0, [r0, #50]\n"
    "    cmpne r0, r1\n"
    "    addhi r0, r1, r1, lsl #1\n"
    "    movls r0, #0\n"
    "    addhi r0, r2, r0, lsl #2\n"
    "    bx lr\n"
    ".size func_00646A24, . - func_00646A24\n");

/* 0x00646A48 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00646A48\n"
    ".type func_00646A48, %function\n"
    "func_00646A48:\n"
    "    ldr r2, [r0, #44]\n"
    "    uxth r1, r1\n"
    "    cmp r2, #0\n"
    "    ldrneh r0, [r0, #42]\n"
    "    cmpne r0, r1\n"
    "    movls r0, #0\n"
    "    addhi r0, r2, r1, lsl #3\n"
    "    bx lr\n"
    ".size func_00646A48, . - func_00646A48\n");

/* 0x00646A68 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00646A68\n"
    ".type func_00646A68, %function\n"
    "func_00646A68:\n"
    "    ldrh r1, [r0, #4]\n"
    "    ldr r2, [pc, #12]\n"
    "    ldrh r0, [r0, #6]\n"
    "    mul r1, r1, r2\n"
    "    add r0, r0, r1, lsl #4\n"
    "    bx lr\n"
    ".size func_00646A68, . - func_00646A68\n");

/* 0x00646A84 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00646A84\n"
    ".type func_00646A84, %function\n"
    "func_00646A84:\n"
    "    ldrh r1, [r0, #8]\n"
    "    ldr r2, [pc, #12]\n"
    "    ldrh r0, [r0, #10]\n"
    "    mul r1, r1, r2\n"
    "    add r0, r0, r1, lsl #4\n"
    "    bx lr\n"
    ".size func_00646A84, . - func_00646A84\n");

/* 0x00646EB8 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00646EB8\n"
    ".type func_00646EB8, %function\n"
    "func_00646EB8:\n"
    "    cmp r1, #192\n"
    "    addcc r0, r0, r1\n"
    "    movcs r0, #0\n"
    "    ldrccb r0, [r0, #4]\n"
    "    bx lr\n"
    ".size func_00646EB8, . - func_00646EB8\n");

/* 0x00646EF8 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00646EF8\n"
    ".type func_00646EF8, %function\n"
    "func_00646EF8:\n"
    "    cmp r1, #20\n"
    "    addcc r0, r0, r1\n"
    "    movcs r0, #0\n"
    "    ldrccb r0, [r0, #220]\n"
    "    bx lr\n"
    ".size func_00646EF8, . - func_00646EF8\n");

/* 0x00647524 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00647524\n"
    ".type func_00647524, %function\n"
    "func_00647524:\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    addne r0, r0, #116\n"
    "    bx lr\n"
    ".size func_00647524, . - func_00647524\n");

/* 0x00647534 — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00647534\n"
    ".type func_00647534, %function\n"
    "func_00647534:\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_00647544\n"
    "    b 0x647b60\n"
    ".L_00647544:\n"
    "    bx lr\n"
    ".size func_00647534, . - func_00647534\n");

/* 0x006478D4 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006478D4\n"
    ".type func_006478D4, %function\n"
    "func_006478D4:\n"
    "    ldr r2, [r0, #124]\n"
    "    uxth r1, r1\n"
    "    cmp r2, #0\n"
    "    ldrneh r0, [r0, #122]\n"
    "    cmpne r0, r1\n"
    "    movls r0, #0\n"
    "    addhi r0, r2, r1, lsl #3\n"
    "    bx lr\n"
    ".size func_006478D4, . - func_006478D4\n");

/* 0x006478F4 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006478F4\n"
    ".type func_006478F4, %function\n"
    "func_006478F4:\n"
    "    ldr r2, [r0, #108]\n"
    "    uxth r1, r1\n"
    "    cmp r2, #0\n"
    "    ldrneh r0, [r0, #106]\n"
    "    cmpne r0, r1\n"
    "    movls r0, #0\n"
    "    addhi r0, r2, r1, lsl #3\n"
    "    bx lr\n"
    ".size func_006478F4, . - func_006478F4\n");

/* 0x00648594 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00648594\n"
    ".type func_00648594, %function\n"
    "func_00648594:\n"
    "    add r0, r0, #67584\n"
    "    add r0, r0, #732\n"
    "    ldr r1, [r0, #8]\n"
    "    cmp r1, #0\n"
    "    ldrneb r1, [r0, #41]\n"
    "    cmpne r1, #0\n"
    "    moveq r0, #0\n"
    "    bx lr\n"
    ".size func_00648594, . - func_00648594\n");

/* 0x00648F64 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00648F64\n"
    ".type func_00648F64, %function\n"
    "func_00648F64:\n"
    "    ldrh r2, [r0, #8]\n"
    "    cmp r2, r1\n"
    "    ldrhi r0, [r0, #12]\n"
    "    movls r0, #0\n"
    "    addhi r0, r0, r1, lsl #4\n"
    "    bx lr\n"
    ".size func_00648F64, . - func_00648F64\n");

/* 0x00649020 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00649020\n"
    ".type func_00649020, %function\n"
    "func_00649020:\n"
    "    ldr r0, [r0]\n"
    "    add r0, r0, #20480\n"
    "    add r0, r0, #280\n"
    "    ldr r0, [r0, #3472]\n"
    "    lsl r0, r0, #20\n"
    "    lsr r0, r0, #31\n"
    "    bx lr\n"
    ".size func_00649020, . - func_00649020\n");

/* 0x0064903C — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064903C\n"
    ".type func_0064903C, %function\n"
    "func_0064903C:\n"
    "    ldr r0, [r0, #12]\n"
    "    cmp r0, #0\n"
    "    beq .L_0064904C\n"
    "    b 0x65c9d8\n"
    ".L_0064904C:\n"
    "    bx lr\n"
    ".size func_0064903C, . - func_0064903C\n");

/* 0x0064905C — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064905C\n"
    ".type func_0064905C, %function\n"
    "func_0064905C:\n"
    "    ldr r0, [r0, #4]\n"
    "    cmp r0, #0\n"
    "    beq .L_00649078\n"
    "    ldrh r1, [r0, #8]\n"
    "    ldrh r0, [r0, #48]\n"
    "    adds r0, r0, r1\n"
    "    movne r0, #1\n"
    ".L_00649078:\n"
    "    bx lr\n"
    ".size func_0064905C, . - func_0064905C\n");

/* 0x006490D8 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006490D8\n"
    ".type func_006490D8, %function\n"
    "func_006490D8:\n"
    "    ldr r0, [r0]\n"
    "    add r0, r0, #20480\n"
    "    add r0, r0, #3744\n"
    "    ldr r1, [r0, #8]\n"
    "    and r1, r1, #-2147483648\n"
    "    movs r0, r1\n"
    "    movne r0, #1\n"
    "    moveq r0, #0\n"
    "    bx lr\n"
    ".size func_006490D8, . - func_006490D8\n");

/* 0x006490FC — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006490FC\n"
    ".type func_006490FC, %function\n"
    "func_006490FC:\n"
    "    ldr r0, [r0, #8]\n"
    "    cmp r0, #0\n"
    "    ldrneb r0, [r0, #4]\n"
    "    bx lr\n"
    ".size func_006490FC, . - func_006490FC\n");

/* 0x0064910C — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064910C\n"
    ".type func_0064910C, %function\n"
    "func_0064910C:\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_0064911C\n"
    "    b 0x65dfc0\n"
    ".L_0064911C:\n"
    "    bx lr\n"
    ".size func_0064910C, . - func_0064910C\n");

/* 0x00649154 — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00649154\n"
    ".type func_00649154, %function\n"
    "func_00649154:\n"
    "    ldr r0, [r0, #24]\n"
    "    cmp r0, #0\n"
    "    beq .L_00649164\n"
    "    b 0x668940\n"
    ".L_00649164:\n"
    "    bx lr\n"
    ".size func_00649154, . - func_00649154\n");

/* 0x00649708 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00649708\n"
    ".type func_00649708, %function\n"
    "func_00649708:\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #14]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #20]\n"
    "    addgt r1, r1, r1, lsl #2\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #2\n"
    "    bx lr\n"
    ".size func_00649708, . - func_00649708\n");

/* 0x00649CB8 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00649CB8\n"
    ".type func_00649CB8, %function\n"
    "func_00649CB8:\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #14]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #20]\n"
    "    addgt r1, r1, r1, lsl #1\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #3\n"
    "    bx lr\n"
    ".size func_00649CB8, . - func_00649CB8\n");

/* 0x00649CD8 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00649CD8\n"
    ".type func_00649CD8, %function\n"
    "func_00649CD8:\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #50]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #56]\n"
    "    addgt r1, r1, r1, lsl #1\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #3\n"
    "    bx lr\n"
    ".size func_00649CD8, . - func_00649CD8\n");

/* 0x00649D24 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00649D24\n"
    ".type func_00649D24, %function\n"
    "func_00649D24:\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #86]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #92]\n"
    "    addgt r1, r1, r1, lsl #1\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #3\n"
    "    bx lr\n"
    ".size func_00649D24, . - func_00649D24\n");

/* 0x0064ACEC — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064ACEC\n"
    ".type func_0064ACEC, %function\n"
    "func_0064ACEC:\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #14]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #20]\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #6\n"
    "    bx lr\n"
    ".size func_0064ACEC, . - func_0064ACEC\n");

/* 0x0064B838 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064B838\n"
    ".type func_0064B838, %function\n"
    "func_0064B838:\n"
    "    mov r1, #13\n"
    "    add r0, r0, #4\n"
    "    push {r4, lr}\n"
    "    bl func_006ECFD4\n"
    "    pop {r4, pc}\n"
    ".size func_0064B838, . - func_0064B838\n");

/* 0x0064B84C — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064B84C\n"
    ".type func_0064B84C, %function\n"
    "func_0064B84C:\n"
    "    add r0, r0, #4\n"
    "    push {r4, lr}\n"
    "    bl func_006ECFD4\n"
    "    pop {r4, pc}\n"
    ".size func_0064B84C, . - func_0064B84C\n");

/* 0x0064B85C — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064B85C\n"
    ".type func_0064B85C, %function\n"
    "func_0064B85C:\n"
    "    sxth r1, r1\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #58]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #64]\n"
    "    addgt r1, r1, r1, lsl #1\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #2\n"
    "    bx lr\n"
    ".size func_0064B85C, . - func_0064B85C\n");

/* 0x0064BBD0 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064BBD0\n"
    ".type func_0064BBD0, %function\n"
    "func_0064BBD0:\n"
    "    ldr r0, [r0, #24]\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0, #8]\n"
    "    bx lr\n"
    ".size func_0064BBD0, . - func_0064BBD0\n");

/* 0x0064BC08 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064BC08\n"
    ".type func_0064BC08, %function\n"
    "func_0064BC08:\n"
    "    ldr r0, [r0, #24]\n"
    "    cmp r0, #0\n"
    "    beq .L_0064BC20\n"
    "    ldrb r0, [r0, #12]\n"
    "    lsl r0, r0, #29\n"
    "    lsr r0, r0, #31\n"
    ".L_0064BC20:\n"
    "    bx lr\n"
    ".size func_0064BC08, . - func_0064BC08\n");

/* 0x0064BC24 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064BC24\n"
    ".type func_0064BC24, %function\n"
    "func_0064BC24:\n"
    "    ldr r0, [r0, #24]\n"
    "    cmp r0, #0\n"
    "    ldrneb r0, [r0, #12]\n"
    "    andne r0, r0, #1\n"
    "    bx lr\n"
    ".size func_0064BC24, . - func_0064BC24\n");

/* 0x0064BC38 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064BC38\n"
    ".type func_0064BC38, %function\n"
    "func_0064BC38:\n"
    "    ldr r0, [r0, #24]\n"
    "    cmp r0, #0\n"
    "    beq .L_0064BC50\n"
    "    ldrb r0, [r0, #12]\n"
    "    lsl r0, r0, #28\n"
    "    lsr r0, r0, #31\n"
    ".L_0064BC50:\n"
    "    bx lr\n"
    ".size func_0064BC38, . - func_0064BC38\n");

/* 0x0064BC60 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064BC60\n"
    ".type func_0064BC60, %function\n"
    "func_0064BC60:\n"
    "    ldr r0, [r0, #24]\n"
    "    cmp r0, #0\n"
    "    beq .L_0064BC78\n"
    "    ldrb r0, [r0, #12]\n"
    "    lsl r0, r0, #30\n"
    "    lsr r0, r0, #31\n"
    ".L_0064BC78:\n"
    "    bx lr\n"
    ".size func_0064BC60, . - func_0064BC60\n");

/* 0x0064C044 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064C044\n"
    ".type func_0064C044, %function\n"
    "func_0064C044:\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #14]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #20]\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #4\n"
    "    bx lr\n"
    ".size func_0064C044, . - func_0064C044\n");

/* 0x0064C400 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064C400\n"
    ".type func_0064C400, %function\n"
    "func_0064C400:\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #14]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #20]\n"
    "    addgt r1, r1, r1, lsl #1\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #3\n"
    "    bx lr\n"
    ".size func_0064C400, . - func_0064C400\n");

/* 0x0064C420 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064C420\n"
    ".type func_0064C420, %function\n"
    "func_0064C420:\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #50]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #56]\n"
    "    addgt r1, r1, r1, lsl #2\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #2\n"
    "    bx lr\n"
    ".size func_0064C420, . - func_0064C420\n");

/* 0x0064C440 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064C440\n"
    ".type func_0064C440, %function\n"
    "func_0064C440:\n"
    "    mov r2, r0\n"
    "    cmp r1, #0\n"
    "    mov r0, #0\n"
    "    ldreqsh r0, [r2, #14]\n"
    "    beq .L_0064C45C\n"
    "    cmp r1, #1\n"
    "    ldreqsh r0, [r2, #50]\n"
    ".L_0064C45C:\n"
    "    bx lr\n"
    ".size func_0064C440, . - func_0064C440\n");

/* 0x0064C49C — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064C49C\n"
    ".type func_0064C49C, %function\n"
    "func_0064C49C:\n"
    "    cmp r1, #5\n"
    "    addcc r1, r1, r1, lsl #1\n"
    "    movcs r0, #0\n"
    "    addcc r0, r0, r1, lsl #2\n"
    "    ldrccsh r0, [r0, #8]\n"
    "    bx lr\n"
    ".size func_0064C49C, . - func_0064C49C\n");

/* 0x0064C4B4 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064C4B4\n"
    ".type func_0064C4B4, %function\n"
    "func_0064C4B4:\n"
    "    ldrh r2, [r0, #228]\n"
    "    uxth r3, r1\n"
    "    add r0, r0, #220\n"
    "    cmp r2, r3\n"
    "    ldmhi r0, {r0, r2}\n"
    "    movls r0, #0\n"
    "    mlahi r0, r2, r1, r0\n"
    "    bx lr\n"
    ".size func_0064C4B4, . - func_0064C4B4\n");

/* 0x0064C524 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064C524\n"
    ".type func_0064C524, %function\n"
    "func_0064C524:\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #194]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #200]\n"
    "    addgt r1, r1, r1, lsl #1\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #2\n"
    "    bx lr\n"
    ".size func_0064C524, . - func_0064C524\n");

/* 0x0064C7D0 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064C7D0\n"
    ".type func_0064C7D0, %function\n"
    "func_0064C7D0:\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #158]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #164]\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #4\n"
    "    bx lr\n"
    ".size func_0064C7D0, . - func_0064C7D0\n");

/* 0x0064C7EC — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064C7EC\n"
    ".type func_0064C7EC, %function\n"
    "func_0064C7EC:\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #86]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #92]\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #4\n"
    "    bx lr\n"
    ".size func_0064C7EC, . - func_0064C7EC\n");

/* 0x0064C808 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064C808\n"
    ".type func_0064C808, %function\n"
    "func_0064C808:\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #50]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #56]\n"
    "    addgt r1, r1, r1, lsl #1\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #2\n"
    "    bx lr\n"
    ".size func_0064C808, . - func_0064C808\n");

/* 0x0064C854 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064C854\n"
    ".type func_0064C854, %function\n"
    "func_0064C854:\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #14]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #20]\n"
    "    rsbgt r1, r1, r1, lsl #3\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #2\n"
    "    bx lr\n"
    ".size func_0064C854, . - func_0064C854\n");

/* 0x0064C874 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064C874\n"
    ".type func_0064C874, %function\n"
    "func_0064C874:\n"
    "    add r0, r0, #384\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #10]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #16]\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #4\n"
    "    bx lr\n"
    ".size func_0064C874, . - func_0064C874\n");

/* 0x0064C8C0 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064C8C0\n"
    ".type func_0064C8C0, %function\n"
    "func_0064C8C0:\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #122]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #128]\n"
    "    rsbgt r1, r1, r1, lsl #3\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #2\n"
    "    bx lr\n"
    ".size func_0064C8C0, . - func_0064C8C0\n");

/* 0x0064C8E0 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064C8E0\n"
    ".type func_0064C8E0, %function\n"
    "func_0064C8E0:\n"
    "    add r0, r0, #276\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #10]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #16]\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #4\n"
    "    bx lr\n"
    ".size func_0064C8E0, . - func_0064C8E0\n");

/* 0x0064C900 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064C900\n"
    ".type func_0064C900, %function\n"
    "func_0064C900:\n"
    "    add r0, r0, #456\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #10]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #16]\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #4\n"
    "    bx lr\n"
    ".size func_0064C900, . - func_0064C900\n");

/* 0x0064CDA0 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064CDA0\n"
    ".type func_0064CDA0, %function\n"
    "func_0064CDA0:\n"
    "    add r0, r0, #348\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #10]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #16]\n"
    "    addgt r1, r1, r1, lsl #1\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #2\n"
    "    bx lr\n"
    ".size func_0064CDA0, . - func_0064CDA0\n");

/* 0x0064CDC4 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064CDC4\n"
    ".type func_0064CDC4, %function\n"
    "func_0064CDC4:\n"
    "    add r0, r0, #492\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #10]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #16]\n"
    "    addgt r1, r1, r1, lsl #1\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #2\n"
    "    bx lr\n"
    ".size func_0064CDC4, . - func_0064CDC4\n");

/* 0x0064CDE8 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064CDE8\n"
    ".type func_0064CDE8, %function\n"
    "func_0064CDE8:\n"
    "    add r0, r0, #312\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #10]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #16]\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #5\n"
    "    bx lr\n"
    ".size func_0064CDE8, . - func_0064CDE8\n");

/* 0x0064D9B0 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064D9B0\n"
    ".type func_0064D9B0, %function\n"
    "func_0064D9B0:\n"
    "    ldr r2, [r0, #20]\n"
    "    uxth r1, r1\n"
    "    cmp r2, #0\n"
    "    ldrneh r0, [r0, #18]\n"
    "    cmpne r0, r1\n"
    "    movls r0, #0\n"
    "    addhi r0, r2, r1, lsl #3\n"
    "    bx lr\n"
    ".size func_0064D9B0, . - func_0064D9B0\n");

/* 0x0064D9D0 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064D9D0\n"
    ".type func_0064D9D0, %function\n"
    "func_0064D9D0:\n"
    "    ldr r2, [r0, #156]\n"
    "    uxth r1, r1\n"
    "    cmp r2, #0\n"
    "    ldrneh r0, [r0, #154]\n"
    "    cmpne r0, r1\n"
    "    movls r0, #0\n"
    "    addhi r0, r2, r1, lsl #3\n"
    "    bx lr\n"
    ".size func_0064D9D0, . - func_0064D9D0\n");

/* 0x0064DAFC — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064DAFC\n"
    ".type func_0064DAFC, %function\n"
    "func_0064DAFC:\n"
    "    ldr r2, [r0, #148]\n"
    "    uxth r1, r1\n"
    "    cmp r2, #0\n"
    "    ldrneh r0, [r0, #146]\n"
    "    cmpne r0, r1\n"
    "    movls r0, #0\n"
    "    addhi r0, r2, r1, lsl #3\n"
    "    bx lr\n"
    ".size func_0064DAFC, . - func_0064DAFC\n");

/* 0x0064DE68 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064DE68\n"
    ".type func_0064DE68, %function\n"
    "func_0064DE68:\n"
    "    add r0, r0, #12288\n"
    "    add r0, r0, #788\n"
    "    ldrb r0, [r0, r1, lsr #3]\n"
    "    and r2, r1, #7\n"
    "    mov r3, #1\n"
    "    ands r0, r0, r3, lsl r2\n"
    "    movne r0, #1\n"
    "    bx lr\n"
    ".size func_0064DE68, . - func_0064DE68\n");

/* 0x0064EAE4 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064EAE4\n"
    ".type func_0064EAE4, %function\n"
    "func_0064EAE4:\n"
    "    sxth r1, r1\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #58]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #64]\n"
    "    addgt r1, r1, r1, lsl #1\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #2\n"
    "    bx lr\n"
    ".size func_0064EAE4, . - func_0064EAE4\n");

/* 0x0064EC54 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064EC54\n"
    ".type func_0064EC54, %function\n"
    "func_0064EC54:\n"
    "    ldrb r1, [r0, #236]\n"
    "    cmp r1, #0\n"
    "    ldrne r0, [r0]\n"
    "    cmpne r0, #0\n"
    "    moveq r0, #0\n"
    "    movne r0, #1\n"
    "    bx lr\n"
    ".size func_0064EC54, . - func_0064EC54\n");

/* 0x0064EC7C — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064EC7C\n"
    ".type func_0064EC7C, %function\n"
    "func_0064EC7C:\n"
    "    ldr r0, [r0]\n"
    "    ldrb r0, [r0, #5]\n"
    "    cmp r0, #0\n"
    "    moveq r0, #1\n"
    "    movne r0, #0\n"
    "    bx lr\n"
    ".size func_0064EC7C, . - func_0064EC7C\n");

/* 0x0064ED40 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064ED40\n"
    ".type func_0064ED40, %function\n"
    "func_0064ED40:\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    ldrneb r0, [r0, #4]\n"
    "    cmpne r0, #0\n"
    "    moveq r0, #1\n"
    "    movne r0, #0\n"
    "    bx lr\n"
    ".size func_0064ED40, . - func_0064ED40\n");

/* 0x0064EDA4 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064EDA4\n"
    ".type func_0064EDA4, %function\n"
    "func_0064EDA4:\n"
    "    ldrb r0, [r0, #248]\n"
    "    cmp r0, #1\n"
    "    movne r0, #0\n"
    "    bx lr\n"
    ".size func_0064EDA4, . - func_0064EDA4\n");

/* 0x0064EE64 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064EE64\n"
    ".type func_0064EE64, %function\n"
    "func_0064EE64:\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #14]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #20]\n"
    "    addgt r1, r1, r1, lsl #1\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #3\n"
    "    bx lr\n"
    ".size func_0064EE64, . - func_0064EE64\n");

/* 0x00651A38 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00651A38\n"
    ".type func_00651A38, %function\n"
    "func_00651A38:\n"
    "    ldr r0, [r0, #4]\n"
    "    cmp r0, #0\n"
    "    addeq r0, pc, #12\n"
    "    beq .L_00651A50\n"
    "    add r1, pc, #4\n"
    "    b 0x66d3a4\n"
    ".L_00651A50:\n"
    "    bx lr\n"
    ".size func_00651A38, . - func_00651A38\n");

/* 0x006523E4 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006523E4\n"
    ".type func_006523E4, %function\n"
    "func_006523E4:\n"
    "    ldr r0, [r0, #4]\n"
    "    cmp r0, #0\n"
    "    beq .L_006523F4\n"
    "    b 0x6355ec\n"
    ".L_006523F4:\n"
    "    bx lr\n"
    "    ldr r0, [r0, #4]\n"
    "    cmp r0, #0\n"
    "    beq 0x652408\n"
    ".size func_006523E4, . - func_006523E4\n");

/* 0x0065240C — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065240C\n"
    ".type func_0065240C, %function\n"
    "func_0065240C:\n"
    "    ldr r0, [r0, #4]\n"
    "    cmp r0, #0\n"
    "    beq .L_0065241C\n"
    "    b 0x63090c\n"
    ".L_0065241C:\n"
    "    bx lr\n"
    ".size func_0065240C, . - func_0065240C\n");

/* 0x00652430 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00652430\n"
    ".type func_00652430, %function\n"
    "func_00652430:\n"
    "    ldrsh r2, [r0, #48]\n"
    "    sxth r1, r1\n"
    "    cmp r2, r1\n"
    "    ldrgt r0, [r0, #56]\n"
    "    addgt r0, r0, r1, lsl #4\n"
    "    movle r0, #0\n"
    "    bx lr\n"
    ".size func_00652430, . - func_00652430\n");

/* 0x0065244C — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065244C\n"
    ".type func_0065244C, %function\n"
    "func_0065244C:\n"
    "    ldrsh r2, [r0, #12]\n"
    "    sxth r1, r1\n"
    "    cmp r2, r1\n"
    "    ldrgt r0, [r0, #20]\n"
    "    addgt r1, r1, r1, lsl #1\n"
    "    addgt r0, r0, r1, lsl #3\n"
    "    movle r0, #0\n"
    "    bx lr\n"
    ".size func_0065244C, . - func_0065244C\n");

/* 0x006525E0 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006525E0\n"
    ".type func_006525E0, %function\n"
    "func_006525E0:\n"
    "    ldrh r2, [r0, #84]\n"
    "    uxth r3, r1\n"
    "    cmp r2, r3\n"
    "    addhi r0, r0, #76\n"
    "    movls r0, #0\n"
    "    ldmhi r0, {r0, r2}\n"
    "    mlahi r0, r2, r1, r0\n"
    "    bx lr\n"
    ".size func_006525E0, . - func_006525E0\n");

/* 0x006526C8 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006526C8\n"
    ".type func_006526C8, %function\n"
    "func_006526C8:\n"
    "    ldrsh r2, [r0, #12]\n"
    "    cmp r2, r1\n"
    "    ldrgt r0, [r0, #20]\n"
    "    rsbgt r1, r1, r1, lsl #3\n"
    "    addgt r0, r0, r1, lsl #2\n"
    "    movle r0, #0\n"
    "    bx lr\n"
    ".size func_006526C8, . - func_006526C8\n");

/* 0x00652A1C — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00652A1C\n"
    ".type func_00652A1C, %function\n"
    "func_00652A1C:\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    ldrneb r0, [r0, #320]\n"
    "    andne r0, r0, #1\n"
    "    bx lr\n"
    ".size func_00652A1C, . - func_00652A1C\n");

/* 0x00652A30 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00652A30\n"
    ".type func_00652A30, %function\n"
    "func_00652A30:\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0, #76]\n"
    "    bx lr\n"
    ".size func_00652A30, . - func_00652A30\n");

/* 0x00652A40 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00652A40\n"
    ".type func_00652A40, %function\n"
    "func_00652A40:\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0, #84]\n"
    "    bx lr\n"
    ".size func_00652A40, . - func_00652A40\n");

/* 0x00652A50 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00652A50\n"
    ".type func_00652A50, %function\n"
    "func_00652A50:\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0, #80]\n"
    "    bx lr\n"
    ".size func_00652A50, . - func_00652A50\n");

/* 0x00652A60 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00652A60\n"
    ".type func_00652A60, %function\n"
    "func_00652A60:\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    vldreq s0, [pc, #12]\n"
    "    beq .L_00652A78\n"
    "    add r0, r0, #8\n"
    "    b 0x658bc0\n"
    ".L_00652A78:\n"
    "    bx lr\n"
    ".size func_00652A60, . - func_00652A60\n");

/* 0x00652A80 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00652A80\n"
    ".type func_00652A80, %function\n"
    "func_00652A80:\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0, #76]\n"
    "    bx lr\n"
    ".size func_00652A80, . - func_00652A80\n");

/* 0x00652C4C — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00652C4C\n"
    ".type func_00652C4C, %function\n"
    "func_00652C4C:\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #50]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #56]\n"
    "    addgt r1, r1, r1, lsl #1\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #2\n"
    "    bx lr\n"
    ".size func_00652C4C, . - func_00652C4C\n");

/* 0x00652C74 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00652C74\n"
    ".type func_00652C74, %function\n"
    "func_00652C74:\n"
    "    ldrh r2, [r0, #6]\n"
    "    cmp r2, r1\n"
    "    ldrhi r0, [r0, #8]\n"
    "    movls r0, #0\n"
    "    addhi r0, r0, r1, lsl #5\n"
    "    bx lr\n"
    ".size func_00652C74, . - func_00652C74\n");

/* 0x00653584 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00653584\n"
    ".type func_00653584, %function\n"
    "func_00653584:\n"
    "    ldrb r1, [r0, #56]\n"
    "    cmp r1, #6\n"
    "    ldreq r0, [r0, #48]\n"
    "    beq .L_006535A4\n"
    "    ldrb r1, [r0, #57]\n"
    "    cmp r1, #6\n"
    "    ldreq r0, [r0, #52]\n"
    "    movne r0, #0\n"
    ".L_006535A4:\n"
    "    bx lr\n"
    ".size func_00653584, . - func_00653584\n");

/* 0x006535A8 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006535A8\n"
    ".type func_006535A8, %function\n"
    "func_006535A8:\n"
    "    ldrb r1, [r0, #56]\n"
    "    cmp r1, #1\n"
    "    ldreq r0, [r0, #48]\n"
    "    beq .L_006535C8\n"
    "    ldrb r1, [r0, #57]\n"
    "    cmp r1, #1\n"
    "    ldreq r0, [r0, #52]\n"
    "    movne r0, #0\n"
    ".L_006535C8:\n"
    "    bx lr\n"
    ".size func_006535A8, . - func_006535A8\n");

/* 0x0065362C — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065362C\n"
    ".type func_0065362C, %function\n"
    "func_0065362C:\n"
    "    ldrb r1, [r0, #56]\n"
    "    cmp r1, #3\n"
    "    ldreq r0, [r0, #48]\n"
    "    beq .L_0065364C\n"
    "    ldrb r1, [r0, #57]\n"
    "    cmp r1, #3\n"
    "    ldreq r0, [r0, #52]\n"
    "    movne r0, #0\n"
    ".L_0065364C:\n"
    "    bx lr\n"
    ".size func_0065362C, . - func_0065362C\n");

/* 0x00653650 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00653650\n"
    ".type func_00653650, %function\n"
    "func_00653650:\n"
    "    ldrb r1, [r0, #56]\n"
    "    cmp r1, #7\n"
    "    ldreq r0, [r0, #48]\n"
    "    beq .L_00653670\n"
    "    ldrb r1, [r0, #57]\n"
    "    cmp r1, #7\n"
    "    ldreq r0, [r0, #52]\n"
    "    movne r0, #0\n"
    ".L_00653670:\n"
    "    bx lr\n"
    ".size func_00653650, . - func_00653650\n");

/* 0x00653674 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00653674\n"
    ".type func_00653674, %function\n"
    "func_00653674:\n"
    "    vmov.f32 s1, s0\n"
    "    mov r2, r1\n"
    "    vldr s0, [r0, #20]\n"
    "    add r1, r0, #8\n"
    "    mov r0, r0\n"
    ".size func_00653674, . - func_00653674\n");

/* 0x00653A3C — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00653A3C\n"
    ".type func_00653A3C, %function\n"
    "func_00653A3C:\n"
    "    cmp r1, #2\n"
    "    addcc r0, r0, r1, lsl #3\n"
    "    movcs r0, #0\n"
    "    ldrccsh r0, [r0, #16]\n"
    "    bx lr\n"
    ".size func_00653A3C, . - func_00653A3C\n");

/* 0x00654794 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00654794\n"
    ".type func_00654794, %function\n"
    "func_00654794:\n"
    "    add r0, r0, #4096\n"
    "    ldrb r1, [r0, #2501]\n"
    "    ldrb r0, [r0, #2500]\n"
    "    cmp r1, r0\n"
    "    movne r0, #1\n"
    "    moveq r0, #0\n"
    "    bx lr\n"
    ".size func_00654794, . - func_00654794\n");

/* 0x00654934 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00654934\n"
    ".type func_00654934, %function\n"
    "func_00654934:\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #94]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #100]\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #4\n"
    "    bx lr\n"
    ".size func_00654934, . - func_00654934\n");

/* 0x00654950 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00654950\n"
    ".type func_00654950, %function\n"
    "func_00654950:\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #22]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #28]\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #2\n"
    "    bx lr\n"
    ".size func_00654950, . - func_00654950\n");

/* 0x0065496C — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065496C\n"
    ".type func_0065496C, %function\n"
    "func_0065496C:\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #130]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #136]\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #5\n"
    "    bx lr\n"
    ".size func_0065496C, . - func_0065496C\n");

/* 0x00654988 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00654988\n"
    ".type func_00654988, %function\n"
    "func_00654988:\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #58]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #64]\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #4\n"
    "    bx lr\n"
    ".size func_00654988, . - func_00654988\n");

/* 0x00654CB0 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00654CB0\n"
    ".type func_00654CB0, %function\n"
    "func_00654CB0:\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #14]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #20]\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #3\n"
    "    bx lr\n"
    ".size func_00654CB0, . - func_00654CB0\n");

/* 0x006554D0 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006554D0\n"
    ".type func_006554D0, %function\n"
    "func_006554D0:\n"
    "    ldr r0, [r0]\n"
    "    ldr r1, [pc, #20]\n"
    "    cmp r0, r1\n"
    "    ldrne r1, [pc, #16]\n"
    "    cmpne r0, r1\n"
    "    moveq r0, #1\n"
    "    movne r0, #0\n"
    "    bx lr\n"
    ".size func_006554D0, . - func_006554D0\n");

/* 0x0065579C — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065579C\n"
    ".type func_0065579C, %function\n"
    "func_0065579C:\n"
    "    ldr r0, [r0, #4]\n"
    "    cmp r0, #0\n"
    "    addeq r0, pc, #16\n"
    "    beq .L_006557B8\n"
    "    add r2, pc, #8\n"
    "    mov r1, #0\n"
    "    b 0x66d14c\n"
    ".L_006557B8:\n"
    "    bx lr\n"
    ".size func_0065579C, . - func_0065579C\n");

/* 0x00657414 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00657414\n"
    ".type func_00657414, %function\n"
    "func_00657414:\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #86]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #92]\n"
    "    rsbgt r1, r1, r1, lsl #3\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #2\n"
    "    bx lr\n"
    ".size func_00657414, . - func_00657414\n");

/* 0x00657790 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00657790\n"
    ".type func_00657790, %function\n"
    "func_00657790:\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #50]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #56]\n"
    "    addgt r1, r1, r1, lsl #1\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #2\n"
    "    bx lr\n"
    ".size func_00657790, . - func_00657790\n");

/* 0x006577B0 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006577B0\n"
    ".type func_006577B0, %function\n"
    "func_006577B0:\n"
    "    cmp r1, #0\n"
    "    ldrgesh r2, [r0, #14]\n"
    "    cmpge r2, r1\n"
    "    ldrgt r0, [r0, #20]\n"
    "    rsbgt r1, r1, r1, lsl #3\n"
    "    movle r0, #0\n"
    "    addgt r0, r0, r1, lsl #2\n"
    "    bx lr\n"
    ".size func_006577B0, . - func_006577B0\n");

/* 0x006587A8 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006587A8\n"
    ".type func_006587A8, %function\n"
    "func_006587A8:\n"
    "    ldrh r0, [r0, #28]\n"
    "    cmp r0, #5\n"
    "    moveq r0, #1\n"
    "    movne r0, #0\n"
    "    bx lr\n"
    ".size func_006587A8, . - func_006587A8\n");

/* 0x006587BC — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006587BC\n"
    ".type func_006587BC, %function\n"
    "func_006587BC:\n"
    "    ldrh r0, [r0, #28]\n"
    "    cmp r0, #3\n"
    "    moveq r0, #1\n"
    "    movne r0, #0\n"
    "    bx lr\n"
    ".size func_006587BC, . - func_006587BC\n");

/* 0x006587D0 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006587D0\n"
    ".type func_006587D0, %function\n"
    "func_006587D0:\n"
    "    ldrh r0, [r0, #28]\n"
    "    cmp r0, #6\n"
    "    moveq r0, #1\n"
    "    movne r0, #0\n"
    "    bx lr\n"
    ".size func_006587D0, . - func_006587D0\n");

/* 0x006587E4 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006587E4\n"
    ".type func_006587E4, %function\n"
    "func_006587E4:\n"
    "    ldrh r0, [r0, #28]\n"
    "    cmp r0, #0\n"
    "    cmpne r0, #1\n"
    "    beq .L_00658800\n"
    "    cmp r0, #5\n"
    "    movne r0, #0\n"
    "    bne .L_00658804\n"
    ".L_00658800:\n"
    "    mov r0, #1\n"
    ".L_00658804:\n"
    "    bx lr\n"
    ".size func_006587E4, . - func_006587E4\n");

/* 0x0065883C — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065883C\n"
    ".type func_0065883C, %function\n"
    "func_0065883C:\n"
    "    ldrh r0, [r0, #28]\n"
    "    cmp r0, #4\n"
    "    moveq r0, #1\n"
    "    movne r0, #0\n"
    "    bx lr\n"
    ".size func_0065883C, . - func_0065883C\n");

/* 0x006589CC — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006589CC\n"
    ".type func_006589CC, %function\n"
    "func_006589CC:\n"
    "    cmp r1, #2\n"
    "    movcc r0, #0\n"
    "    push {r4, lr}\n"
    "    bcc .L_006589E8\n"
    "    ldrh r0, [r0, #18]\n"
    "    bl func_00166A64\n"
    "    mov r0, r1\n"
    ".L_006589E8:\n"
    "    pop {r4, pc}\n"
    ".size func_006589CC, . - func_006589CC\n");

/* 0x00658B10 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00658B10\n"
    ".type func_00658B10, %function\n"
    "func_00658B10:\n"
    "    cmp r1, #4\n"
    "    movcs r1, #0\n"
    "    add r0, r0, r1, lsl #2\n"
    "    vldr s0, [r0, #160]\n"
    "    bx lr\n"
    ".size func_00658B10, . - func_00658B10\n");

/* 0x00658B58 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00658B58\n"
    ".type func_00658B58, %function\n"
    "func_00658B58:\n"
    "    ldr r0, [r0, #68]\n"
    "    cmp r0, #0\n"
    "    ldrneb r0, [r0, #76]\n"
    "    moveq r0, #1\n"
    "    bx lr\n"
    ".size func_00658B58, . - func_00658B58\n");

/* 0x00658B6C — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00658B6C\n"
    ".type func_00658B6C, %function\n"
    "func_00658B6C:\n"
    "    cmp r1, #4\n"
    "    movcs r1, #0\n"
    "    add r0, r0, r1, lsl #3\n"
    "    add r0, r0, #96\n"
    "    bx lr\n"
    ".size func_00658B6C, . - func_00658B6C\n");

/* 0x00658B80 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00658B80\n"
    ".type func_00658B80, %function\n"
    "func_00658B80:\n"
    "    cmp r1, #4\n"
    "    movcs r1, #0\n"
    "    add r0, r0, r1, lsl #3\n"
    "    add r0, r0, #128\n"
    "    bx lr\n"
    ".size func_00658B80, . - func_00658B80\n");

/* 0x00658B94 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00658B94\n"
    ".type func_00658B94, %function\n"
    "func_00658B94:\n"
    "    cmp r1, #0\n"
    "    cmpne r1, #4\n"
    "    ldrcc r0, [r0, #64]\n"
    "    movcs r0, #0\n"
    "    addcc r0, r0, #1\n"
    "    bx lr\n"
    ".size func_00658B94, . - func_00658B94\n");

/* 0x00658BAC — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00658BAC\n"
    ".type func_00658BAC, %function\n"
    "func_00658BAC:\n"
    "    cmp r1, #4\n"
    "    movcs r1, #0\n"
    "    add r0, r0, r1, lsl #2\n"
    "    ldr r0, [r0, #212]\n"
    "    bx lr\n"
    ".size func_00658BAC, . - func_00658BAC\n");

/* 0x00658F00 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00658F00\n"
    ".type func_00658F00, %function\n"
    "func_00658F00:\n"
    "    cmp r1, #4\n"
    "    addcc r0, r0, r1, lsl #4\n"
    "    movcs r0, #0\n"
    "    ldrccsb r0, [r0, #12]\n"
    "    bx lr\n"
    ".size func_00658F00, . - func_00658F00\n");

/* 0x00659090 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00659090\n"
    ".type func_00659090, %function\n"
    "func_00659090:\n"
    "    ldr r0, [r0, #12]\n"
    "    cmp r0, #0\n"
    "    mvneq r0, #-2147483648\n"
    "    beq .L_006590AC\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #16]\n"
    "    bx r1\n"
    ".L_006590AC:\n"
    "    bx lr\n"
    ".size func_00659090, . - func_00659090\n");

/* 0x00659394 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00659394\n"
    ".type func_00659394, %function\n"
    "func_00659394:\n"
    "    ldr r0, [r0, #64]\n"
    "    cmp r0, #0\n"
    "    ldrneb r0, [r0, #52]\n"
    "    moveq r0, #3\n"
    "    bx lr\n"
    ".size func_00659394, . - func_00659394\n");

/* 0x0065956C — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065956C\n"
    ".type func_0065956C, %function\n"
    "func_0065956C:\n"
    "    mov r1, #1\n"
    "    push {r4, lr}\n"
    "    bl func_006596D4\n"
    "    cmp r0, #0\n"
    "    ldrneh r0, [r0, #8]\n"
    "    pop {r4, pc}\n"
    ".size func_0065956C, . - func_0065956C\n");

/* 0x0065B040 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065B040\n"
    ".type func_0065B040, %function\n"
    "func_0065B040:\n"
    "    push {lr}\n"
    "    sub sp, sp, #12\n"
    "    ldr ip, [sp, #16]\n"
    "    stm sp, {r3, ip}\n"
    "    mov r3, #96\n"
    "    bl func_0065C440\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_0065B040, . - func_0065B040\n");

/* 0x0065C018 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065C018\n"
    ".type func_0065C018, %function\n"
    "func_0065C018:\n"
    "    push {lr}\n"
    "    sub sp, sp, #12\n"
    "    ldr ip, [sp, #16]\n"
    "    stm sp, {r3, ip}\n"
    "    mov r3, #32\n"
    "    bl func_0065C440\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_0065C018, . - func_0065C018\n");

/* 0x0065C1E0 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065C1E0\n"
    ".type func_0065C1E0, %function\n"
    "func_0065C1E0:\n"
    "    push {lr}\n"
    "    sub sp, sp, #12\n"
    "    ldr ip, [sp, #16]\n"
    "    stm sp, {r3, ip}\n"
    "    mov r3, #64\n"
    "    bl func_0065C440\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_0065C1E0, . - func_0065C1E0\n");

/* 0x0065C90C — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065C90C\n"
    ".type func_0065C90C, %function\n"
    "func_0065C90C:\n"
    "    add r0, r0, #20480\n"
    "    add r0, r0, #280\n"
    "    ldr r0, [r0, #3472]\n"
    "    lsl r0, r0, #16\n"
    "    lsr r0, r0, #31\n"
    "    bx lr\n"
    ".size func_0065C90C, . - func_0065C90C\n");

/* 0x0065C9B8 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065C9B8\n"
    ".type func_0065C9B8, %function\n"
    "func_0065C9B8:\n"
    "    add r0, r0, #20480\n"
    "    add r0, r0, #3744\n"
    "    ldrb r1, [r0, #8]\n"
    "    and r1, r1, #16\n"
    "    movs r0, r1\n"
    "    movne r0, #1\n"
    "    moveq r0, #0\n"
    "    bx lr\n"
    ".size func_0065C9B8, . - func_0065C9B8\n");

/* 0x0065D008 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065D008\n"
    ".type func_0065D008, %function\n"
    "func_0065D008:\n"
    "    add r0, r0, r1\n"
    "    ldrb r0, [r0, #56]\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    "    bx lr\n"
    ".size func_0065D008, . - func_0065D008\n");

/* 0x0065D718 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065D718\n"
    ".type func_0065D718, %function\n"
    "func_0065D718:\n"
    "    add r0, r1, r1, lsl #2\n"
    "    ldr r1, [pc, #8]\n"
    "    add r0, r1, r0, lsl #4\n"
    "    ldr r0, [r0, r2, lsl #2]\n"
    "    bx lr\n"
    ".size func_0065D718, . - func_0065D718\n");

/* 0x0065DA4C — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065DA4C\n"
    ".type func_0065DA4C, %function\n"
    "func_0065DA4C:\n"
    "    add r0, r2, r2, lsl #2\n"
    "    ldr r2, [pc, #20]\n"
    "    add r0, r2, r0, lsl #4\n"
    "    ldr r0, [r0, r3, lsl #2]\n"
    "    cmp r0, r1\n"
    "    moveq r0, #1\n"
    "    movne r0, #0\n"
    "    bx lr\n"
    ".size func_0065DA4C, . - func_0065DA4C\n");

/* 0x0065DBF8 — Moderate caller (3 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065DBF8\n"
    ".type func_0065DBF8, %function\n"
    "func_0065DBF8:\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #40]\n"
    "    bl func_0057DA5C\n"
    "    cmp r0, #0\n"
    "    beq .L_0065DC14\n"
    "    pop {r4, lr}\n"
    "    b 0x65e668\n"
    ".L_0065DC14:\n"
    "    pop {r4, pc}\n"
    ".size func_0065DBF8, . - func_0065DBF8\n");

/* 0x0065E090 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065E090\n"
    ".type func_0065E090, %function\n"
    "func_0065E090:\n"
    "    push {r4, lr}\n"
    "    bl func_0065DE84\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_0065E090, . - func_0065E090\n");

/* 0x0065E658 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065E658\n"
    ".type func_0065E658, %function\n"
    "func_0065E658:\n"
    "    ldr r0, [r0, #8]\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    "    bx lr\n"
    ".size func_0065E658, . - func_0065E658\n");

/* 0x0065E668 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065E668\n"
    ".type func_0065E668, %function\n"
    "func_0065E668:\n"
    "    ldr r0, [r0, #936]\n"
    "    cmp r0, #0\n"
    "    ldrneb r0, [r0, #6]\n"
    "    bx lr\n"
    ".size func_0065E668, . - func_0065E668\n");

/* 0x0065E8A4 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065E8A4\n"
    ".type func_0065E8A4, %function\n"
    "func_0065E8A4:\n"
    "    ldr r0, [r0, #936]\n"
    "    cmp r0, #0\n"
    "    ldrneb r0, [r0, #7]\n"
    "    bx lr\n"
    ".size func_0065E8A4, . - func_0065E8A4\n");

/* 0x0065ECD4 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065ECD4\n"
    ".type func_0065ECD4, %function\n"
    "func_0065ECD4:\n"
    "    ldr r0, [r0, #936]\n"
    "    cmp r0, #0\n"
    "    beq .L_0065ECF0\n"
    "    ldrb r0, [r0, #5]\n"
    "    cmp r0, #2\n"
    "    moveq r0, #1\n"
    "    beq .L_0065ECF4\n"
    ".L_0065ECF0:\n"
    "    mov r0, #0\n"
    ".L_0065ECF4:\n"
    "    bx lr\n"
    ".size func_0065ECD4, . - func_0065ECD4\n");

/* 0x0065EE60 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065EE60\n"
    ".type func_0065EE60, %function\n"
    "func_0065EE60:\n"
    "    ldrb r1, [r0, #896]\n"
    "    tst r1, #8\n"
    "    beq .L_0065EE7C\n"
    "    ldrh r0, [r0, #4]\n"
    "    cmp r0, #0\n"
    "    moveq r0, #1\n"
    "    beq .L_0065EE80\n"
    ".L_0065EE7C:\n"
    "    mov r0, #0\n"
    ".L_0065EE80:\n"
    "    bx lr\n"
    ".size func_0065EE60, . - func_0065EE60\n");

/* 0x0065EF90 — Single function call wrapper / thunk (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065EF90\n"
    ".type func_0065EF90, %function\n"
    "func_0065EF90:\n"
    "    ldr r0, [r0, #928]\n"
    "    cmp r0, #0\n"
    "    beq .L_0065EFA4\n"
    "    add r1, pc, #4\n"
    "    b 0x66d3a4\n"
    ".L_0065EFA4:\n"
    "    bx lr\n"
    ".size func_0065EF90, . - func_0065EF90\n");

/* 0x0065EFAC — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065EFAC\n"
    ".type func_0065EFAC, %function\n"
    "func_0065EFAC:\n"
    "    add r0, r0, #768\n"
    "    ldr r1, [pc, #24]\n"
    "    ldrh r0, [r0, #144]\n"
    "    umull r2, r1, r1, r0\n"
    "    lsr r1, r1, #2\n"
    "    sub r1, r1, r1, lsl #2\n"
    "    add r0, r0, r1, lsl #1\n"
    "    uxth r0, r0\n"
    "    bx lr\n"
    ".size func_0065EFAC, . - func_0065EFAC\n");

/* 0x0065EFD4 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065EFD4\n"
    ".type func_0065EFD4, %function\n"
    "func_0065EFD4:\n"
    "    push {r4, lr}\n"
    "    ldr r1, [r0, #900]\n"
    "    ldr r0, [pc, #12]\n"
    "    bl func_003AE398\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0, #124]\n"
    "    pop {r4, pc}\n"
    ".size func_0065EFD4, . - func_0065EFD4\n");

/* 0x0065F0A0 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065F0A0\n"
    ".type func_0065F0A0, %function\n"
    "func_0065F0A0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0055D09C\n"
    "    cmp r0, #0\n"
    "    ldreq r0, [pc, #8]\n"
    "    movne r0, #0\n"
    "    ldreqsh r0, [r0, r4]\n"
    "    pop {r4, pc}\n"
    ".size func_0065F0A0, . - func_0065F0A0\n");

/* 0x0065F194 — Single function call wrapper / thunk (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065F194\n"
    ".type func_0065F194, %function\n"
    "func_0065F194:\n"
    "    ldr r0, [r0, #920]\n"
    "    cmp r0, #0\n"
    "    beq .L_0065F1A8\n"
    "    add r1, pc, #4\n"
    "    b 0x66d3a4\n"
    ".L_0065F1A8:\n"
    "    bx lr\n"
    ".size func_0065F194, . - func_0065F194\n");

/* 0x0065F1B0 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065F1B0\n"
    ".type func_0065F1B0, %function\n"
    "func_0065F1B0:\n"
    "    cmp r1, #0\n"
    "    ldrneb r0, [r0, #1026]\n"
    "    ldreqb r0, [r0, #1082]\n"
    "    bx lr\n"
    ".size func_0065F1B0, . - func_0065F1B0\n");

/* 0x0065F1C0 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065F1C0\n"
    ".type func_0065F1C0, %function\n"
    "func_0065F1C0:\n"
    "    ldrb r1, [r0, #968]\n"
    "    tst r1, #2\n"
    "    movne r0, #0\n"
    "    bne .L_0065F1DC\n"
    "    ldr r0, [r0, #860]\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    ".L_0065F1DC:\n"
    "    bx lr\n"
    ".size func_0065F1C0, . - func_0065F1C0\n");

/* 0x0065F33C — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065F33C\n"
    ".type func_0065F33C, %function\n"
    "func_0065F33C:\n"
    "    push {r4, lr}\n"
    "    ldr r1, [r0, #900]\n"
    "    ldr r0, [pc, #12]\n"
    "    bl func_003AE2F4\n"
    "    cmp r0, #0\n"
    "    addeq r0, pc, #4\n"
    "    pop {r4, pc}\n"
    ".size func_0065F33C, . - func_0065F33C\n");

/* 0x0065F520 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065F520\n"
    ".type func_0065F520, %function\n"
    "func_0065F520:\n"
    "    ldr r2, [r0, #968]!\n"
    "    ldr r1, [r0, #4]\n"
    "    mov r0, r2\n"
    "    bx lr\n"
    ".size func_0065F520, . - func_0065F520\n");

/* 0x0065F56C — Single function call wrapper / thunk (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065F56C\n"
    ".type func_0065F56C, %function\n"
    "func_0065F56C:\n"
    "    ldr r0, [r0, #924]\n"
    "    cmp r0, #0\n"
    "    beq .L_0065F580\n"
    "    add r1, pc, #4\n"
    "    b 0x66d3a4\n"
    ".L_0065F580:\n"
    "    bx lr\n"
    ".size func_0065F56C, . - func_0065F56C\n");

/* 0x0065F8A4 — Single function call wrapper / thunk (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065F8A4\n"
    ".type func_0065F8A4, %function\n"
    "func_0065F8A4:\n"
    "    ldr r0, [r0, #932]\n"
    "    cmp r0, #0\n"
    "    beq .L_0065F8B8\n"
    "    add r1, pc, #4\n"
    "    b 0x66d3a4\n"
    ".L_0065F8B8:\n"
    "    bx lr\n"
    ".size func_0065F8A4, . - func_0065F8A4\n");

/* 0x006614A8 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006614A8\n"
    ".type func_006614A8, %function\n"
    "func_006614A8:\n"
    "    add r1, r0, r1, lsl #2\n"
    "    ldr r1, [r1, #776]\n"
    "    rsb r1, r1, r1, lsl #3\n"
    "    add r1, r1, r1, lsl #1\n"
    "    add r0, r0, r1, lsl #2\n"
    "    ldr r0, [r0, #328]\n"
    "    bx lr\n"
    ".size func_006614A8, . - func_006614A8\n");

/* 0x006622E0 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006622E0\n"
    ".type func_006622E0, %function\n"
    "func_006622E0:\n"
    "    ldrb r1, [r0, #826]\n"
    "    cmp r1, #5\n"
    "    addcc r0, r0, r1, lsl #2\n"
    "    movcs r0, #5\n"
    "    ldrccb r0, [r0, #796]\n"
    "    bx lr\n"
    ".size func_006622E0, . - func_006622E0\n");

/* 0x006622F8 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006622F8\n"
    ".type func_006622F8, %function\n"
    "func_006622F8:\n"
    "    ldrb r1, [r0, #896]\n"
    "    tst r1, #1\n"
    "    beq .L_00662310\n"
    "    ldrb r0, [r0, #968]\n"
    "    ands r0, r0, #1\n"
    "    beq .L_00662314\n"
    ".L_00662310:\n"
    "    mov r0, #1\n"
    ".L_00662314:\n"
    "    bx lr\n"
    ".size func_006622F8, . - func_006622F8\n");

/* 0x00662CD0 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00662CD0\n"
    ".type func_00662CD0, %function\n"
    "func_00662CD0:\n"
    "    vldr s0, [r0, #24]\n"
    "    ldrh r0, [r0, #2]\n"
    "    vmov s1, r0\n"
    "    vcvt.f32.u32 s1, s1\n"
    "    vmul.f32 s0, s0, s1\n"
    "    vcvt.u32.f32 s0, s0\n"
    "    vmov r0, s0\n"
    "    uxth r0, r0\n"
    "    bx lr\n"
    ".size func_00662CD0, . - func_00662CD0\n");

/* 0x00662EE4 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00662EE4\n"
    ".type func_00662EE4, %function\n"
    "func_00662EE4:\n"
    "    push {lr}\n"
    "    sub sp, sp, #12\n"
    "    add ip, sp, #16\n"
    "    vldmia ip, {s0-s1}\n"
    "    vstmia sp, {s0-s1}\n"
    "    bl func_006678D0\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_00662EE4, . - func_00662EE4\n");

/* 0x00667F74 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00667F74\n"
    ".type func_00667F74, %function\n"
    "func_00667F74:\n"
    "    push {lr}\n"
    "    sub sp, sp, #12\n"
    "    add ip, sp, #16\n"
    "    vldmia ip, {s0-s1}\n"
    "    vstmia sp, {s0-s1}\n"
    "    bl func_006678D0\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_00667F74, . - func_00667F74\n");

/* 0x00668C54 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00668C54\n"
    ".type func_00668C54, %function\n"
    "func_00668C54:\n"
    "    ldrh r1, [r0, #50]\n"
    "    cmp r1, #0\n"
    "    ldrneb r0, [r0, #32]\n"
    "    tstne r0, #2\n"
    "    moveq r0, #0\n"
    "    movne r0, #1\n"
    "    bx lr\n"
    ".size func_00668C54, . - func_00668C54\n");

/* 0x00668C70 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00668C70\n"
    ".type func_00668C70, %function\n"
    "func_00668C70:\n"
    "    ldrh r1, [r0, #48]\n"
    "    cmp r1, #0\n"
    "    ldrneb r0, [r0, #32]\n"
    "    tstne r0, #1\n"
    "    moveq r0, #0\n"
    "    movne r0, #1\n"
    "    bx lr\n"
    ".size func_00668C70, . - func_00668C70\n");

/* 0x00668C8C — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00668C8C\n"
    ".type func_00668C8C, %function\n"
    "func_00668C8C:\n"
    "    ldr r2, [pc, #28]\n"
    "    ldr r3, [r0, #12]\n"
    "    and r2, r2, r3\n"
    "    movs r1, r2\n"
    "    ldrneh r0, [r0, #32]\n"
    "    tstne r0, #512\n"
    "    moveq r0, #0\n"
    "    movne r0, #1\n"
    "    bx lr\n"
    ".size func_00668C8C, . - func_00668C8C\n");

/* 0x00668CB4 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00668CB4\n"
    ".type func_00668CB4, %function\n"
    "func_00668CB4:\n"
    "    ldr r2, [pc, #28]\n"
    "    ldr r3, [r0, #4]\n"
    "    and r2, r2, r3\n"
    "    movs r1, r2\n"
    "    ldrneb r0, [r0, #32]\n"
    "    tstne r0, #4\n"
    "    moveq r0, #0\n"
    "    movne r0, #1\n"
    "    bx lr\n"
    ".size func_00668CB4, . - func_00668CB4\n");

/* 0x00668CDC — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00668CDC\n"
    ".type func_00668CDC, %function\n"
    "func_00668CDC:\n"
    "    ldrb r0, [r0, #40]\n"
    "    lsl r0, r0, #25\n"
    "    lsr r0, r0, #31\n"
    "    bx lr\n"
    ".size func_00668CDC, . - func_00668CDC\n");

/* 0x00668CEC — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00668CEC\n"
    ".type func_00668CEC, %function\n"
    "func_00668CEC:\n"
    "    ldrb r0, [r0]\n"
    "    cmp r0, #0\n"
    "    cmpne r0, #4\n"
    "    moveq r0, #0\n"
    "    movne r0, #1\n"
    "    bx lr\n"
    ".size func_00668CEC, . - func_00668CEC\n");

/* 0x00668D30 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00668D30\n"
    ".type func_00668D30, %function\n"
    "func_00668D30:\n"
    "    ldrb r0, [r0, #48]\n"
    "    and r0, r0, #15\n"
    "    sub r0, r0, #1\n"
    "    cmp r0, #1\n"
    "    movls r0, #2\n"
    "    movhi r0, #1\n"
    "    bx lr\n"
    ".size func_00668D30, . - func_00668D30\n");

/* 0x00668D7C — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00668D7C\n"
    ".type func_00668D7C, %function\n"
    "func_00668D7C:\n"
    "    ldrb r0, [r0, #44]\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    "    bx lr\n"
    ".size func_00668D7C, . - func_00668D7C\n");

/* 0x00668DFC — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00668DFC\n"
    ".type func_00668DFC, %function\n"
    "func_00668DFC:\n"
    "    ldrb r0, [r0, #44]\n"
    "    cmp r0, #2\n"
    "    moveq r0, #1\n"
    "    movne r0, #0\n"
    "    bx lr\n"
    ".size func_00668DFC, . - func_00668DFC\n");

/* 0x0066905C — Single function call wrapper / thunk (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0066905C\n"
    ".type func_0066905C, %function\n"
    "func_0066905C:\n"
    "    ldrb r1, [r0, #729]\n"
    "    cmp r1, #1\n"
    "    movne r0, #0\n"
    "    bne .L_0066907C\n"
    "    ldr r0, [r0, #424]\n"
    "    cmp r0, #0\n"
    "    beq .L_0066907C\n"
    "    b 0x669094\n"
    ".L_0066907C:\n"
    "    bx lr\n"
    ".size func_0066905C, . - func_0066905C\n");

/* 0x00669094 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00669094\n"
    ".type func_00669094, %function\n"
    "func_00669094:\n"
    "    ldrb r0, [r0, #96]\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    "    bx lr\n"
    ".size func_00669094, . - func_00669094\n");

/* 0x006690A4 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006690A4\n"
    ".type func_006690A4, %function\n"
    "func_006690A4:\n"
    "    ldrb r0, [r0, #240]\n"
    "    and r0, r0, #15\n"
    "    sub r0, r0, #1\n"
    "    cmp r0, #2\n"
    "    movls r0, #1\n"
    "    movhi r0, #0\n"
    "    bx lr\n"
    ".size func_006690A4, . - func_006690A4\n");

/* 0x0066960C — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0066960C\n"
    ".type func_0066960C, %function\n"
    "func_0066960C:\n"
    "    add r0, r0, #424\n"
    "    mov r0, r0\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_0066962C\n"
    "    ldr r2, [r0]\n"
    "    ldr r2, [r2, #40]\n"
    "    bx r2\n"
    ".L_0066962C:\n"
    "    bx lr\n"
    ".size func_0066960C, . - func_0066960C\n");

/* 0x00669AF8 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00669AF8\n"
    ".type func_00669AF8, %function\n"
    "func_00669AF8:\n"
    "    vldr s0, [r0, #1000]\n"
    "    cmp r1, #0\n"
    "    bne .L_00669B14\n"
    "    vldr s1, [r0, #996]\n"
    "    vmul.f32 s1, s0, s1\n"
    "    vldr s0, [r0, #56]\n"
    "    vmul.f32 s0, s0, s1\n"
    ".L_00669B14:\n"
    "    bx lr\n"
    ".size func_00669AF8, . - func_00669AF8\n");

/* 0x00669BBC — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00669BBC\n"
    ".type func_00669BBC, %function\n"
    "func_00669BBC:\n"
    "    vldr s0, [r0, #1004]\n"
    "    cmp r1, #0\n"
    "    bne .L_00669BD8\n"
    "    vldr s1, [r0, #996]\n"
    "    vmul.f32 s1, s0, s1\n"
    "    vldr s0, [r0, #56]\n"
    "    vmul.f32 s0, s0, s1\n"
    ".L_00669BD8:\n"
    "    bx lr\n"
    ".size func_00669BBC, . - func_00669BBC\n");

/* 0x0066A428 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0066A428\n"
    ".type func_0066A428, %function\n"
    "func_0066A428:\n"
    "    cmp r1, #14\n"
    "    addcc r1, r1, r1, lsl #2\n"
    "    movcs r0, #0\n"
    "    addcc r0, r0, r1, lsl #3\n"
    "    ldrccsb r0, [r0, #12]\n"
    "    bx lr\n"
    ".size func_0066A428, . - func_0066A428\n");

/* 0x0066A758 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0066A758\n"
    ".type func_0066A758, %function\n"
    "func_0066A758:\n"
    "    mov r2, #15360\n"
    "    ldr r2, [r2, r0]\n"
    "    cmp r2, r1\n"
    "    rsbhi r1, r1, r1, lsl #4\n"
    "    movls r0, #0\n"
    "    addhi r0, r0, r1, lsl #2\n"
    "    bx lr\n"
    ".size func_0066A758, . - func_0066A758\n");

/* 0x0066D14C — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0066D14C\n"
    ".type func_0066D14C, %function\n"
    "func_0066D14C:\n"
    "    ldr r0, [r0, r1, lsl #2]\n"
    "    cmp r0, #0\n"
    "    moveq r0, r2\n"
    "    bx lr\n"
    ".size func_0066D14C, . - func_0066D14C\n");

/* 0x0066D3A4 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0066D3A4\n"
    ".type func_0066D3A4, %function\n"
    "func_0066D3A4:\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    moveq r0, r1\n"
    "    bx lr\n"
    ".size func_0066D3A4, . - func_0066D3A4\n");

/* 0x0066D550 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0066D550\n"
    ".type func_0066D550, %function\n"
    "func_0066D550:\n"
    "    ldr r0, [r0, #12]\n"
    "    cmp r0, #0\n"
    "    ldrneb r0, [r0, #38]\n"
    "    cmpne r0, #0\n"
    "    moveq r0, #0\n"
    "    movne r0, #1\n"
    "    bx lr\n"
    ".size func_0066D550, . - func_0066D550\n");

/* 0x0066E3CC — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0066E3CC\n"
    ".type func_0066E3CC, %function\n"
    "func_0066E3CC:\n"
    "    push {lr}\n"
    "    bl func_005EC168\n"
    "    cmp r0, #0\n"
    "    ldrnesb r0, [r0]\n"
    "    pop {pc}\n"
    ".size func_0066E3CC, . - func_0066E3CC\n");

/* 0x0066EC30 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0066EC30\n"
    ".type func_0066EC30, %function\n"
    "func_0066EC30:\n"
    "    ldr r0, [pc, #20]\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0]\n"
    "    add r0, r0, #36\n"
    "    bl func_006363F8\n"
    "    ldr r0, [r0, #100]\n"
    "    pop {r4, pc}\n"
    ".size func_0066EC30, . - func_0066EC30\n");

/* 0x0066ED08 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0066ED08\n"
    ".type func_0066ED08, %function\n"
    "func_0066ED08:\n"
    "    ldr r2, [r0, #32]!\n"
    "    ldr r1, [r0, #4]\n"
    "    mov r0, r2\n"
    "    bx lr\n"
    ".size func_0066ED08, . - func_0066ED08\n");

/* 0x0066F0CC — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0066F0CC\n"
    ".type func_0066F0CC, %function\n"
    "func_0066F0CC:\n"
    "    ldr r0, [r0, #48]\n"
    "    and r0, r0, #3968\n"
    "    lsr r0, r0, #7\n"
    "    bx lr\n"
    ".size func_0066F0CC, . - func_0066F0CC\n");

/* 0x0066F0DC — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0066F0DC\n"
    ".type func_0066F0DC, %function\n"
    "func_0066F0DC:\n"
    "    ldr r0, [r0, #48]\n"
    "    lsl r0, r0, #12\n"
    "    lsr r0, r0, #24\n"
    "    bx lr\n"
    ".size func_0066F0DC, . - func_0066F0DC\n");

/* 0x0066F9B0 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0066F9B0\n"
    ".type func_0066F9B0, %function\n"
    "func_0066F9B0:\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    "    bx lr\n"
    ".size func_0066F9B0, . - func_0066F9B0\n");

/* 0x0066FA74 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0066FA74\n"
    ".type func_0066FA74, %function\n"
    "func_0066FA74:\n"
    "    ldr r0, [r0, #12]\n"
    "    add r1, r1, r1, lsl #1\n"
    "    add r0, r0, r1, lsl #2\n"
    "    bx lr\n"
    ".size func_0066FA74, . - func_0066FA74\n");

/* 0x0066FAD4 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0066FAD4\n"
    ".type func_0066FAD4, %function\n"
    "func_0066FAD4:\n"
    "    ldr r1, [r0, #4]\n"
    "    ldr r0, [r0, #8]\n"
    "    ldr r1, [r1, #44]\n"
    "    add r2, r0, r0, lsl #1\n"
    "    add r0, r2, r0, lsl #4\n"
    "    ldrh r3, [r1, #22]\n"
    "    add r1, r1, r3\n"
    "    add r0, r1, r0, lsl #3\n"
    "    bx lr\n"
    ".size func_0066FAD4, . - func_0066FAD4\n");

/* 0x0066FB78 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0066FB78\n"
    ".type func_0066FB78, %function\n"
    "func_0066FB78:\n"
    "    ldr r0, [r0, #4]\n"
    "    and r0, r0, #28\n"
    "    lsr r0, r0, #2\n"
    "    bx lr\n"
    ".size func_0066FB78, . - func_0066FB78\n");

/* 0x0066FBA0 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0066FBA0\n"
    ".type func_0066FBA0, %function\n"
    "func_0066FBA0:\n"
    "    ldr r0, [r0]\n"
    "    lsl r0, r0, #14\n"
    "    asr r0, r0, #14\n"
    "    bx lr\n"
    ".size func_0066FBA0, . - func_0066FBA0\n");

/* 0x0066FCA8 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0066FCA8\n"
    ".type func_0066FCA8, %function\n"
    "func_0066FCA8:\n"
    "    ldrb r0, [r0, #10]\n"
    "    cmp r0, #0\n"
    "    cmpne r0, #1\n"
    "    movne r0, #2\n"
    "    beq .L_0066FCBC\n"
    ".L_0066FCBC:\n"
    "    bx lr\n"
    ".size func_0066FCA8, . - func_0066FCA8\n");

/* 0x0066FCF8 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0066FCF8\n"
    ".type func_0066FCF8, %function\n"
    "func_0066FCF8:\n"
    "    ldrb r0, [r0, #15]\n"
    "    mov r2, #1\n"
    "    ands r0, r0, r2, lsl r1\n"
    "    movne r0, #1\n"
    "    bx lr\n"
    ".size func_0066FCF8, . - func_0066FCF8\n");

/* 0x0066FD18 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0066FD18\n"
    ".type func_0066FD18, %function\n"
    "func_0066FD18:\n"
    "    ldrb r0, [r0, #14]\n"
    "    cmp r0, #0\n"
    "    cmpne r0, #1\n"
    "    movne r0, #2\n"
    "    beq .L_0066FD2C\n"
    ".L_0066FD2C:\n"
    "    bx lr\n"
    ".size func_0066FD18, . - func_0066FD18\n");

/* 0x0066FD6C — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0066FD6C\n"
    ".type func_0066FD6C, %function\n"
    "func_0066FD6C:\n"
    "    ldrd r0, [r0, #24]\n"
    "    sub r0, r1, r0\n"
    "    asr r0, r0, #3\n"
    "    bx lr\n"
    ".size func_0066FD6C, . - func_0066FD6C\n");

/* 0x006704B4 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006704B4\n"
    ".type func_006704B4, %function\n"
    "func_006704B4:\n"
    "    ldr r0, [r0, #40]\n"
    "    mov r2, #1\n"
    "    and r0, r0, #7680\n"
    "    lsr r0, r0, #9\n"
    "    ands r0, r0, r2, lsl r1\n"
    "    movne r0, #1\n"
    "    bx lr\n"
    ".size func_006704B4, . - func_006704B4\n");

/* 0x006704E8 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006704E8\n"
    ".type func_006704E8, %function\n"
    "func_006704E8:\n"
    "    mov r3, r2\n"
    "    mov r2, r1\n"
    "    mov r1, r0\n"
    "    mov r0, r3\n"
    "    mov r0, r0\n"
    ".size func_006704E8, . - func_006704E8\n");

/* 0x00670550 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00670550\n"
    ".type func_00670550, %function\n"
    "func_00670550:\n"
    "    ldr r0, [r0, #40]\n"
    "    lsl r0, r0, #23\n"
    "    lsr r0, r0, #24\n"
    "    bx lr\n"
    ".size func_00670550, . - func_00670550\n");

/* 0x00670560 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00670560\n"
    ".type func_00670560, %function\n"
    "func_00670560:\n"
    "    ldr r0, [r0, #44]\n"
    "    and r0, r0, #31457280\n"
    "    lsr r0, r0, #21\n"
    "    bx lr\n"
    ".size func_00670560, . - func_00670560\n");

/* 0x006705B4 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006705B4\n"
    ".type func_006705B4, %function\n"
    "func_006705B4:\n"
    "    ldr r0, [r0, #44]\n"
    "    lsl r0, r0, #19\n"
    "    lsr r0, r0, #24\n"
    "    bx lr\n"
    ".size func_006705B4, . - func_006705B4\n");

/* 0x006706F4 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006706F4\n"
    ".type func_006706F4, %function\n"
    "func_006706F4:\n"
    "    ldrh r0, [r0, #2]\n"
    "    ldr r1, [pc, #12]\n"
    "    cmp r0, r1\n"
    "    movls r0, #1\n"
    "    movhi r0, #0\n"
    "    bx lr\n"
    ".size func_006706F4, . - func_006706F4\n");

/* 0x00670710 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00670710\n"
    ".type func_00670710, %function\n"
    "func_00670710:\n"
    "    ldrh r0, [r0]\n"
    "    cmp r0, #900\n"
    "    movcc r0, #1\n"
    "    movcs r0, #0\n"
    "    bx lr\n"
    ".size func_00670710, . - func_00670710\n");

/* 0x00670C44 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00670C44\n"
    ".type func_00670C44, %function\n"
    "func_00670C44:\n"
    "    ldr r1, [r0, #60]\n"
    "    ldr r2, [r0, #52]\n"
    "    ldr r0, [r0, #48]\n"
    "    cmp r1, r2\n"
    "    subcs r1, r1, r2\n"
    "    add r0, r0, r1, lsl #4\n"
    "    ldr r0, [r0, #4]\n"
    "    bx lr\n"
    ".size func_00670C44, . - func_00670C44\n");

/* 0x00671310 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00671310\n"
    ".type func_00671310, %function\n"
    "func_00671310:\n"
    "    add r0, r0, #8576\n"
    "    push {r4, lr}\n"
    "    ldr r1, [r0, #128]\n"
    "    cmp r1, #0\n"
    "    bne .L_0067132C\n"
    "    bl func_0011E9E4\n"
    "    mov r1, r0\n"
    ".L_0067132C:\n"
    "    mov r0, r1\n"
    "    pop {r4, pc}\n"
    ".size func_00671310, . - func_00671310\n");

/* 0x00671334 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00671334\n"
    ".type func_00671334, %function\n"
    "func_00671334:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r1\n"
    "    bl func_0013EEEC\n"
    ".size func_00671334, . - func_00671334\n");

/* 0x006713F8 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006713F8\n"
    ".type func_006713F8, %function\n"
    "func_006713F8:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r1\n"
    "    bl func_0013EEEC\n"
    ".size func_006713F8, . - func_006713F8\n");

/* 0x006714F0 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006714F0\n"
    ".type func_006714F0, %function\n"
    "func_006714F0:\n"
    "    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r1\n"
    "    bl func_0013EEEC\n"
    ".size func_006714F0, . - func_006714F0\n");

/* 0x00671648 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00671648\n"
    ".type func_00671648, %function\n"
    "func_00671648:\n"
    "    add r0, r0, #8576\n"
    "    push {r4, lr}\n"
    "    ldrh r0, [r0, #124]\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_00671648, . - func_00671648\n");

/* 0x006716B4 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006716B4\n"
    ".type func_006716B4, %function\n"
    "func_006716B4:\n"
    "    add r0, r0, #8192\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #724]\n"
    "    bl func_006EB2C0\n"
    "    pop {r4, pc}\n"
    ".size func_006716B4, . - func_006716B4\n");

/* 0x00671870 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00671870\n"
    ".type func_00671870, %function\n"
    "func_00671870:\n"
    "    add r0, r0, #8192\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #728]\n"
    "    bl func_006EB3F4\n"
    "    pop {r4, pc}\n"
    ".size func_00671870, . - func_00671870\n");

/* 0x00671928 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00671928\n"
    ".type func_00671928, %function\n"
    "func_00671928:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r1\n"
    "    bl func_0013EEEC\n"
    ".size func_00671928, . - func_00671928\n");

/* 0x006719EC — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006719EC\n"
    ".type func_006719EC, %function\n"
    "func_006719EC:\n"
    "    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r1\n"
    "    bl func_0013EEEC\n"
    ".size func_006719EC, . - func_006719EC\n");

/* 0x00671B44 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00671B44\n"
    ".type func_00671B44, %function\n"
    "func_00671B44:\n"
    "    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r1\n"
    "    bl func_0013EEEC\n"
    ".size func_00671B44, . - func_00671B44\n");

/* 0x00671C9C — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00671C9C\n"
    ".type func_00671C9C, %function\n"
    "func_00671C9C:\n"
    "    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r1\n"
    "    bl func_0013EEEC\n"
    ".size func_00671C9C, . - func_00671C9C\n");

/* 0x00671DF4 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00671DF4\n"
    ".type func_00671DF4, %function\n"
    "func_00671DF4:\n"
    "    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r1\n"
    "    bl func_0013EEEC\n"
    ".size func_00671DF4, . - func_00671DF4\n");

/* 0x00671F4C — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00671F4C\n"
    ".type func_00671F4C, %function\n"
    "func_00671F4C:\n"
    "    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r1\n"
    "    bl func_0013EEEC\n"
    ".size func_00671F4C, . - func_00671F4C\n");

/* 0x006720A0 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006720A0\n"
    ".type func_006720A0, %function\n"
    "func_006720A0:\n"
    "    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r1\n"
    "    bl func_0013EEEC\n"
    ".size func_006720A0, . - func_006720A0\n");

/* 0x006721F8 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006721F8\n"
    ".type func_006721F8, %function\n"
    "func_006721F8:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r1\n"
    "    bl func_0013EEEC\n"
    ".size func_006721F8, . - func_006721F8\n");

/* 0x006722F8 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006722F8\n"
    ".type func_006722F8, %function\n"
    "func_006722F8:\n"
    "    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}\n"
    "    add r0, r0, #8192\n"
    "    ldr r4, [r0, #712]\n"
    "    mov r0, r1\n"
    "    bl func_0013EEEC\n"
    ".size func_006722F8, . - func_006722F8\n");

/* 0x006727A8 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006727A8\n"
    ".type func_006727A8, %function\n"
    "func_006727A8:\n"
    "    push {r4, lr}\n"
    "    bl func_006723A4\n"
    "    cmp r0, #0\n"
    "    ldrnesb r0, [r0, #38]\n"
    "    pop {r4, pc}\n"
    ".size func_006727A8, . - func_006727A8\n");

/* 0x006733AC — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006733AC\n"
    ".type func_006733AC, %function\n"
    "func_006733AC:\n"
    "    ldrh r2, [r0, #208]\n"
    "    uxth r3, r1\n"
    "    cmp r3, r2\n"
    "    ldrcc r0, [r0, #204]\n"
    "    addcc r0, r0, r1, lsl #3\n"
    "    movcs r0, #0\n"
    "    mov r0, r0\n"
    ".size func_006733AC, . - func_006733AC\n");

/* 0x006733F8 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006733F8\n"
    ".type func_006733F8, %function\n"
    "func_006733F8:\n"
    "    ldrb r1, [r0]\n"
    "    cmp r1, #4\n"
    "    ldreq r0, [r0, #4]\n"
    "    mvnne r0, #0\n"
    "    bx lr\n"
    ".size func_006733F8, . - func_006733F8\n");

/* 0x00673620 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00673620\n"
    ".type func_00673620, %function\n"
    "func_00673620:\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    "    bx lr\n"
    ".size func_00673620, . - func_00673620\n");

/* 0x00673630 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00673630\n"
    ".type func_00673630, %function\n"
    "func_00673630:\n"
    "    ldr r2, [r0]\n"
    "    ldr r3, [r2, #48]\n"
    "    add r2, r2, r3\n"
    "    add r1, r2, r1, lsl #4\n"
    "    mov r0, r0\n"
    ".size func_00673630, . - func_00673630\n");

/* 0x00673A8C — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00673A8C\n"
    ".type func_00673A8C, %function\n"
    "func_00673A8C:\n"
    "    push {r4, lr}\n"
    "    bl func_006745A0\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_00673A8C, . - func_00673A8C\n");

/* 0x00673AB0 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00673AB0\n"
    ".type func_00673AB0, %function\n"
    "func_00673AB0:\n"
    "    push {r4, lr}\n"
    "    bl func_006745D8\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_00673AB0, . - func_00673AB0\n");

/* 0x00673B0C — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00673B0C\n"
    ".type func_00673B0C, %function\n"
    "func_00673B0C:\n"
    "    push {r4, lr}\n"
    "    bl func_00674620\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_00673B0C, . - func_00673B0C\n");

/* 0x00673B20 — Moderate caller (3 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00673B20\n"
    ".type func_00673B20, %function\n"
    "func_00673B20:\n"
    "    add r0, r0, #104\n"
    "    push {r4, lr}\n"
    "    bl func_00628428\n"
    "    cmp r0, #0\n"
    "    beq .L_00673B3C\n"
    "    pop {r4, lr}\n"
    "    b 0x6733c8\n"
    ".L_00673B3C:\n"
    "    pop {r4, pc}\n"
    ".size func_00673B20, . - func_00673B20\n");

/* 0x00673B40 — Moderate caller (3 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00673B40\n"
    ".type func_00673B40, %function\n"
    "func_00673B40:\n"
    "    add r0, r0, #104\n"
    "    push {r4, lr}\n"
    "    bl func_00628428\n"
    "    cmp r0, #0\n"
    "    beq .L_00673B5C\n"
    "    pop {r4, lr}\n"
    "    b 0x67340c\n"
    ".L_00673B5C:\n"
    "    pop {r4, pc}\n"
    ".size func_00673B40, . - func_00673B40\n");

/* 0x00673B60 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00673B60\n"
    ".type func_00673B60, %function\n"
    "func_00673B60:\n"
    "    ldr r1, [r0, #160]\n"
    "    cmp r1, #0\n"
    "    ldreq r0, [r0, #244]\n"
    "    cmpeq r0, #0\n"
    "    movne r0, #1\n"
    "    bx lr\n"
    ".size func_00673B60, . - func_00673B60\n");

/* 0x00673B98 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00673B98\n"
    ".type func_00673B98, %function\n"
    "func_00673B98:\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #4]\n"
    "    bl func_00671648\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_00673B98, . - func_00673B98\n");

/* 0x00673BB0 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00673BB0\n"
    ".type func_00673BB0, %function\n"
    "func_00673BB0:\n"
    "    push {r4, lr}\n"
    "    bl func_00674658\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_00673BB0, . - func_00673BB0\n");

/* 0x00673CBC — Moderate caller (3 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00673CBC\n"
    ".type func_00673CBC, %function\n"
    "func_00673CBC:\n"
    "    ldr r0, [pc, #28]\n"
    "    push {r4, lr}\n"
    "    bl func_0014D728\n"
    "    movs r1, r0\n"
    "    beq .L_00673CDC\n"
    "    ldr r0, [pc, #12]\n"
    "    pop {r4, lr}\n"
    "    b 0x131bcc\n"
    ".L_00673CDC:\n"
    "    pop {r4, pc}\n"
    ".size func_00673CBC, . - func_00673CBC\n");

/* 0x00673D24 — Single function call wrapper / thunk (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00673D24\n"
    ".type func_00673D24, %function\n"
    "func_00673D24:\n"
    "    cmp r1, #0\n"
    "    moveq r0, #0\n"
    "    beq .L_00673D38\n"
    "    ldr r0, [pc, #4]\n"
    "    b 0x131c24\n"
    ".L_00673D38:\n"
    "    bx lr\n"
    ".size func_00673D24, . - func_00673D24\n");

/* 0x00673D74 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00673D74\n"
    ".type func_00673D74, %function\n"
    "func_00673D74:\n"
    "    push {r3, lr}\n"
    "    ldr r0, [sp, #8]\n"
    "    str r0, [sp]\n"
    "    ldr r0, [pc, #4]\n"
    "    bl func_00131C68\n"
    "    pop {r3, pc}\n"
    ".size func_00673D74, . - func_00673D74\n");

/* 0x00673D9C — Single function call wrapper / thunk (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00673D9C\n"
    ".type func_00673D9C, %function\n"
    "func_00673D9C:\n"
    "    cmp r1, #0\n"
    "    moveq r0, #0\n"
    "    beq .L_00673DB0\n"
    "    ldr r0, [pc, #4]\n"
    "    b 0x22fe68\n"
    ".L_00673DB0:\n"
    "    bx lr\n"
    ".size func_00673D9C, . - func_00673D9C\n");

/* 0x00673DDC — Single function call wrapper / thunk (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00673DDC\n"
    ".type func_00673DDC, %function\n"
    "func_00673DDC:\n"
    "    cmp r1, #0\n"
    "    moveq r0, #0\n"
    "    beq .L_00673DF0\n"
    "    ldr r0, [pc, #4]\n"
    "    b 0x131f08\n"
    ".L_00673DF0:\n"
    "    bx lr\n"
    ".size func_00673DDC, . - func_00673DDC\n");

/* 0x00673DF8 — Moderate caller (3 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00673DF8\n"
    ".type func_00673DF8, %function\n"
    "func_00673DF8:\n"
    "    ldr r0, [pc, #28]\n"
    "    push {r4, lr}\n"
    "    bl func_0013C750\n"
    "    movs r1, r0\n"
    "    beq .L_00673E18\n"
    "    ldr r0, [pc, #12]\n"
    "    pop {r4, lr}\n"
    "    b 0x131f08\n"
    ".L_00673E18:\n"
    "    pop {r4, pc}\n"
    ".size func_00673DF8, . - func_00673DF8\n");

/* 0x00673E24 — Moderate caller (3 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00673E24\n"
    ".type func_00673E24, %function\n"
    "func_00673E24:\n"
    "    ldr r0, [pc, #28]\n"
    "    push {r4, lr}\n"
    "    bl func_0013C80C\n"
    "    movs r1, r0\n"
    "    beq .L_00673E44\n"
    "    ldr r0, [pc, #12]\n"
    "    pop {r4, lr}\n"
    "    b 0x131f08\n"
    ".L_00673E44:\n"
    "    pop {r4, pc}\n"
    ".size func_00673E24, . - func_00673E24\n");

/* 0x00673E74 — Single function call wrapper / thunk (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00673E74\n"
    ".type func_00673E74, %function\n"
    "func_00673E74:\n"
    "    cmp r1, #0\n"
    "    moveq r0, #0\n"
    "    beq .L_00673E88\n"
    "    ldr r0, [pc, #4]\n"
    "    b 0x131fa0\n"
    ".L_00673E88:\n"
    "    bx lr\n"
    ".size func_00673E74, . - func_00673E74\n");

/* 0x00673F30 — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00673F30\n"
    ".type func_00673F30, %function\n"
    "func_00673F30:\n"
    "    ldr r0, [pc, #24]\n"
    "    mov ip, #0\n"
    "    mov r2, r1\n"
    "    mov r3, #8\n"
    "    ldr r0, [r0, #3096]\n"
    "    mov r1, ip\n"
    "    add r0, r0, #4\n"
    "    b 0x141a0c\n"
    ".size func_00673F30, . - func_00673F30\n");

/* 0x00673F54 — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00673F54\n"
    ".type func_00673F54, %function\n"
    "func_00673F54:\n"
    "    ldr r0, [pc, #24]\n"
    "    mov ip, #4\n"
    "    mov r2, r1\n"
    "    mov r3, #8\n"
    "    ldr r0, [r0, #3096]\n"
    "    mov r1, ip\n"
    "    add r0, r0, #4\n"
    "    b 0x141a0c\n"
    ".size func_00673F54, . - func_00673F54\n");

/* 0x00673F78 — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00673F78\n"
    ".type func_00673F78, %function\n"
    "func_00673F78:\n"
    "    ldr r0, [pc, #24]\n"
    "    mov ip, #5\n"
    "    mov r2, r1\n"
    "    mov r3, #8\n"
    "    ldr r0, [r0, #3096]\n"
    "    mov r1, ip\n"
    "    add r0, r0, #4\n"
    "    b 0x141a0c\n"
    ".size func_00673F78, . - func_00673F78\n");

/* 0x00673F9C — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00673F9C\n"
    ".type func_00673F9C, %function\n"
    "func_00673F9C:\n"
    "    ldr r0, [pc, #24]\n"
    "    mov ip, #6\n"
    "    mov r2, r1\n"
    "    mov r3, #8\n"
    "    ldr r0, [r0, #3096]\n"
    "    mov r1, ip\n"
    "    add r0, r0, #4\n"
    "    b 0x141a0c\n"
    ".size func_00673F9C, . - func_00673F9C\n");

/* 0x00674054 — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00674054\n"
    ".type func_00674054, %function\n"
    "func_00674054:\n"
    "    ldr r0, [pc]\n"
    "    b 0x62ad54\n"
    "    .word 0x00867CF8\n"
    "    mov ip, r2\n"
    "    push {r4, lr}\n"
    ".size func_00674054, . - func_00674054\n");

/* 0x00674334 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00674334\n"
    ".type func_00674334, %function\n"
    "func_00674334:\n"
    "    ldr r0, [pc]\n"
    "    b 0x62ad60\n"
    "    .word 0x00867CF8\n"
    "    ldr r0, [pc]\n"
    "    b 0x230540\n"
    "    .word 0x00867CF8\n"
    "    ldrh r2, [r0, #192]\n"
    "    uxth r3, r1\n"
    "    cmp r2, r3\n"
    ".size func_00674334, . - func_00674334\n");

/* 0x006743C4 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006743C4\n"
    ".type func_006743C4, %function\n"
    "func_006743C4:\n"
    "    ldr r1, [pc, #20]\n"
    "    add r2, r1, #8192\n"
    "    ldr r0, [r1, #2936]\n"
    "    add r1, r1, #7168\n"
    "    add r2, r2, #680\n"
    "    add r1, r1, #296\n"
    "    b 0x14bd8c\n"
    ".size func_006743C4, . - func_006743C4\n");

/* 0x00674418 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00674418\n"
    ".type func_00674418, %function\n"
    "func_00674418:\n"
    "    push {r3, lr}\n"
    "    mov r3, r2\n"
    "    mov r0, #0\n"
    "    add r2, r1, #112\n"
    "    str r0, [sp]\n"
    "    ldr r0, [pc, #8]\n"
    "    add r1, r1, #4\n"
    "    bl func_00133748\n"
    "    pop {r3, pc}\n"
    ".size func_00674418, . - func_00674418\n");

/* 0x0067457C — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0067457C\n"
    ".type func_0067457C, %function\n"
    "func_0067457C:\n"
    "    ldrh r2, [r0, #76]\n"
    "    cmp r2, r1\n"
    "    addhi r0, r0, #68\n"
    "    movls r0, #0\n"
    "    ldmhi r0, {r0, r2}\n"
    "    mlahi r0, r2, r1, r0\n"
    "    bx lr\n"
    ".size func_0067457C, . - func_0067457C\n");

/* 0x00674610 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00674610\n"
    ".type func_00674610, %function\n"
    "func_00674610:\n"
    "    ldr r0, [r0, #4]\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #104]\n"
    "    bx r1\n"
    ".size func_00674610, . - func_00674610\n");

/* 0x00674658 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00674658\n"
    ".type func_00674658, %function\n"
    "func_00674658:\n"
    "    ldr r0, [r0, #4]\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #116]\n"
    "    bx r1\n"
    ".size func_00674658, . - func_00674658\n");

/* 0x00674668 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00674668\n"
    ".type func_00674668, %function\n"
    "func_00674668:\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #12]\n"
    "    cmp r1, #0\n"
    "    beq .L_00674680\n"
    "    bl func_00166A64\n"
    "    mov r0, r1\n"
    ".L_00674680:\n"
    "    pop {r4, pc}\n"
    ".size func_00674668, . - func_00674668\n");

/* 0x00674C04 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00674C04\n"
    ".type func_00674C04, %function\n"
    "func_00674C04:\n"
    "    ldr r1, [r0, #8]\n"
    "    cmp r1, #0\n"
    "    ldrne r0, [r0, #12]\n"
    "    moveq r0, #0\n"
    "    ldrne r0, [r1, r0, lsl #2]\n"
    "    bx lr\n"
    ".size func_00674C04, . - func_00674C04\n");

/* 0x00674CB4 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00674CB4\n"
    ".type func_00674CB4, %function\n"
    "func_00674CB4:\n"
    "    add r0, r0, #1024\n"
    "    add r0, r0, #136\n"
    "    push {r4, lr}\n"
    "    bl func_0014BA00\n"
    "    pop {r4, pc}\n"
    ".size func_00674CB4, . - func_00674CB4\n");

/* 0x00674DE0 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00674DE0\n"
    ".type func_00674DE0, %function\n"
    "func_00674DE0:\n"
    "    add r0, r0, #752\n"
    "    push {r4, lr}\n"
    "    bl func_0013C3CC\n"
    "    pop {r4, pc}\n"
    ".size func_00674DE0, . - func_00674DE0\n");

/* 0x00674E58 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00674E58\n"
    ".type func_00674E58, %function\n"
    "func_00674E58:\n"
    "    add r0, r0, #572\n"
    "    push {r4, lr}\n"
    "    bl func_0015152C\n"
    "    pop {r4, pc}\n"
    ".size func_00674E58, . - func_00674E58\n");

/* 0x00674ED0 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00674ED0\n"
    ".type func_00674ED0, %function\n"
    "func_00674ED0:\n"
    "    add r0, r0, #676\n"
    "    push {r4, lr}\n"
    "    bl func_0014BA00\n"
    "    pop {r4, pc}\n"
    ".size func_00674ED0, . - func_00674ED0\n");

/* 0x00674F60 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00674F60\n"
    ".type func_00674F60, %function\n"
    "func_00674F60:\n"
    "    add r0, r0, #1024\n"
    "    add r0, r0, #136\n"
    "    ldrsb r1, [r0, #4]\n"
    "    cmp r1, #32\n"
    "    ldrcssb r0, [r0, #40]\n"
    "    cmpcs r0, #32\n"
    "    movcc r0, #1\n"
    "    movcs r0, #0\n"
    "    bx lr\n"
    ".size func_00674F60, . - func_00674F60\n");

/* 0x00674F84 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00674F84\n"
    ".type func_00674F84, %function\n"
    "func_00674F84:\n"
    "    add r0, r0, #1024\n"
    "    ldrsb r0, [r0, #176]\n"
    "    cmp r0, #32\n"
    "    movcc r0, #1\n"
    "    movcs r0, #0\n"
    "    bx lr\n"
    ".size func_00674F84, . - func_00674F84\n");

/* 0x00674F9C — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00674F9C\n"
    ".type func_00674F9C, %function\n"
    "func_00674F9C:\n"
    "    add r0, r0, #1024\n"
    "    ldrsb r0, [r0, #140]\n"
    "    cmp r0, #32\n"
    "    movcc r0, #1\n"
    "    movcs r0, #0\n"
    "    bx lr\n"
    ".size func_00674F9C, . - func_00674F9C\n");

/* 0x0067503C — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0067503C\n"
    ".type func_0067503C, %function\n"
    "func_0067503C:\n"
    "    add r0, r0, #1024\n"
    "    add r0, r0, #28\n"
    "    ldrsb r1, [r0, #4]\n"
    "    cmp r1, #32\n"
    "    ldrcssb r0, [r0, #52]\n"
    "    cmpcs r0, #32\n"
    "    movcc r0, #1\n"
    "    movcs r0, #0\n"
    "    bx lr\n"
    ".size func_0067503C, . - func_0067503C\n");

/* 0x00675060 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00675060\n"
    ".type func_00675060, %function\n"
    "func_00675060:\n"
    "    add r0, r0, #1024\n"
    "    add r0, r0, #76\n"
    "    ldrsb r0, [r0, #4]\n"
    "    cmp r0, #32\n"
    "    movcc r0, #1\n"
    "    movcs r0, #0\n"
    "    bx lr\n"
    ".size func_00675060, . - func_00675060\n");

/* 0x0067507C — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0067507C\n"
    ".type func_0067507C, %function\n"
    "func_0067507C:\n"
    "    add r0, r0, #1024\n"
    "    add r0, r0, #28\n"
    "    ldrsb r0, [r0, #4]\n"
    "    cmp r0, #32\n"
    "    movcc r0, #1\n"
    "    movcs r0, #0\n"
    "    bx lr\n"
    ".size func_0067507C, . - func_0067507C\n");

/* 0x006750C4 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006750C4\n"
    ".type func_006750C4, %function\n"
    "func_006750C4:\n"
    "    add r0, r0, #768\n"
    "    ldrsb r0, [r0, #36]\n"
    "    cmp r0, #32\n"
    "    movcc r0, #1\n"
    "    movcs r0, #0\n"
    "    bx lr\n"
    ".size func_006750C4, . - func_006750C4\n");

/* 0x006750DC — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006750DC\n"
    ".type func_006750DC, %function\n"
    "func_006750DC:\n"
    "    add r0, r0, #512\n"
    "    ldrsb r0, [r0, #244]\n"
    "    cmp r0, #32\n"
    "    movcc r0, #1\n"
    "    movcs r0, #0\n"
    "    bx lr\n"
    ".size func_006750DC, . - func_006750DC\n");

/* 0x00675188 — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00675188\n"
    ".type func_00675188, %function\n"
    "func_00675188:\n"
    "    push {lr}\n"
    "    ldr r1, [r0, #420]\n"
    "    cmp r1, #0\n"
    "    addeq r0, r0, #1280\n"
    "    movne r0, r1\n"
    "    ldreqh r0, [r0, #6]\n"
    "    blne 0x675188\n"
    "    pop {pc}\n"
    ".size func_00675188, . - func_00675188\n");

/* 0x006751DC — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006751DC\n"
    ".type func_006751DC, %function\n"
    "func_006751DC:\n"
    "    add r0, r0, #836\n"
    "    push {r4, lr}\n"
    "    bl func_00171B14\n"
    "    pop {r4, pc}\n"
    ".size func_006751DC, . - func_006751DC\n");

/* 0x00675254 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00675254\n"
    ".type func_00675254, %function\n"
    "func_00675254:\n"
    "    add r0, r0, #704\n"
    "    push {r4, lr}\n"
    "    bl func_0013C4DC\n"
    "    pop {r4, pc}\n"
    ".size func_00675254, . - func_00675254\n");

/* 0x006757B8 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006757B8\n"
    ".type func_006757B8, %function\n"
    "func_006757B8:\n"
    "    add r0, r0, #896\n"
    "    ldrsb r0, [r0, #4]\n"
    "    cmp r0, #32\n"
    "    movcc r0, #1\n"
    "    movcs r0, #0\n"
    "    bx lr\n"
    ".size func_006757B8, . - func_006757B8\n");

/* 0x006757D0 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006757D0\n"
    ".type func_006757D0, %function\n"
    "func_006757D0:\n"
    "    add r0, r0, #836\n"
    "    ldrsb r0, [r0, #4]\n"
    "    cmp r0, #32\n"
    "    movcc r0, #1\n"
    "    movcs r0, #0\n"
    "    bx lr\n"
    ".size func_006757D0, . - func_006757D0\n");

/* 0x00675814 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00675814\n"
    ".type func_00675814, %function\n"
    "func_00675814:\n"
    "    add r0, r0, #768\n"
    "    ldrsb r0, [r0]\n"
    "    cmp r0, #32\n"
    "    movcc r0, #1\n"
    "    movcs r0, #0\n"
    "    bx lr\n"
    ".size func_00675814, . - func_00675814\n");

/* 0x0067582C — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0067582C\n"
    ".type func_0067582C, %function\n"
    "func_0067582C:\n"
    "    add r0, r0, #512\n"
    "    ldrsb r0, [r0, #196]\n"
    "    cmp r0, #32\n"
    "    movcc r0, #1\n"
    "    movcs r0, #0\n"
    "    bx lr\n"
    ".size func_0067582C, . - func_0067582C\n");

/* 0x00675870 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00675870\n"
    ".type func_00675870, %function\n"
    "func_00675870:\n"
    "    add r0, r0, #632\n"
    "    ldrsb r0, [r0, #4]\n"
    "    cmp r0, #32\n"
    "    movcc r0, #1\n"
    "    movcs r0, #0\n"
    "    bx lr\n"
    ".size func_00675870, . - func_00675870\n");

/* 0x00675888 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00675888\n"
    ".type func_00675888, %function\n"
    "func_00675888:\n"
    "    add r0, r0, #572\n"
    "    ldrsb r0, [r0, #4]\n"
    "    cmp r0, #32\n"
    "    movcc r0, #1\n"
    "    movcs r0, #0\n"
    "    bx lr\n"
    ".size func_00675888, . - func_00675888\n");

/* 0x00675EF0 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00675EF0\n"
    ".type func_00675EF0, %function\n"
    "func_00675EF0:\n"
    "    ldrb r0, [r0, #196]\n"
    "    ands r0, r0, #128\n"
    "    movne r0, #1\n"
    "    bx lr\n"
    ".size func_00675EF0, . - func_00675EF0\n");

/* 0x00675F5C — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00675F5C\n"
    ".type func_00675F5C, %function\n"
    "func_00675F5C:\n"
    "    ldr r0, [r0, #164]\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    "    bx lr\n"
    ".size func_00675F5C, . - func_00675F5C\n");

/* 0x00675F6C — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00675F6C\n"
    ".type func_00675F6C, %function\n"
    "func_00675F6C:\n"
    "    cmp r1, #14\n"
    "    movcs r0, #0\n"
    "    bcs .L_00675F88\n"
    "    ldr r0, [r0, #172]\n"
    "    mov r2, #1\n"
    "    ands r0, r0, r2, lsl r1\n"
    "    movne r0, #1\n"
    ".L_00675F88:\n"
    "    bx lr\n"
    ".size func_00675F6C, . - func_00675F6C\n");

/* 0x00675F8C — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00675F8C\n"
    ".type func_00675F8C, %function\n"
    "func_00675F8C:\n"
    "    cmp r1, #14\n"
    "    movcs r0, #0\n"
    "    bcs .L_00675FA8\n"
    "    ldr r0, [r0, #196]\n"
    "    mov r2, #1\n"
    "    ands r0, r0, r2, lsl r1\n"
    "    movne r0, #1\n"
    ".L_00675FA8:\n"
    "    bx lr\n"
    ".size func_00675F8C, . - func_00675F8C\n");

/* 0x00675FAC — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00675FAC\n"
    ".type func_00675FAC, %function\n"
    "func_00675FAC:\n"
    "    cmp r1, #14\n"
    "    movcs r0, #0\n"
    "    bcs .L_00675FC8\n"
    "    ldr r0, [r0, #164]\n"
    "    mov r2, #1\n"
    "    ands r0, r0, r2, lsl r1\n"
    "    movne r0, #1\n"
    ".L_00675FC8:\n"
    "    bx lr\n"
    ".size func_00675FAC, . - func_00675FAC\n");

/* 0x00675FCC — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00675FCC\n"
    ".type func_00675FCC, %function\n"
    "func_00675FCC:\n"
    "    cmp r1, #14\n"
    "    movcs r0, #0\n"
    "    bcs .L_00675FE8\n"
    "    ldr r2, [r0, #188]\n"
    "    mov r0, #1\n"
    "    ands r0, r2, r0, lsl r1\n"
    "    movne r0, #1\n"
    ".L_00675FE8:\n"
    "    bx lr\n"
    ".size func_00675FCC, . - func_00675FCC\n");

/* 0x00675FEC — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00675FEC\n"
    ".type func_00675FEC, %function\n"
    "func_00675FEC:\n"
    "    cmp r1, #14\n"
    "    bcs .L_00676008\n"
    "    ldr r0, [r0, #164]\n"
    "    mov r2, #1\n"
    "    tst r0, r2, lsl r1\n"
    "    moveq r0, #1\n"
    "    beq .L_0067600C\n"
    ".L_00676008:\n"
    "    mov r0, #0\n"
    ".L_0067600C:\n"
    "    bx lr\n"
    ".size func_00675FEC, . - func_00675FEC\n");

/* 0x00676010 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00676010\n"
    ".type func_00676010, %function\n"
    "func_00676010:\n"
    "    cmp r1, #14\n"
    "    movcs r0, #0\n"
    "    bcs .L_0067602C\n"
    "    ldr r2, [r0, #180]\n"
    "    mov r0, #1\n"
    "    ands r0, r2, r0, lsl r1\n"
    "    movne r0, #1\n"
    ".L_0067602C:\n"
    "    bx lr\n"
    ".size func_00676010, . - func_00676010\n");

/* 0x0067620C — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0067620C\n"
    ".type func_0067620C, %function\n"
    "func_0067620C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    sub r4, r4, #12\n"
    "    mov r0, r4\n"
    "    bl func_002777C8\n"
    "    pop {r4, pc}\n"
    ".size func_0067620C, . - func_0067620C\n");

/* 0x00676224 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00676224\n"
    ".type func_00676224, %function\n"
    "func_00676224:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    sub r4, r4, #12\n"
    "    mov r0, r4\n"
    "    bl func_002777EC\n"
    "    pop {r4, pc}\n"
    ".size func_00676224, . - func_00676224\n");

/* 0x006763EC — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006763EC\n"
    ".type func_006763EC, %function\n"
    "func_006763EC:\n"
    "    push {r4, lr}\n"
    "    sub r4, r0, #164\n"
    "    mov r0, r4\n"
    "    bl func_00206E38\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x2107ac\n"
    ".size func_006763EC, . - func_006763EC\n");

/* 0x0067650C — Complex caller (5 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0067650C\n"
    ".type func_0067650C, %function\n"
    "func_0067650C:\n"
    "    push {r4, lr}\n"
    "    sub r4, r0, #172\n"
    "    sub r0, r0, #60\n"
    "    bl func_001685C4\n"
    "    add r0, r4, #4\n"
    "    bl func_00172378\n"
    "    add r0, r4, #172\n"
    "    pop {r4, lr}\n"
    "    b 0x153df0\n"
    ".size func_0067650C, . - func_0067650C\n");

/* 0x0067692C — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0067692C\n"
    ".type func_0067692C, %function\n"
    "func_0067692C:\n"
    "    ldr r2, [pc, #24]\n"
    "    mov r1, r0\n"
    "    ldr r0, [r2]\n"
    "    cmp r0, #0\n"
    "    beq .L_00676948\n"
    "    mov r2, #1\n"
    "    b 0x1310b0\n"
    ".L_00676948:\n"
    "    bx lr\n"
    ".size func_0067692C, . - func_0067692C\n");

/* 0x00676950 — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00676950\n"
    ".type func_00676950, %function\n"
    "func_00676950:\n"
    "    ldr r2, [pc, #24]\n"
    "    mov r1, r0\n"
    "    ldr r0, [r2]\n"
    "    cmp r0, #0\n"
    "    beq .L_0067696C\n"
    "    mov r2, #1\n"
    "    b 0x1310b0\n"
    ".L_0067696C:\n"
    "    bx lr\n"
    ".size func_00676950, . - func_00676950\n");

/* 0x00676974 — Single function call wrapper / thunk (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00676974\n"
    ".type func_00676974, %function\n"
    "func_00676974:\n"
    "    ldr r1, [pc, #28]\n"
    "    mov r2, r0\n"
    "    ldr r0, [r1]\n"
    "    mov r1, #0\n"
    "    cmp r0, #0\n"
    "    beq .L_00676994\n"
    "    mov r3, #2\n"
    "    b 0x1679c4\n"
    ".L_00676994:\n"
    "    bx lr\n"
    ".size func_00676974, . - func_00676974\n");

/* 0x0067699C — Single function call wrapper / thunk (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0067699C\n"
    ".type func_0067699C, %function\n"
    "func_0067699C:\n"
    "    ldr r1, [pc, #28]\n"
    "    mov r2, r0\n"
    "    ldr r0, [r1]\n"
    "    mov r1, #0\n"
    "    cmp r0, #0\n"
    "    beq .L_006769BC\n"
    "    mov r3, #2\n"
    "    b 0x1679c4\n"
    ".L_006769BC:\n"
    "    bx lr\n"
    ".size func_0067699C, . - func_0067699C\n");

/* 0x006769C4 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006769C4\n"
    ".type func_006769C4, %function\n"
    "func_006769C4:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    strb r1, [r0, #4]\n"
    "    bx lr\n"
    ".size func_006769C4, . - func_006769C4\n");

/* 0x006769D4 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006769D4\n"
    ".type func_006769D4, %function\n"
    "func_006769D4:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    strh r1, [r0, #4]\n"
    "    strb r1, [r0, #6]\n"
    "    bx lr\n"
    ".size func_006769D4, . - func_006769D4\n");

/* 0x006769E8 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006769E8\n"
    ".type func_006769E8, %function\n"
    "func_006769E8:\n"
    "    ldr r2, [r1]\n"
    "    ldr r3, [r1, #4]\n"
    "    str r2, [r0]\n"
    "    str r3, [r0, #4]\n"
    "    ldrh ip, [r1, #8]\n"
    "    strh ip, [r0, #8]\n"
    "    bx lr\n"
    ".size func_006769E8, . - func_006769E8\n");

/* 0x00676A04 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00676A04\n"
    ".type func_00676A04, %function\n"
    "func_00676A04:\n"
    "    ldr r2, [r1]\n"
    "    str r2, [r0]\n"
    "    ldrh r3, [r1, #4]\n"
    "    strh r3, [r0, #4]\n"
    "    ldrb ip, [r1, #6]\n"
    "    strb ip, [r0, #6]\n"
    "    bx lr\n"
    ".size func_00676A04, . - func_00676A04\n");

/* 0x00676A20 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00676A20\n"
    ".type func_00676A20, %function\n"
    "func_00676A20:\n"
    "    ldr r2, [r1]\n"
    "    ldr r3, [r1, #4]\n"
    "    str r2, [r0]\n"
    "    str r3, [r0, #4]\n"
    "    ldrb ip, [r1, #8]\n"
    "    strb ip, [r0, #8]\n"
    "    bx lr\n"
    ".size func_00676A20, . - func_00676A20\n");

/* 0x00676A3C — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00676A3C\n"
    ".type func_00676A3C, %function\n"
    "func_00676A3C:\n"
    "    and r1, r1, #255\n"
    "    orr r1, r1, r1, lsl #8\n"
    "    orr r1, r1, r1, lsl #16\n"
    "    str r1, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    str r1, [r0, #8]\n"
    "    bx lr\n"
    ".size func_00676A3C, . - func_00676A3C\n");

/* 0x00676A58 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00676A58\n"
    ".type func_00676A58, %function\n"
    "func_00676A58:\n"
    "    and r1, r1, #255\n"
    "    orr r1, r1, r1, lsl #8\n"
    "    orr r1, r1, r1, lsl #16\n"
    "    str r1, [r0]\n"
    "    strb r1, [r0, #4]\n"
    "    bx lr\n"
    ".size func_00676A58, . - func_00676A58\n");

/* 0x00676A70 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00676A70\n"
    ".type func_00676A70, %function\n"
    "func_00676A70:\n"
    "    and r1, r1, #255\n"
    "    orr r1, r1, r1, lsl #8\n"
    "    orr r1, r1, r1, lsl #16\n"
    "    str r1, [r0]\n"
    "    strh r1, [r0, #4]\n"
    "    bx lr\n"
    ".size func_00676A70, . - func_00676A70\n");

/* 0x00699B04 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00699B04\n"
    ".type func_00699B04, %function\n"
    "func_00699B04:\n"
    "    vmov d0, r0, r1\n"
    "    push {r4, lr}\n"
    "    bl func_00676CF0\n"
    "    vmov r0, r1, d0\n"
    "    pop {r4, pc}\n"
    ".size func_00699B04, . - func_00699B04\n");

/* 0x0069BFE4 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0069BFE4\n"
    ".type func_0069BFE4, %function\n"
    "func_0069BFE4:\n"
    "    push {r4, r5, r6, lr}\n"
    "    sub sp, sp, #16\n"
    "    add lr, sp, #32\n"
    "    ldm lr, {r4, r5, r6, ip}\n"
    "    stm sp, {r4, r5, r6, ip}\n"
    "    bl func_006A23F8\n"
    "    add sp, sp, #16\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_0069BFE4, . - func_0069BFE4\n");

/* 0x0069DEB8 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0069DEB8\n"
    ".type func_0069DEB8, %function\n"
    "func_0069DEB8:\n"
    "    sub sp, sp, #8\n"
    "    strd r0, [sp]\n"
    "    bic r0, r1, #-2147483648\n"
    "    str r0, [sp, #4]\n"
    "    vldr d0, [sp]\n"
    "    add sp, sp, #8\n"
    "    vmov r0, r1, d0\n"
    "    bx lr\n"
    ".size func_0069DEB8, . - func_0069DEB8\n");

/* 0x0069EAAC — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0069EAAC\n"
    ".type func_0069EAAC, %function\n"
    "func_0069EAAC:\n"
    "    ldr r0, [pc, #12]\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    bx lr\n"
    ".size func_0069EAAC, . - func_0069EAAC\n");

/* 0x0069EAC4 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0069EAC4\n"
    ".type func_0069EAC4, %function\n"
    "func_0069EAC4:\n"
    "    cmp r0, #0\n"
    "    beq .L_0069EAE0\n"
    "    ldr r3, [r0, #4]\n"
    "    str r3, [r1]\n"
    "    ldr r0, [r0, #12]\n"
    "    str r0, [r2]\n"
    "    mov r0, #1\n"
    ".L_0069EAE0:\n"
    "    bx lr\n"
    ".size func_0069EAC4, . - func_0069EAC4\n");

/* 0x0069EAE4 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0069EAE4\n"
    ".type func_0069EAE4, %function\n"
    "func_0069EAE4:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    ldr r1, [pc, #16]\n"
    "    mov r0, #0\n"
    "    mov r0, r0\n"
    "    ldr r0, [pc, #8]\n"
    "    strd r4, [r0]\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_0069EAE4, . - func_0069EAE4\n");

/* 0x0069EEA0 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0069EEA0\n"
    ".type func_0069EEA0, %function\n"
    "func_0069EEA0:\n"
    "    ldr r0, [pc, #12]\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    bx lr\n"
    ".size func_0069EEA0, . - func_0069EEA0\n");

/* 0x0069EEB8 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0069EEB8\n"
    ".type func_0069EEB8, %function\n"
    "func_0069EEB8:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    ldr r1, [pc, #16]\n"
    "    mov r0, #0\n"
    "    mov r0, r0\n"
    "    ldr r0, [pc, #8]\n"
    "    strd r4, [r0]\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_0069EEB8, . - func_0069EEB8\n");

/* 0x0069EF84 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0069EF84\n"
    ".type func_0069EF84, %function\n"
    "func_0069EF84:\n"
    "    push {r4, lr}\n"
    "    mov r0, #0\n"
    "    ldr r0, [pc, #12]\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_0069EF84, . - func_0069EF84\n");

/* 0x0069EFA4 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0069EFA4\n"
    ".type func_0069EFA4, %function\n"
    "func_0069EFA4:\n"
    "    cmp r0, #0\n"
    "    beq .L_0069EFC0\n"
    "    ldr r3, [r0, #16]\n"
    "    str r3, [r1]\n"
    "    ldr r0, [r0, #24]\n"
    "    str r0, [r2]\n"
    "    mov r0, #1\n"
    ".L_0069EFC0:\n"
    "    bx lr\n"
    ".size func_0069EFA4, . - func_0069EFA4\n");

/* 0x0069F278 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0069F278\n"
    ".type func_0069F278, %function\n"
    "func_0069F278:\n"
    "    ldr r0, [pc, #24]\n"
    "    mov r1, #0\n"
    "    mvn r2, #0\n"
    "    str r1, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    ldr r0, [pc, #8]\n"
    "    str r2, [r0, #8]\n"
    "    bx lr\n"
    ".size func_0069F278, . - func_0069F278\n");

/* 0x0069F780 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0069F780\n"
    ".type func_0069F780, %function\n"
    "func_0069F780:\n"
    "    ldr r0, [pc, #12]\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #4]\n"
    "    str r1, [r0, #8]\n"
    "    bx lr\n"
    ".size func_0069F780, . - func_0069F780\n");

/* 0x0069FA00 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0069FA00\n"
    ".type func_0069FA00, %function\n"
    "func_0069FA00:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    ldr r1, [pc, #16]\n"
    "    mov r0, #0\n"
    "    mov r0, r0\n"
    "    ldr r0, [pc, #8]\n"
    "    strd r4, [r0, #4]\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_0069FA00, . - func_0069FA00\n");

/* 0x006A29DC — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006A29DC\n"
    ".type func_006A29DC, %function\n"
    "func_006A29DC:\n"
    "    push {r4, r5, lr}\n"
    "    sub sp, sp, #12\n"
    "    add lr, sp, #24\n"
    "    ldm lr, {r4, r5, ip}\n"
    "    stm sp, {r4, r5, ip}\n"
    "    bl func_0037AA74\n"
    "    add sp, sp, #12\n"
    "    pop {r4, r5, pc}\n"
    ".size func_006A29DC, . - func_006A29DC\n");

/* 0x006A2A60 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006A2A60\n"
    ".type func_006A2A60, %function\n"
    "func_006A2A60:\n"
    "    push {r0, r1, r2, r3}\n"
    "    push {r4, lr}\n"
    "    add r3, sp, #20\n"
    "    ldr r2, [sp, #16]\n"
    "    bl func_006C2250\n"
    "    pop {r4}\n"
    "    ldr pc, [sp], #20\n"
    ".size func_006A2A60, . - func_006A2A60\n");

/* 0x006A2B0C — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006A2B0C\n"
    ".type func_006A2B0C, %function\n"
    "func_006A2B0C:\n"
    "    ldr r1, [r0, #8]\n"
    "    ldr r0, [r0, #12]\n"
    "    add r0, r0, r1\n"
    "    bx lr\n"
    ".size func_006A2B0C, . - func_006A2B0C\n");

/* 0x006A2B1C — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006A2B1C\n"
    ".type func_006A2B1C, %function\n"
    "func_006A2B1C:\n"
    "    cmp r0, #0\n"
    "    beq .L_006A2B3C\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    str r1, [r0, #8]\n"
    "    str r1, [r0, #12]\n"
    "    strb r1, [r0, #16]\n"
    ".L_006A2B3C:\n"
    "    bx lr\n"
    ".size func_006A2B1C, . - func_006A2B1C\n");

/* 0x006A8E18 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006A8E18\n"
    ".type func_006A8E18, %function\n"
    "func_006A8E18:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r0\n"
    "    mov r6, r1\n"
    "    mov r4, r2\n"
    "    lsl r2, r4, #3\n"
    "    mov r1, r6\n"
    "    mov r0, r5\n"
    "    bl func_001527A4\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_006A8E18, . - func_006A8E18\n");

/* 0x006A8E3C — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006A8E3C\n"
    ".type func_006A8E3C, %function\n"
    "func_006A8E3C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r2, #24\n"
    "    mov r1, #0\n"
    "    mov r0, r4\n"
    "    bl func_0018A938\n"
    "    pop {r4, pc}\n"
    ".size func_006A8E3C, . - func_006A8E3C\n");

/* 0x006A8E58 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006A8E58\n"
    ".type func_006A8E58, %function\n"
    "func_006A8E58:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r2, #16\n"
    "    mov r1, #0\n"
    "    mov r0, r4\n"
    "    bl func_0018A938\n"
    "    pop {r4, pc}\n"
    ".size func_006A8E58, . - func_006A8E58\n");

/* 0x006A8E74 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006A8E74\n"
    ".type func_006A8E74, %function\n"
    "func_006A8E74:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r2, #40\n"
    "    mov r1, #0\n"
    "    mov r0, r4\n"
    "    bl func_0018A938\n"
    "    pop {r4, pc}\n"
    ".size func_006A8E74, . - func_006A8E74\n");

/* 0x006A8E90 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006A8E90\n"
    ".type func_006A8E90, %function\n"
    "func_006A8E90:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r2, #8\n"
    "    mov r1, #0\n"
    "    mov r0, r4\n"
    "    bl func_0018A938\n"
    "    pop {r4, pc}\n"
    ".size func_006A8E90, . - func_006A8E90\n");

/* 0x006A8EF4 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006A8EF4\n"
    ".type func_006A8EF4, %function\n"
    "func_006A8EF4:\n"
    "    ldrh r1, [r1, #2]\n"
    "    cmp r0, r1\n"
    "    movhi r0, #1\n"
    "    mvncc r0, #0\n"
    "    moveq r0, #0\n"
    "    bx lr\n"
    ".size func_006A8EF4, . - func_006A8EF4\n");

/* 0x006A9190 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006A9190\n"
    ".type func_006A9190, %function\n"
    "func_006A9190:\n"
    "    ldr r1, [r1, #12]\n"
    "    cmp r0, r1\n"
    "    movhi r0, #1\n"
    "    mvncc r0, #0\n"
    "    moveq r0, #0\n"
    "    bx lr\n"
    ".size func_006A9190, . - func_006A9190\n");

/* 0x006A91A8 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006A91A8\n"
    ".type func_006A91A8, %function\n"
    "func_006A91A8:\n"
    "    ldr r1, [r1, #12]\n"
    "    cmp r0, r1\n"
    "    movhi r0, #1\n"
    "    mvncc r0, #0\n"
    "    moveq r0, #0\n"
    "    bx lr\n"
    ".size func_006A91A8, . - func_006A91A8\n");

/* 0x006A91D8 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006A91D8\n"
    ".type func_006A91D8, %function\n"
    "func_006A91D8:\n"
    "    ldr r1, [r1, #12]\n"
    "    cmp r0, r1\n"
    "    movhi r0, #1\n"
    "    mvncc r0, #0\n"
    "    moveq r0, #0\n"
    "    bx lr\n"
    ".size func_006A91D8, . - func_006A91D8\n");

/* 0x006A91F0 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006A91F0\n"
    ".type func_006A91F0, %function\n"
    "func_006A91F0:\n"
    "    ldr r1, [r1, #12]\n"
    "    cmp r0, r1\n"
    "    movhi r0, #1\n"
    "    mvncc r0, #0\n"
    "    moveq r0, #0\n"
    "    bx lr\n"
    ".size func_006A91F0, . - func_006A91F0\n");

/* 0x006A9208 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006A9208\n"
    ".type func_006A9208, %function\n"
    "func_006A9208:\n"
    "    ldr r1, [r1, #12]\n"
    "    cmp r0, r1\n"
    "    movhi r0, #1\n"
    "    mvncc r0, #0\n"
    "    moveq r0, #0\n"
    "    bx lr\n"
    ".size func_006A9208, . - func_006A9208\n");

/* 0x006A9250 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006A9250\n"
    ".type func_006A9250, %function\n"
    "func_006A9250:\n"
    "    ldr r1, [r1, #12]\n"
    "    cmp r0, r1\n"
    "    movhi r0, #1\n"
    "    mvncc r0, #0\n"
    "    moveq r0, #0\n"
    "    bx lr\n"
    ".size func_006A9250, . - func_006A9250\n");

/* 0x006A92A0 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006A92A0\n"
    ".type func_006A92A0, %function\n"
    "func_006A92A0:\n"
    "    ldr r1, [r1, #4]\n"
    "    cmp r0, r1\n"
    "    movhi r0, #1\n"
    "    mvncc r0, #0\n"
    "    moveq r0, #0\n"
    "    bx lr\n"
    ".size func_006A92A0, . - func_006A92A0\n");

/* 0x006A93FC — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006A93FC\n"
    ".type func_006A93FC, %function\n"
    "func_006A93FC:\n"
    "    ldr r1, [r1, #88]\n"
    "    cmp r0, r1\n"
    "    movhi r0, #1\n"
    "    mvncc r0, #0\n"
    "    moveq r0, #0\n"
    "    bx lr\n"
    ".size func_006A93FC, . - func_006A93FC\n");

/* 0x006AABE0 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006AABE0\n"
    ".type func_006AABE0, %function\n"
    "func_006AABE0:\n"
    "    mov r2, r0\n"
    "    cmp r2, r1\n"
    "    blt .L_006AABF4\n"
    "    mov r0, r2\n"
    ".L_006AABF0:\n"
    "    bx lr\n"
    ".L_006AABF4:\n"
    "    mov r0, r1\n"
    "    b .L_006AABF0\n"
    ".size func_006AABE0, . - func_006AABE0\n");

/* 0x006AABFC — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006AABFC\n"
    ".type func_006AABFC, %function\n"
    "func_006AABFC:\n"
    "    vmov.f32 s2, s0\n"
    "    vcmpe.f32 s2, s1\n"
    "    vmrs APSR_nzcv, fpscr\n"
    "    blt .L_006AAC14\n"
    "    vmov.f32 s0, s2\n"
    ".L_006AAC10:\n"
    "    bx lr\n"
    ".L_006AAC14:\n"
    "    vmov.f32 s0, s1\n"
    "    b .L_006AAC10\n"
    ".size func_006AABFC, . - func_006AABFC\n");

/* 0x006B3D08 — Moderate caller (3 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006B3D08\n"
    ".type func_006B3D08, %function\n"
    "func_006B3D08:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [pc, #20]\n"
    "    str r0, [r4]\n"
    "    mov r0, r4\n"
    "    bl func_002C533C\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x14733c\n"
    ".size func_006B3D08, . - func_006B3D08\n");

/* 0x006B3DBC — Moderate caller (3 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006B3DBC\n"
    ".type func_006B3DBC, %function\n"
    "func_006B3DBC:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [pc, #20]\n"
    "    str r0, [r4]\n"
    "    mov r0, r4\n"
    "    bl func_002C533C\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x14733c\n"
    ".size func_006B3DBC, . - func_006B3DBC\n");

/* 0x006B486C — Moderate caller (3 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006B486C\n"
    ".type func_006B486C, %function\n"
    "func_006B486C:\n"
    "    push {r4, lr}\n"
    "    bl func_002F0634\n"
    "    ldr r1, [r0, #-8]!\n"
    "    cmp r1, #0\n"
    "    beq .L_006B4888\n"
    "    pop {r4, lr}\n"
    "    bx r1\n"
    ".L_006B4888:\n"
    "    pop {r4, lr}\n"
    "    b 0x300c38\n"
    ".size func_006B486C, . - func_006B486C\n");

/* 0x006B48C4 — Moderate caller (3 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006B48C4\n"
    ".type func_006B48C4, %function\n"
    "func_006B48C4:\n"
    "    push {r4, lr}\n"
    "    bl func_002F0634\n"
    "    ldr r1, [r0, #-8]!\n"
    "    cmp r1, #0\n"
    "    beq .L_006B48E0\n"
    "    pop {r4, lr}\n"
    "    bx r1\n"
    ".L_006B48E0:\n"
    "    pop {r4, lr}\n"
    "    b 0x300c38\n"
    ".size func_006B48C4, . - func_006B48C4\n");

/* 0x006B491C — Moderate caller (3 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006B491C\n"
    ".type func_006B491C, %function\n"
    "func_006B491C:\n"
    "    push {r4, lr}\n"
    "    bl func_002F0634\n"
    "    ldr r1, [r0, #-8]!\n"
    "    cmp r1, #0\n"
    "    beq .L_006B4938\n"
    "    pop {r4, lr}\n"
    "    bx r1\n"
    ".L_006B4938:\n"
    "    pop {r4, lr}\n"
    "    b 0x300c38\n"
    ".size func_006B491C, . - func_006B491C\n");

/* 0x006B49A8 — Moderate caller (3 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006B49A8\n"
    ".type func_006B49A8, %function\n"
    "func_006B49A8:\n"
    "    push {r4, lr}\n"
    "    bl func_002F0634\n"
    "    ldr r1, [r0, #-8]!\n"
    "    cmp r1, #0\n"
    "    beq .L_006B49C4\n"
    "    pop {r4, lr}\n"
    "    bx r1\n"
    ".L_006B49C4:\n"
    "    pop {r4, lr}\n"
    "    b 0x300c38\n"
    ".size func_006B49A8, . - func_006B49A8\n");

/* 0x006B7D14 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006B7D14\n"
    ".type func_006B7D14, %function\n"
    "func_006B7D14:\n"
    "    mov r3, #4\n"
    "    strb r3, [r0, #4]\n"
    "    strb r2, [r0, #6]\n"
    "    ldr r1, [r1]\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_006B7D14, . - func_006B7D14\n");

/* 0x006B7D2C — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006B7D2C\n"
    ".type func_006B7D2C, %function\n"
    "func_006B7D2C:\n"
    "    mov r3, #3\n"
    "    strb r3, [r0, #4]\n"
    "    str r2, [r0, #16]\n"
    "    ldr r1, [r1]\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_006B7D2C, . - func_006B7D2C\n");

/* 0x006B7D44 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006B7D44\n"
    ".type func_006B7D44, %function\n"
    "func_006B7D44:\n"
    "    mov r3, #2\n"
    "    strb r3, [r0, #4]\n"
    "    strh r2, [r0, #6]\n"
    "    ldr r1, [r1]\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_006B7D44, . - func_006B7D44\n");

/* 0x006B7D5C — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006B7D5C\n"
    ".type func_006B7D5C, %function\n"
    "func_006B7D5C:\n"
    "    mov r2, #0\n"
    "    mov r1, #1\n"
    "    str r2, [r0]\n"
    "    strb r1, [r0, #4]\n"
    "    add r1, r0, #8\n"
    "    str r1, [r0, #8]\n"
    "    str r2, [r0, #16]\n"
    "    str r1, [r0, #12]\n"
    "    bx lr\n"
    ".size func_006B7D5C, . - func_006B7D5C\n");

/* 0x006B7EB0 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006B7EB0\n"
    ".type func_006B7EB0, %function\n"
    "func_006B7EB0:\n"
    "    push {r3, lr}\n"
    "    ldr ip, [r1]\n"
    "    mov r3, r2\n"
    "    mov r2, sp\n"
    "    str ip, [sp]\n"
    "    bl func_006B7D80\n"
    "    pop {r3, pc}\n"
    ".size func_006B7EB0, . - func_006B7EB0\n");

/* 0x006B7ECC — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006B7ECC\n"
    ".type func_006B7ECC, %function\n"
    "func_006B7ECC:\n"
    "    mov r2, #1\n"
    "    strb r2, [r0, #4]\n"
    "    ldr r1, [r1]\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_006B7ECC, . - func_006B7ECC\n");

/* 0x006B7EE0 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006B7EE0\n"
    ".type func_006B7EE0, %function\n"
    "func_006B7EE0:\n"
    "    mov r3, #4\n"
    "    strb r3, [r0, #4]\n"
    "    strb r2, [r0, #6]\n"
    "    ldr r1, [r1]\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_006B7EE0, . - func_006B7EE0\n");

/* 0x006B7EF8 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006B7EF8\n"
    ".type func_006B7EF8, %function\n"
    "func_006B7EF8:\n"
    "    mov r3, #3\n"
    "    strb r3, [r0, #4]\n"
    "    str r2, [r0, #16]\n"
    "    ldr r1, [r1]\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_006B7EF8, . - func_006B7EF8\n");

/* 0x006B7F10 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006B7F10\n"
    ".type func_006B7F10, %function\n"
    "func_006B7F10:\n"
    "    mov r3, #2\n"
    "    strb r3, [r0, #4]\n"
    "    strh r2, [r0, #6]\n"
    "    ldr r1, [r1]\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_006B7F10, . - func_006B7F10\n");

/* 0x006B7F28 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006B7F28\n"
    ".type func_006B7F28, %function\n"
    "func_006B7F28:\n"
    "    mov r2, #0\n"
    "    mov r1, #1\n"
    "    str r2, [r0]\n"
    "    strb r1, [r0, #4]\n"
    "    add r1, r0, #8\n"
    "    str r1, [r0, #8]\n"
    "    str r2, [r0, #16]\n"
    "    str r1, [r0, #12]\n"
    "    bx lr\n"
    ".size func_006B7F28, . - func_006B7F28\n");

/* 0x006B8B6C — Complex caller (4 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006B8B6C\n"
    ".type func_006B8B6C, %function\n"
    "func_006B8B6C:\n"
    "    push {r4, lr}\n"
    "    bl func_00543BAC\n"
    "    mov r4, r0\n"
    "    mov r0, #0\n"
    "    strb r0, [r4, #40]\n"
    "    mov r0, r4\n"
    "    bl func_00543A90\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_006B8B6C, . - func_006B8B6C\n");

/* 0x006B8B90 — Complex caller (4 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006B8B90\n"
    ".type func_006B8B90, %function\n"
    "func_006B8B90:\n"
    "    push {r4, lr}\n"
    "    bl func_005455A0\n"
    "    mov r4, r0\n"
    "    mov r0, #0\n"
    "    strb r0, [r4, #40]\n"
    "    mov r0, r4\n"
    "    bl func_00545438\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_006B8B90, . - func_006B8B90\n");

/* 0x006B8BB4 — Complex caller (4 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006B8BB4\n"
    ".type func_006B8BB4, %function\n"
    "func_006B8BB4:\n"
    "    push {r4, lr}\n"
    "    bl func_0054686C\n"
    "    mov r4, r0\n"
    "    mov r0, #0\n"
    "    strb r0, [r4, #40]\n"
    "    mov r0, r4\n"
    "    bl func_00546704\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_006B8BB4, . - func_006B8BB4\n");

/* 0x006DBF58 — Moderate caller (3 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006DBF58\n"
    ".type func_006DBF58, %function\n"
    "func_006DBF58:\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #12]\n"
    "    cmp r0, #0\n"
    "    beq .L_006DBF74\n"
    "    bl func_003E759C\n"
    "    pop {r4, lr}\n"
    "    b 0x2ff284\n"
    ".L_006DBF74:\n"
    "    pop {r4, pc}\n"
    ".size func_006DBF58, . - func_006DBF58\n");

/* 0x006DBFE8 — Moderate caller (3 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006DBFE8\n"
    ".type func_006DBFE8, %function\n"
    "func_006DBFE8:\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #12]\n"
    "    cmp r0, #0\n"
    "    beq .L_006DC004\n"
    "    bl func_00402324\n"
    "    pop {r4, lr}\n"
    "    b 0x13a168\n"
    ".L_006DC004:\n"
    "    pop {r4, pc}\n"
    ".size func_006DBFE8, . - func_006DBFE8\n");

/* 0x006DC09C — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006DC09C\n"
    ".type func_006DC09C, %function\n"
    "func_006DC09C:\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #12]\n"
    "    bl func_006DB920\n"
    "    pop {r4, pc}\n"
    ".size func_006DC09C, . - func_006DC09C\n");

/* 0x006DC0AC — Moderate caller (3 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006DC0AC\n"
    ".type func_006DC0AC, %function\n"
    "func_006DC0AC:\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #12]\n"
    "    cmp r0, #0\n"
    "    beq .L_006DC0C8\n"
    "    bl func_00451D6C\n"
    "    pop {r4, lr}\n"
    "    b 0x13a168\n"
    ".L_006DC0C8:\n"
    "    pop {r4, pc}\n"
    ".size func_006DC0AC, . - func_006DC0AC\n");

/* 0x006DC0CC — Moderate caller (3 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006DC0CC\n"
    ".type func_006DC0CC, %function\n"
    "func_006DC0CC:\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #12]\n"
    "    cmp r0, #0\n"
    "    beq .L_006DC0E8\n"
    "    bl func_00452130\n"
    "    pop {r4, lr}\n"
    "    b 0x2ff284\n"
    ".L_006DC0E8:\n"
    "    pop {r4, pc}\n"
    ".size func_006DC0CC, . - func_006DC0CC\n");

/* 0x006DC0EC — Moderate caller (3 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006DC0EC\n"
    ".type func_006DC0EC, %function\n"
    "func_006DC0EC:\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #12]\n"
    "    cmp r0, #0\n"
    "    beq .L_006DC108\n"
    "    bl func_004589E8\n"
    "    pop {r4, lr}\n"
    "    b 0x13a168\n"
    ".L_006DC108:\n"
    "    pop {r4, pc}\n"
    ".size func_006DC0EC, . - func_006DC0EC\n");

/* 0x006DC33C — Moderate caller (3 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006DC33C\n"
    ".type func_006DC33C, %function\n"
    "func_006DC33C:\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #12]\n"
    "    cmp r0, #0\n"
    "    beq .L_006DC358\n"
    "    bl func_0049314C\n"
    "    pop {r4, lr}\n"
    "    b 0x2ff284\n"
    ".L_006DC358:\n"
    "    pop {r4, pc}\n"
    ".size func_006DC33C, . - func_006DC33C\n");

/* 0x006DC63C — Moderate caller (3 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006DC63C\n"
    ".type func_006DC63C, %function\n"
    "func_006DC63C:\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #12]\n"
    "    cmp r0, #0\n"
    "    beq .L_006DC658\n"
    "    bl func_004C328C\n"
    "    pop {r4, lr}\n"
    "    b 0x13a168\n"
    ".L_006DC658:\n"
    "    pop {r4, pc}\n"
    ".size func_006DC63C, . - func_006DC63C\n");

/* 0x006DC65C — Moderate caller (3 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006DC65C\n"
    ".type func_006DC65C, %function\n"
    "func_006DC65C:\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #12]\n"
    "    cmp r0, #0\n"
    "    beq .L_006DC678\n"
    "    bl func_004C987C\n"
    "    pop {r4, lr}\n"
    "    b 0x2ff284\n"
    ".L_006DC678:\n"
    "    pop {r4, pc}\n"
    ".size func_006DC65C, . - func_006DC65C\n");

/* 0x006DCD64 — Moderate caller (3 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006DCD64\n"
    ".type func_006DCD64, %function\n"
    "func_006DCD64:\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #12]\n"
    "    cmp r0, #0\n"
    "    beq .L_006DCD80\n"
    "    bl func_0059B4A0\n"
    "    pop {r4, lr}\n"
    "    b 0x2ff284\n"
    ".L_006DCD80:\n"
    "    pop {r4, pc}\n"
    ".size func_006DCD64, . - func_006DCD64\n");

/* 0x006DCDA0 — Moderate caller (3 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006DCDA0\n"
    ".type func_006DCDA0, %function\n"
    "func_006DCDA0:\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #12]\n"
    "    cmp r0, #0\n"
    "    beq .L_006DCDBC\n"
    "    bl func_005E6744\n"
    "    pop {r4, lr}\n"
    "    b 0x13a168\n"
    ".L_006DCDBC:\n"
    "    pop {r4, pc}\n"
    ".size func_006DCDA0, . - func_006DCDA0\n");

/* 0x006DCF6C — Moderate caller (3 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006DCF6C\n"
    ".type func_006DCF6C, %function\n"
    "func_006DCF6C:\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #12]\n"
    "    cmp r0, #0\n"
    "    beq .L_006DCF88\n"
    "    bl func_005EB2D4\n"
    "    pop {r4, lr}\n"
    "    b 0x13a168\n"
    ".L_006DCF88:\n"
    "    pop {r4, pc}\n"
    ".size func_006DCF6C, . - func_006DCF6C\n");

/* 0x006DEAB4 — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006DEAB4\n"
    ".type func_006DEAB4, %function\n"
    "func_006DEAB4:\n"
    "    push {r4, lr}\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #32]\n"
    "    blx r1\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #20]\n"
    "    pop {r4, lr}\n"
    "    bx r1\n"
    ".size func_006DEAB4, . - func_006DEAB4\n");

/* 0x006E18A4 — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006E18A4\n"
    ".type func_006E18A4, %function\n"
    "func_006E18A4:\n"
    "    push {r4, lr}\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #32]\n"
    "    blx r1\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #20]\n"
    "    pop {r4, lr}\n"
    "    bx r1\n"
    ".size func_006E18A4, . - func_006E18A4\n");

/* 0x006E1E94 — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006E1E94\n"
    ".type func_006E1E94, %function\n"
    "func_006E1E94:\n"
    "    push {r4, lr}\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #32]\n"
    "    blx r1\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #20]\n"
    "    pop {r4, lr}\n"
    "    bx r1\n"
    ".size func_006E1E94, . - func_006E1E94\n");

/* 0x006E43C0 — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006E43C0\n"
    ".type func_006E43C0, %function\n"
    "func_006E43C0:\n"
    "    push {r4, lr}\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #32]\n"
    "    blx r1\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #20]\n"
    "    pop {r4, lr}\n"
    "    bx r1\n"
    ".size func_006E43C0, . - func_006E43C0\n");

/* 0x006E5AD4 — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006E5AD4\n"
    ".type func_006E5AD4, %function\n"
    "func_006E5AD4:\n"
    "    push {r4, lr}\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #32]\n"
    "    blx r1\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #20]\n"
    "    pop {r4, lr}\n"
    "    bx r1\n"
    ".size func_006E5AD4, . - func_006E5AD4\n");

/* 0x006E6100 — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006E6100\n"
    ".type func_006E6100, %function\n"
    "func_006E6100:\n"
    "    push {r4, lr}\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #32]\n"
    "    blx r1\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #20]\n"
    "    pop {r4, lr}\n"
    "    bx r1\n"
    ".size func_006E6100, . - func_006E6100\n");

/* 0x006E7924 — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006E7924\n"
    ".type func_006E7924, %function\n"
    "func_006E7924:\n"
    "    push {r4, lr}\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #32]\n"
    "    blx r1\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #20]\n"
    "    pop {r4, lr}\n"
    "    bx r1\n"
    ".size func_006E7924, . - func_006E7924\n");

/* 0x006E9600 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006E9600\n"
    ".type func_006E9600, %function\n"
    "func_006E9600:\n"
    "    sxth r3, r1\n"
    "    strh r3, [r0]\n"
    "    sxth r3, r2\n"
    "    strh r3, [r0, #2]\n"
    "    bx lr\n"
    ".size func_006E9600, . - func_006E9600\n");

/* 0x006EADB0 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EADB0\n"
    ".type func_006EADB0, %function\n"
    "func_006EADB0:\n"
    "    vldr s0, [r0]\n"
    "    vldr s2, [r0, #4]\n"
    "    vmul.f32 s1, s0, s0\n"
    "    vldr s0, [pc, #16]\n"
    "    vmla.f32 s1, s2, s2\n"
    "    vcmpe.f32 s1, s0\n"
    "    vmrs APSR_nzcv, fpscr\n"
    "    vsqrthi.f32 s0, s1\n"
    "    bx lr\n"
    ".size func_006EADB0, . - func_006EADB0\n");

/* 0x006EAE24 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EAE24\n"
    ".type func_006EAE24, %function\n"
    "func_006EAE24:\n"
    "    vldr s0, [r0]\n"
    "    vldr s1, [r1]\n"
    "    vldr s2, [r1, #4]\n"
    "    vsub.f32 s0, s0, s1\n"
    "    vldr s1, [r0, #4]\n"
    "    vsub.f32 s1, s1, s2\n"
    "    bx lr\n"
    ".size func_006EAE24, . - func_006EAE24\n");

/* 0x006EAE70 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EAE70\n"
    ".type func_006EAE70, %function\n"
    "func_006EAE70:\n"
    "    vldr s0, [r0]\n"
    "    vldr s1, [r0, #4]\n"
    "    vmul.f32 s0, s0, s0\n"
    "    vmla.f32 s0, s1, s1\n"
    "    vldr s1, [r0, #8]\n"
    "    vmla.f32 s0, s1, s1\n"
    "    bx lr\n"
    ".size func_006EAE70, . - func_006EAE70\n");

/* 0x006EB1F0 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EB1F0\n"
    ".type func_006EB1F0, %function\n"
    "func_006EB1F0:\n"
    "    push {r4, lr}\n"
    "    sub sp, sp, #64\n"
    "    mov r4, r0\n"
    "    mov r0, sp\n"
    "    bl func_006B1288\n"
    "    vldmia sp, {s0-s15}\n"
    "    vstmia r4, {s0-s15}\n"
    "    add sp, sp, #64\n"
    "    pop {r4, pc}\n"
    ".size func_006EB1F0, . - func_006EB1F0\n");

/* 0x006EDA5C — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EDA5C\n"
    ".type func_006EDA5C, %function\n"
    "func_006EDA5C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    bl func_00628414\n"
    "    add r1, r4, r4, lsl #1\n"
    "    lsl r1, r1, #2\n"
    "    add r1, r1, #3\n"
    "    bic r1, r1, #3\n"
    "    add r0, r0, r1\n"
    "    pop {r4, pc}\n"
    ".size func_006EDA5C, . - func_006EDA5C\n");

/* 0x006EDA80 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EDA80\n"
    ".type func_006EDA80, %function\n"
    "func_006EDA80:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    bl func_00628414\n"
    "    add r1, r4, r4, lsl #2\n"
    "    lsl r1, r1, #2\n"
    "    add r1, r1, #3\n"
    "    bic r1, r1, #3\n"
    "    add r0, r0, r1\n"
    "    pop {r4, pc}\n"
    ".size func_006EDA80, . - func_006EDA80\n");

/* 0x006EDAA4 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EDAA4\n"
    ".type func_006EDAA4, %function\n"
    "func_006EDAA4:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    bl func_00628414\n"
    "    lsl r1, r4, #4\n"
    "    add r1, r1, #3\n"
    "    bic r1, r1, #3\n"
    "    add r0, r0, r1\n"
    "    pop {r4, pc}\n"
    ".size func_006EDAA4, . - func_006EDAA4\n");

/* 0x006EDAC4 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EDAC4\n"
    ".type func_006EDAC4, %function\n"
    "func_006EDAC4:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    bl func_00628414\n"
    "    lsl r1, r4, #3\n"
    "    add r1, r1, #3\n"
    "    bic r1, r1, #3\n"
    "    add r0, r0, r1\n"
    "    pop {r4, pc}\n"
    ".size func_006EDAC4, . - func_006EDAC4\n");

/* 0x006EDAE4 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EDAE4\n"
    ".type func_006EDAE4, %function\n"
    "func_006EDAE4:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    bl func_00628414\n"
    "    mov r1, #88\n"
    "    mul r1, r4, r1\n"
    "    add r1, r1, #3\n"
    "    bic r1, r1, #3\n"
    "    add r0, r0, r1\n"
    "    pop {r4, pc}\n"
    ".size func_006EDAE4, . - func_006EDAE4\n");

/* 0x006EDB08 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EDB08\n"
    ".type func_006EDB08, %function\n"
    "func_006EDB08:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    bl func_00628414\n"
    "    mov r1, #52\n"
    "    mul r1, r4, r1\n"
    "    add r1, r1, #3\n"
    "    bic r1, r1, #3\n"
    "    add r0, r0, r1\n"
    "    pop {r4, pc}\n"
    ".size func_006EDB08, . - func_006EDB08\n");

/* 0x006EDC8C — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EDC8C\n"
    ".type func_006EDC8C, %function\n"
    "func_006EDC8C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    bl func_00628414\n"
    "    add r1, r4, r4, lsl #2\n"
    "    lsl r1, r1, #2\n"
    "    add r1, r1, #3\n"
    "    bic r1, r1, #3\n"
    "    add r0, r0, r1\n"
    "    pop {r4, pc}\n"
    ".size func_006EDC8C, . - func_006EDC8C\n");

/* 0x006EDCB0 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EDCB0\n"
    ".type func_006EDCB0, %function\n"
    "func_006EDCB0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    bl func_00628414\n"
    "    rsb r1, r4, r4, lsl #3\n"
    "    lsl r1, r1, #4\n"
    "    add r1, r1, #3\n"
    "    bic r1, r1, #3\n"
    "    add r0, r0, r1\n"
    "    pop {r4, pc}\n"
    ".size func_006EDCB0, . - func_006EDCB0\n");

/* 0x006EDCD4 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EDCD4\n"
    ".type func_006EDCD4, %function\n"
    "func_006EDCD4:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    bl func_00628414\n"
    "    add r1, r4, r4, lsl #3\n"
    "    lsl r1, r1, #2\n"
    "    add r1, r1, #3\n"
    "    bic r1, r1, #3\n"
    "    add r0, r0, r1\n"
    "    pop {r4, pc}\n"
    ".size func_006EDCD4, . - func_006EDCD4\n");

/* 0x006EDCF8 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EDCF8\n"
    ".type func_006EDCF8, %function\n"
    "func_006EDCF8:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    bl func_00628414\n"
    "    lsl r1, r4, #3\n"
    "    add r1, r1, #3\n"
    "    bic r1, r1, #3\n"
    "    add r0, r0, r1\n"
    "    pop {r4, pc}\n"
    ".size func_006EDCF8, . - func_006EDCF8\n");

/* 0x006EDD18 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EDD18\n"
    ".type func_006EDD18, %function\n"
    "func_006EDD18:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    bl func_00628414\n"
    "    lsl r1, r4, #4\n"
    "    add r1, r1, #3\n"
    "    bic r1, r1, #3\n"
    "    add r0, r0, r1\n"
    "    pop {r4, pc}\n"
    ".size func_006EDD18, . - func_006EDD18\n");

/* 0x006EDD38 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EDD38\n"
    ".type func_006EDD38, %function\n"
    "func_006EDD38:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    bl func_00628414\n"
    "    add r1, r4, r4, lsl #2\n"
    "    lsl r1, r1, #3\n"
    "    add r1, r1, #3\n"
    "    bic r1, r1, #3\n"
    "    add r0, r0, r1\n"
    "    pop {r4, pc}\n"
    ".size func_006EDD38, . - func_006EDD38\n");

/* 0x006EDD5C — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EDD5C\n"
    ".type func_006EDD5C, %function\n"
    "func_006EDD5C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    bl func_00628414\n"
    "    rsb r1, r4, r4, lsl #4\n"
    "    lsl r1, r1, #2\n"
    "    add r1, r1, #3\n"
    "    bic r1, r1, #3\n"
    "    add r0, r0, r1\n"
    "    pop {r4, pc}\n"
    ".size func_006EDD5C, . - func_006EDD5C\n");

/* 0x006EDD80 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EDD80\n"
    ".type func_006EDD80, %function\n"
    "func_006EDD80:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    bl func_00628414\n"
    "    mov r1, #644\n"
    "    mul r1, r4, r1\n"
    "    add r1, r1, #3\n"
    "    bic r1, r1, #3\n"
    "    add r0, r0, r1\n"
    "    pop {r4, pc}\n"
    ".size func_006EDD80, . - func_006EDD80\n");

/* 0x006EDDA4 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EDDA4\n"
    ".type func_006EDDA4, %function\n"
    "func_006EDDA4:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    bl func_00628414\n"
    "    rsb r1, r4, r4, lsl #3\n"
    "    lsl r1, r1, #3\n"
    "    add r1, r1, #3\n"
    "    bic r1, r1, #3\n"
    "    add r0, r0, r1\n"
    "    pop {r4, pc}\n"
    ".size func_006EDDA4, . - func_006EDDA4\n");

/* 0x006EDDC8 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EDDC8\n"
    ".type func_006EDDC8, %function\n"
    "func_006EDDC8:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    bl func_00628414\n"
    "    mov r1, #104\n"
    "    mul r1, r4, r1\n"
    "    add r1, r1, #3\n"
    "    bic r1, r1, #3\n"
    "    add r0, r0, r1\n"
    "    pop {r4, pc}\n"
    ".size func_006EDDC8, . - func_006EDDC8\n");

/* 0x006EDDEC — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EDDEC\n"
    ".type func_006EDDEC, %function\n"
    "func_006EDDEC:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    bl func_00628414\n"
    "    mov r1, #88\n"
    "    mul r1, r4, r1\n"
    "    add r1, r1, #3\n"
    "    bic r1, r1, #3\n"
    "    add r0, r0, r1\n"
    "    pop {r4, pc}\n"
    ".size func_006EDDEC, . - func_006EDDEC\n");

/* 0x006EDE10 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EDE10\n"
    ".type func_006EDE10, %function\n"
    "func_006EDE10:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    bl func_00628414\n"
    "    add r1, r4, r4, lsl #3\n"
    "    lsl r1, r1, #3\n"
    "    add r1, r1, #3\n"
    "    bic r1, r1, #3\n"
    "    add r0, r0, r1\n"
    "    pop {r4, pc}\n"
    ".size func_006EDE10, . - func_006EDE10\n");

/* 0x006EDE34 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EDE34\n"
    ".type func_006EDE34, %function\n"
    "func_006EDE34:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    bl func_00628414\n"
    "    rsb r1, r4, r4, lsl #3\n"
    "    lsl r1, r1, #3\n"
    "    add r1, r1, #3\n"
    "    bic r1, r1, #3\n"
    "    add r0, r0, r1\n"
    "    pop {r4, pc}\n"
    ".size func_006EDE34, . - func_006EDE34\n");

/* 0x006EDE58 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EDE58\n"
    ".type func_006EDE58, %function\n"
    "func_006EDE58:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    bl func_00628414\n"
    "    mov r1, #92\n"
    "    mul r1, r4, r1\n"
    "    add r1, r1, #3\n"
    "    bic r1, r1, #3\n"
    "    add r0, r0, r1\n"
    "    pop {r4, pc}\n"
    ".size func_006EDE58, . - func_006EDE58\n");

/* 0x006EDE7C — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EDE7C\n"
    ".type func_006EDE7C, %function\n"
    "func_006EDE7C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    bl func_00628414\n"
    "    lsl r1, r4, #5\n"
    "    add r1, r1, #3\n"
    "    bic r1, r1, #3\n"
    "    add r0, r0, r1\n"
    "    pop {r4, pc}\n"
    ".size func_006EDE7C, . - func_006EDE7C\n");

/* 0x006EDE9C — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EDE9C\n"
    ".type func_006EDE9C, %function\n"
    "func_006EDE9C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    bl func_00628414\n"
    "    lsl r1, r4, #3\n"
    "    add r1, r1, #3\n"
    "    bic r1, r1, #3\n"
    "    add r0, r0, r1\n"
    "    pop {r4, pc}\n"
    ".size func_006EDE9C, . - func_006EDE9C\n");

/* 0x006EDEBC — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EDEBC\n"
    ".type func_006EDEBC, %function\n"
    "func_006EDEBC:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    bl func_00628414\n"
    "    lsl r1, r4, #4\n"
    "    add r1, r1, #3\n"
    "    bic r1, r1, #3\n"
    "    add r0, r0, r1\n"
    "    pop {r4, pc}\n"
    ".size func_006EDEBC, . - func_006EDEBC\n");

/* 0x006EDEDC — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EDEDC\n"
    ".type func_006EDEDC, %function\n"
    "func_006EDEDC:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    bl func_00628414\n"
    "    lsl r1, r4, #3\n"
    "    add r1, r1, #3\n"
    "    bic r1, r1, #3\n"
    "    add r0, r0, r1\n"
    "    pop {r4, pc}\n"
    ".size func_006EDEDC, . - func_006EDEDC\n");

/* 0x006EDEFC — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EDEFC\n"
    ".type func_006EDEFC, %function\n"
    "func_006EDEFC:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    bl func_00628414\n"
    "    lsl r1, r4, #6\n"
    "    add r1, r1, #3\n"
    "    bic r1, r1, #3\n"
    "    add r0, r0, r1\n"
    "    pop {r4, pc}\n"
    ".size func_006EDEFC, . - func_006EDEFC\n");

/* 0x006EE064 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EE064\n"
    ".type func_006EE064, %function\n"
    "func_006EE064:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    bl func_00628414\n"
    "    mov r1, #88\n"
    "    mul r1, r4, r1\n"
    "    add r1, r1, #3\n"
    "    bic r1, r1, #3\n"
    "    add r0, r0, r1\n"
    "    pop {r4, pc}\n"
    ".size func_006EE064, . - func_006EE064\n");

/* 0x006EE088 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EE088\n"
    ".type func_006EE088, %function\n"
    "func_006EE088:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    bl func_00628414\n"
    "    mov r1, #2944\n"
    "    mul r1, r4, r1\n"
    "    add r1, r1, #3\n"
    "    bic r1, r1, #3\n"
    "    add r0, r0, r1\n"
    "    pop {r4, pc}\n"
    ".size func_006EE088, . - func_006EE088\n");

/* 0x006EE0AC — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EE0AC\n"
    ".type func_006EE0AC, %function\n"
    "func_006EE0AC:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    bl func_00628414\n"
    "    add r1, r4, r4, lsl #1\n"
    "    lsl r1, r1, #2\n"
    "    add r1, r1, #3\n"
    "    bic r1, r1, #3\n"
    "    add r0, r0, r1\n"
    "    pop {r4, pc}\n"
    ".size func_006EE0AC, . - func_006EE0AC\n");

/* 0x006EE0D0 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EE0D0\n"
    ".type func_006EE0D0, %function\n"
    "func_006EE0D0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    bl func_00628414\n"
    "    lsl r1, r4, #3\n"
    "    add r1, r1, #3\n"
    "    bic r1, r1, #3\n"
    "    add r0, r0, r1\n"
    "    pop {r4, pc}\n"
    ".size func_006EE0D0, . - func_006EE0D0\n");

/* 0x006EE0F0 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EE0F0\n"
    ".type func_006EE0F0, %function\n"
    "func_006EE0F0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    bl func_00628414\n"
    "    lsl r1, r4, #2\n"
    "    add r1, r1, #3\n"
    "    bic r1, r1, #3\n"
    "    add r0, r0, r1\n"
    "    pop {r4, pc}\n"
    ".size func_006EE0F0, . - func_006EE0F0\n");

/* 0x006EE110 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EE110\n"
    ".type func_006EE110, %function\n"
    "func_006EE110:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    bl func_00628414\n"
    "    lsl r1, r4, #2\n"
    "    add r1, r1, #3\n"
    "    bic r1, r1, #3\n"
    "    add r0, r0, r1\n"
    "    pop {r4, pc}\n"
    ".size func_006EE110, . - func_006EE110\n");

/* 0x006EE130 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EE130\n"
    ".type func_006EE130, %function\n"
    "func_006EE130:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    bl func_00628414\n"
    "    lsl r1, r4, #2\n"
    "    add r1, r1, #3\n"
    "    bic r1, r1, #3\n"
    "    add r0, r0, r1\n"
    "    pop {r4, pc}\n"
    ".size func_006EE130, . - func_006EE130\n");

/* 0x006EE150 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EE150\n"
    ".type func_006EE150, %function\n"
    "func_006EE150:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    bl func_00628414\n"
    "    lsl r1, r4, #2\n"
    "    add r1, r1, #3\n"
    "    bic r1, r1, #3\n"
    "    add r0, r0, r1\n"
    "    pop {r4, pc}\n"
    ".size func_006EE150, . - func_006EE150\n");

/* 0x006F3220 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006F3220\n"
    ".type func_006F3220, %function\n"
    "func_006F3220:\n"
    "    push {r4, r5, r6, lr}\n"
    "    bl func_006F2F98\n"
    "    umaalhi r2, r9, r2, r4\n"
    "    mov r0, #0\n"
    "    b .L_006F3238\n"
    "    mvn r0, r1, asr #31\n"
    ".L_006F3238:\n"
    "    mov r1, r0\n"
    ".size func_006F3220, . - func_006F3220\n");

