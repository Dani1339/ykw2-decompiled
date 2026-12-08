/**
 * @file ctr_catalog_Expanded5.c
 * @brief Catalog expansion batch 5 (ctr, exact byte streams).
 *
 * 2000 additional small uncatalogued functions selected by size/address
 * without overlaps or source-symbol conflicts.
 */

/* 0x00280BBC — Complex caller (6 calls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00280BBC\n"
    ".type func_00280BBC, %function\n"
    "func_00280BBC:\n"
    "    push {r4, lr}\n"
    "    bl func_00130D48\n"
    "    ldr r1, [pc, #28]\n"
    "    str r1, [r0], #8\n"
    "    mov r1, #132\n"
    "    bl func_00131428\n"
    "    mov r1, #4\n"
    "    add r0, r0, #12\n"
    "    bl func_00131428\n"
    "    sub r0, r0, #20\n"
    "    pop {r4, pc}\n"
    ".size func_00280BBC, . - func_00280BBC\n");

/* 0x00280BEC — Moderate caller (2 subcalls) (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00280BEC\n"
    ".type func_00280BEC, %function\n"
    "func_00280BEC:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldrb r0, [r0, #4]\n"
    "    cmp r0, #0\n"
    "    bne .L_func_00280BEC_00280C10\n"
    "    ldr r0, [r4, #12]\n"
    "    bl func_002BE250\n"
    "    mov r0, #0\n"
    "    str r0, [r4, #12]\n"
    ".L_func_00280BEC_00280C10:\n"
    "    mov r0, #255\n"
    "    strb r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_00280BEC, . - func_00280BEC\n");

/* 0x00280E4C — Moderate caller (2 subcalls) (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00280E4C\n"
    ".type func_00280E4C, %function\n"
    "func_00280E4C:\n"
    "    push {r4, r5, r6, r7, r8, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    mov r6, r2\n"
    "    mov r7, r3\n"
    "    mov r3, r7\n"
    "    mov r2, r6\n"
    "    mov r1, r5\n"
    "    ldr r0, [r4]\n"
    "    bl func_0069EC60\n"
    "    and r0, r0, #255\n"
    "    pop {r4, r5, r6, r7, r8, pc}\n"
    ".size func_00280E4C, . - func_00280E4C\n");

/* 0x00280EF8 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00280EF8\n"
    ".type func_00280EF8, %function\n"
    "func_00280EF8:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    mov r6, r2\n"
    "    mov r2, r6\n"
    "    mov r1, r5\n"
    "    ldr r0, [r4]\n"
    "    bl func_0069F904\n"
    "    and r0, r0, #255\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00280EF8, . - func_00280EF8\n");

/* 0x00280FB0 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00280FB0\n"
    ".type func_00280FB0, %function\n"
    "func_00280FB0:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r2\n"
    "    mov r6, r3\n"
    "    mov r2, r5\n"
    "    mov r3, r6\n"
    "    ldr r0, [r4]\n"
    "    bl func_0069FBB4\n"
    "    and r0, r0, #255\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00280FB0, . - func_00280FB0\n");

/* 0x00280FD8 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00280FD8\n"
    ".type func_00280FD8, %function\n"
    "func_00280FD8:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    mov r6, r2\n"
    "    mov r2, r6\n"
    "    mov r1, r5\n"
    "    ldr r0, [r4]\n"
    "    bl func_0069F7C0\n"
    "    and r0, r0, #255\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00280FD8, . - func_00280FD8\n");

/* 0x00281000 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00281000\n"
    ".type func_00281000, %function\n"
    "func_00281000:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    mov r6, r2\n"
    "    mov r2, r6\n"
    "    mov r1, r5\n"
    "    mov r0, r4\n"
    "    bl func_0069F578\n"
    "    and r0, r0, #255\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00281000, . - func_00281000\n");

/* 0x0028110C — Moderate caller (2 subcalls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0028110C\n"
    ".type func_0028110C, %function\n"
    "func_0028110C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r4\n"
    "    bl func_00280E10\n"
    "    mov r4, r0\n"
    "    ldr r0, [pc, #16]\n"
    "    str r0, [r4]\n"
    "    mov r0, #0\n"
    "    str r0, [r4, #4]\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_0028110C, . - func_0028110C\n");

/* 0x002811B8 — Moderate caller (2 subcalls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002811B8\n"
    ".type func_002811B8, %function\n"
    "func_002811B8:\n"
    "    push {r4, r5, r6, r7, r8, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    mov r6, r2\n"
    "    mov r7, r3\n"
    "    mov r3, r7\n"
    "    mov r2, r6\n"
    "    mov r1, r5\n"
    "    add r0, r4, #4\n"
    "    bl func_0069F160\n"
    "    pop {r4, r5, r6, r7, r8, pc}\n"
    ".size func_002811B8, . - func_002811B8\n");

/* 0x00281234 — Moderate caller (2 subcalls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00281234\n"
    ".type func_00281234, %function\n"
    "func_00281234:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r4\n"
    "    bl func_00280E20\n"
    "    mov r4, r0\n"
    "    ldr r0, [pc, #16]\n"
    "    str r0, [r4]\n"
    "    mov r0, #0\n"
    "    str r0, [r4, #4]\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_00281234, . - func_00281234\n");

/* 0x0028130C — Moderate caller (2 subcalls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0028130C\n"
    ".type func_0028130C, %function\n"
    "func_0028130C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r4\n"
    "    bl func_00280E10\n"
    "    mov r4, r0\n"
    "    ldr r0, [pc, #16]\n"
    "    str r0, [r4]\n"
    "    mov r0, #0\n"
    "    str r0, [r4, #4]\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_0028130C, . - func_0028130C\n");

/* 0x002819B8 — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002819B8\n"
    ".type func_002819B8, %function\n"
    "func_002819B8:\n"
    "    cmp r0, #640\n"
    "    cmpls r1, #480\n"
    "    movhi r0, #0\n"
    "    bhi .L_func_002819B8_002819E8\n"
    "    mul r0, r0, r1\n"
    "    asr r2, r0, #31\n"
    "    add r1, r0, r0, lsl #2\n"
    "    add r0, r0, r2, lsr #29\n"
    "    add r0, r1, r0, asr #3\n"
    "    add r0, r0, #262144\n"
    "    add r0, r0, #31\n"
    "    bic r0, r0, #31\n"
    ".L_func_002819B8_002819E8:\n"
    "    bx lr\n"
    ".size func_002819B8, . - func_002819B8\n");

/* 0x00285C7C — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00285C7C\n"
    ".type func_00285C7C, %function\n"
    "func_00285C7C:\n"
    "    mov r0, r0\n"
    "    cmp r0, #1\n"
    "    push {r4, lr}\n"
    "    bne .L_func_00285C7C_00285C9C\n"
    "    mov r0, r1\n"
    "    bl func_00292E24\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00285C7C_00285CA0\n"
    ".L_func_00285C7C_00285C9C:\n"
    "    mvn r0, #0\n"
    ".L_func_00285C7C_00285CA0:\n"
    "    pop {r4, pc}\n"
    ".size func_00285C7C, . - func_00285C7C\n");

/* 0x00286824 — Complex caller (4 calls) (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00286824\n"
    ".type func_00286824, %function\n"
    "func_00286824:\n"
    "    mov r0, r0\n"
    "    push {r4, lr}\n"
    "    bl func_0028B058\n"
    "    tst r0, #3\n"
    "    mov r4, r0\n"
    "    addne r0, r4, #3\n"
    "    bicne r4, r0, #3\n"
    "    mov r0, #0\n"
    "    bl func_002873B4\n"
    "    add r0, r0, r4\n"
    "    tst r0, #3\n"
    "    addne r0, r0, #3\n"
    "    bicne r0, r0, #3\n"
    "    add r0, r0, #3\n"
    "    pop {r4, pc}\n"
    ".size func_00286824, . - func_00286824\n");

/* 0x002869D8 — Local arithmetic/bitwise computation (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002869D8\n"
    ".type func_002869D8, %function\n"
    "func_002869D8:\n"
    "    ldr r3, [pc, #52]\n"
    "    add r1, r0, #4\n"
    "    push {r4}\n"
    "    add r2, r0, #921600\n"
    "    str r1, [r0]\n"
    "    ldm r3, {r0, r3}\n"
    "    lsl ip, r0, #1\n"
    "    mla r4, r0, r3, r1\n"
    "    mla r0, ip, r3, r1\n"
    "    add r1, r2, #4\n"
    "    stm r1, {r0, r4}\n"
    "    str r0, [r2, #12]\n"
    "    pop {r4}\n"
    "    mov r0, #0\n"
    "    bx lr\n"
    ".size func_002869D8, . - func_002869D8\n");

/* 0x002889D8 — Moderate caller (2 subcalls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002889D8\n"
    ".type func_002889D8, %function\n"
    "func_002889D8:\n"
    "    push {r3, r4, r5, lr}\n"
    "    mov ip, r1\n"
    "    ldr r1, [sp, #16]\n"
    "    mov r4, r2\n"
    "    mov r2, r3\n"
    "    str r1, [sp]\n"
    "    mov r3, ip\n"
    "    mov r1, r4\n"
    "    bl func_0028EA9C\n"
    "    mov r0, #0\n"
    "    pop {r3, r4, r5, pc}\n"
    ".size func_002889D8, . - func_002889D8\n");

/* 0x0028C540 — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0028C540\n"
    ".type func_0028C540, %function\n"
    "func_0028C540:\n"
    "    ldr r2, [pc, #44]\n"
    "    add r0, r0, #1024\n"
    "    add r0, r0, #56\n"
    "    mov r1, #540\n"
    ".L_func_0028C540_0028C550:\n"
    "    ldrb ip, [r0, #-1]\n"
    "    ldrb r3, [r0, #-2]\n"
    "    subs r1, r1, #1\n"
    "    ldrb ip, [r2, ip]\n"
    "    strb ip, [r0, #-1]\n"
    "    ldrb r3, [r2, r3]\n"
    "    strb r3, [r0, #-2]!\n"
    "    bne .L_func_0028C540_0028C550\n"
    "    bx lr\n"
    ".size func_0028C540, . - func_0028C540\n");

/* 0x0028F7B0 — Local arithmetic/bitwise computation (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0028F7B0\n"
    ".type func_0028F7B0, %function\n"
    "func_0028F7B0:\n"
    "    ldr r2, [pc, #40]\n"
    "    mov r3, #2\n"
    "    ldr ip, [r2]\n"
    "    mov r2, #0\n"
    "    str ip, [r0]\n"
    "    ldr ip, [pc, #24]\n"
    "    str ip, [r0, #4]\n"
    "    ldr ip, [pc, #20]\n"
    "    str ip, [r0, #8]\n"
    "    mov r0, r2\n"
    "    str r3, [r1]\n"
    "    bx lr\n"
    ".size func_0028F7B0, . - func_0028F7B0\n");

/* 0x00292E24 — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00292E24\n"
    ".type func_00292E24, %function\n"
    "func_00292E24:\n"
    "    ldr r1, [pc, #32]\n"
    "    ldr r1, [r1]\n"
    "    cmp r1, #0\n"
    "    beq .L_func_00292E24_00292E44\n"
    "    cmp r0, #320\n"
    "    strlsh r0, [r1]\n"
    "    movls r0, #0\n"
    "    bls .L_func_00292E24_00292E48\n"
    ".L_func_00292E24_00292E44:\n"
    "    mvn r0, #0\n"
    ".L_func_00292E24_00292E48:\n"
    "    bx lr\n"
    ".size func_00292E24, . - func_00292E24\n");

/* 0x00297754 — Local arithmetic/bitwise computation (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00297754\n"
    ".type func_00297754, %function\n"
    "func_00297754:\n"
    "    mov ip, #1048576\n"
    "    str ip, [r0, #32]\n"
    "    mov r1, #0\n"
    "    str ip, [r0, #16]\n"
    "    str r1, [r0, #28]\n"
    "    str ip, [r0]\n"
    "    str r1, [r0, #24]\n"
    "    str r1, [r0, #20]\n"
    "    str r1, [r0, #12]\n"
    "    str r1, [r0, #8]\n"
    "    str r1, [r0, #4]\n"
    "    bx lr\n"
    ".size func_00297754, . - func_00297754\n");

/* 0x00297D88 — Local arithmetic/bitwise computation (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00297D88\n"
    ".type func_00297D88, %function\n"
    "func_00297D88:\n"
    "    mov r0, r0\n"
    "    cmp r0, #0\n"
    "    mvn r1, #0\n"
    "    beq .L_func_00297D88_00297DB0\n"
    "    ldr r1, [pc, #24]\n"
    "    vldr s1, [pc, #24]\n"
    "    vldr s0, [r1, #4]\n"
    "    mov r1, #0\n"
    "    vmul.f32 s0, s0, s1\n"
    "    vstr s0, [r0]\n"
    ".L_func_00297D88_00297DB0:\n"
    "    mov r0, r1\n"
    "    bx lr\n"
    ".size func_00297D88, . - func_00297D88\n");

/* 0x00297DC0 — Local arithmetic/bitwise computation (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00297DC0\n"
    ".type func_00297DC0, %function\n"
    "func_00297DC0:\n"
    "    mov r0, r0\n"
    "    cmp r0, #0\n"
    "    mvn r1, #0\n"
    "    beq .L_func_00297DC0_00297DF4\n"
    "    ldr r1, [pc, #36]\n"
    "    vldr s1, [pc, #36]\n"
    "    vldr s0, [r1, #4]\n"
    "    vcmpe.f32 s1, s0\n"
    "    vmrs APSR_nzcv, fpscr\n"
    "    movls r1, #0\n"
    "    movhi r1, #1\n"
    "    strh r1, [r0]\n"
    "    mov r1, #0\n"
    ".L_func_00297DC0_00297DF4:\n"
    "    mov r0, r1\n"
    "    bx lr\n"
    ".size func_00297DC0, . - func_00297DC0\n");

/* 0x002B8EBC — Local arithmetic/bitwise computation (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002B8EBC\n"
    ".type func_002B8EBC, %function\n"
    "func_002B8EBC:\n"
    "    mov r1, #0\n"
    "    mov r2, #1048576\n"
    "    str r1, [r0, #4]\n"
    "    add r3, r0, #12\n"
    "    str r2, [r0]\n"
    "    str r1, [r0, #8]\n"
    "    stm r3, {r1, r2}\n"
    "    str r1, [r0, #20]\n"
    "    str r1, [r0, #24]!\n"
    "    add r0, r0, #4\n"
    "    stm r0, {r1, r2}\n"
    "    bx lr\n"
    ".size func_002B8EBC, . - func_002B8EBC\n");

/* 0x002B8F74 — implemented in src/ctr/nn/cecd/func_002B8F74.c */

/* 0x002B921C — Complex caller (4 calls) (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002B921C\n"
    ".type func_002B921C, %function\n"
    "func_002B921C:\n"
    "    push {r4, r5, r6, lr}\n"
    "    ldr r4, [pc, #40]\n"
    "    mov r0, r4\n"
    "    bl func_00172898\n"
    "    ldr r0, [pc, #32]\n"
    "    ldr r0, [r0, #4]\n"
    "    cmp r0, #0\n"
    "    movne r5, #1\n"
    "    moveq r5, #0\n"
    "    mov r0, r4\n"
    "    bl func_00172938\n"
    "    mov r0, r5\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_002B921C, . - func_002B921C\n");

/* 0x002B92D0 — Complex caller (4 calls) (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002B92D0\n"
    ".type func_002B92D0, %function\n"
    "func_002B92D0:\n"
    "    push {r4, r5, r6, lr}\n"
    "    ldr r4, [pc, #40]\n"
    "    mov r0, r4\n"
    "    bl func_00172898\n"
    "    ldr r0, [pc, #32]\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    movne r5, #1\n"
    "    moveq r5, #0\n"
    "    mov r0, r4\n"
    "    bl func_00172938\n"
    "    mov r0, r5\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_002B92D0, . - func_002B92D0\n");

/* 0x002B9608 — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002B9608\n"
    ".type func_002B9608, %function\n"
    "func_002B9608:\n"
    "    push {r4, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r0, [pc, #36]\n"
    "    str r0, [r4, #128]!\n"
    "    mov r0, #32\n"
    "    str r0, [r4, #4]\n"
    "    ldr r0, [pc, #24]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_002B9608, . - func_002B9608\n");

/* 0x002B96D0 — Local arithmetic/bitwise computation (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002B96D0\n"
    ".type func_002B96D0, %function\n"
    "func_002B96D0:\n"
    "    push {r4, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r1, [pc, #40]\n"
    "    str r1, [r4, #128]!\n"
    "    str r0, [r4, #4]\n"
    "    mov r0, #32\n"
    "    str r0, [r4, #8]\n"
    "    ldr r0, [pc, #24]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_002B96D0, . - func_002B96D0\n");

/* 0x002B9CE0 — Local arithmetic/bitwise computation (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002B9CE0\n"
    ".type func_002B9CE0, %function\n"
    "func_002B9CE0:\n"
    "    mov r0, r0\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r0\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r0, [pc, #36]\n"
    "    str r0, [r4, #128]!\n"
    "    ldr r0, [pc, #32]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    ands r1, r0, #-2147483648\n"
    "    bmi .L_func_002B9CE0_002B9D18\n"
    "    ldrb r0, [r4, #8]\n"
    "    strb r0, [r5]\n"
    "    ldr r0, [r4, #4]\n"
    ".L_func_002B9CE0_002B9D18:\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_002B9CE0, . - func_002B9CE0\n");

/* 0x002B9D98 — Moderate caller (3 subcalls) (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002B9D98\n"
    ".type func_002B9D98, %function\n"
    "func_002B9D98:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r1\n"
    "    mov r1, r2\n"
    "    bl func_002BB4B0\n"
    "    lsrs r2, r0, #31\n"
    "    beq .L_func_002B9D98_002B9DC4\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x2b9dd4\n"
    ".L_func_002B9D98_002B9DC4:\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    mov r1, #0\n"
    "    mov r0, r0\n"
    ".size func_002B9D98, . - func_002B9D98\n");

/* 0x002BA9E0 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BA9E0\n"
    ".type func_002BA9E0, %function\n"
    "func_002BA9E0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldrd r0, [r4]\n"
    "    orrs r2, r0, r1\n"
    "    beq .L_func_002BA9E0_002BAA04\n"
    "    bl func_002BC7C0\n"
    "    mov r0, #0\n"
    "    str r0, [r4]\n"
    "    str r0, [r4, #4]\n"
    ".L_func_002BA9E0_002BAA04:\n"
    "    pop {r4, pc}\n"
    ".size func_002BA9E0, . - func_002BA9E0\n");

/* 0x002BAA20 — Moderate caller (2 subcalls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BAA20\n"
    ".type func_002BAA20, %function\n"
    "func_002BAA20:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldrd r0, [r4]\n"
    "    orrs r2, r0, r1\n"
    "    beq .L_func_002BAA20_002BAA44\n"
    "    bl func_002BC7C0\n"
    "    mov r0, #0\n"
    "    str r0, [r4]\n"
    "    str r0, [r4, #4]\n"
    ".L_func_002BAA20_002BAA44:\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_002BAA20, . - func_002BAA20\n");

/* 0x002BAA74 — Local arithmetic/bitwise computation (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BAA74\n"
    ".type func_002BAA74, %function\n"
    "func_002BAA74:\n"
    "    mov r3, #0\n"
    "    str r3, [r0]\n"
    "    str r3, [r0, #4]\n"
    "    str r3, [r0, #8]\n"
    "    str r3, [r0, #12]\n"
    "    str r3, [r0, #16]\n"
    "    str r3, [r0, #20]\n"
    "    str r3, [r0, #24]\n"
    "    str r3, [r0, #28]\n"
    "    str r3, [r0, #32]\n"
    "    str r3, [r0, #36]\n"
    "    strb r3, [r0, #40]\n"
    "    add r3, r0, #44\n"
    "    stm r3, {r1, r2}\n"
    "    bx lr\n"
    ".size func_002BAA74, . - func_002BAA74\n");

/* 0x002BB0F8 — Moderate caller (2 subcalls) (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BB0F8\n"
    ".type func_002BB0F8, %function\n"
    "func_002BB0F8:\n"
    "    push {r4, lr}\n"
    "    ldr r4, [pc, #36]\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc, #32]\n"
    "    ldr r2, [r4]\n"
    "    add r0, r0, r2, lsl #6\n"
    "    mov r2, #64\n"
    "    bl func_0018A870\n"
    "    ldr r0, [r4]\n"
    "    add r0, r0, #1\n"
    "    str r0, [r4]\n"
    "    pop {r4, pc}\n"
    ".size func_002BB0F8, . - func_002BB0F8\n");

/* 0x002BB314 — Moderate caller (2 subcalls) (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BB314\n"
    ".type func_002BB314, %function\n"
    "func_002BB314:\n"
    "    push {r4, lr}\n"
    "    bl func_0037A58C\n"
    "    and r1, r0, #261120\n"
    "    lsr r1, r1, #10\n"
    "    cmp r1, #17\n"
    "    bne .L_func_002BB314_002BB348\n"
    "    lsl r0, r0, #22\n"
    "    lsr r0, r0, #22\n"
    "    cmp r0, #100\n"
    "    blt .L_func_002BB314_002BB348\n"
    "    cmp r0, #179\n"
    "    ldrle r0, [pc, #8]\n"
    "    ble .L_func_002BB314_002BB34C\n"
    ".L_func_002BB314_002BB348:\n"
    "    mov r0, #0\n"
    ".L_func_002BB314_002BB34C:\n"
    "    pop {r4, pc}\n"
    ".size func_002BB314, . - func_002BB314\n");

/* 0x002BB4B0 — Moderate caller (2 subcalls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BB4B0\n"
    ".type func_002BB4B0, %function\n"
    "func_002BB4B0:\n"
    "    push {r0, r1, r4, lr}\n"
    "    mov r4, r0\n"
    "    add r0, sp, #4\n"
    "    bl func_002BB938\n"
    "    lsrs r1, r0, #31\n"
    "    bne .L_func_002BB4B0_002BB4D4\n"
    "    ldr r0, [sp, #4]\n"
    "    str r0, [r4]\n"
    "    mov r0, #0\n"
    ".L_func_002BB4B0_002BB4D4:\n"
    "    add sp, sp, #8\n"
    "    pop {r4, pc}\n"
    ".size func_002BB4B0, . - func_002BB4B0\n");

/* 0x002BB598 — Complex caller (6 calls) (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BB598\n"
    ".type func_002BB598, %function\n"
    "func_002BB598:\n"
    "    push {r0, r1, r2, r4, r5, lr}\n"
    "    mov r4, r0\n"
    "    add r0, sp, #4\n"
    "    bl func_00635608\n"
    "    cmp r0, #0\n"
    "    bne .L_func_002BB598_002BB5C0\n"
    "    add r0, sp, #4\n"
    "    bl func_00635650\n"
    "    cmp r0, #0\n"
    "    beq .L_func_002BB598_002BB5C8\n"
    ".L_func_002BB598_002BB5C0:\n"
    "    mov r0, r4\n"
    "    bl func_002BB8DC\n"
    ".L_func_002BB598_002BB5C8:\n"
    "    add sp, sp, #12\n"
    "    pop {r4, r5, pc}\n"
    ".size func_002BB598, . - func_002BB598\n");

/* 0x002BB7C8 — Local arithmetic/bitwise computation (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BB7C8\n"
    ".type func_002BB7C8, %function\n"
    "func_002BB7C8:\n"
    "    ldr r0, [r0]\n"
    "    cmp r2, r0\n"
    "    bne .L_func_002BB7C8_002BB7F8\n"
    "    cmp r2, #0\n"
    "    movne r0, #0\n"
    "    beq .L_func_002BB7C8_002BB7F8\n"
    ".L_func_002BB7C8_002BB7E0:\n"
    "    lsrs r2, r0, #31\n"
    "    bne .L_func_002BB7C8_002BB7F4\n"
    "    ldr r0, [pc, #16]\n"
    "    str r0, [r1]\n"
    "    mov r0, #0\n"
    ".L_func_002BB7C8_002BB7F4:\n"
    "    bx lr\n"
    ".L_func_002BB7C8_002BB7F8:\n"
    "    ldr r0, [pc, #4]\n"
    "    b .L_func_002BB7C8_002BB7E0\n"
    ".size func_002BB7C8, . - func_002BB7C8\n");

/* 0x002BCA4C — Complex caller (6 calls) (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BCA4C\n"
    ".type func_002BCA4C, %function\n"
    "func_002BCA4C:\n"
    "    push {lr}\n"
    "    sub sp, sp, #12\n"
    "    bl func_0012746C\n"
    "    str r0, [sp]\n"
    "    add r1, sp, #4\n"
    "    mov r0, sp\n"
    "    bl func_002BF184\n"
    "    mov r1, pc\n"
    "    lsrs r2, r0, #31\n"
    "    blne 0x127c6c\n"
    "    ldrsb r0, [sp, #4]\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_002BCA4C, . - func_002BCA4C\n");

/* 0x002BCA84 — Complex caller (6 calls) (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BCA84\n"
    ".type func_002BCA84, %function\n"
    "func_002BCA84:\n"
    "    push {lr}\n"
    "    sub sp, sp, #12\n"
    "    bl func_0012746C\n"
    "    str r0, [sp]\n"
    "    add r1, sp, #4\n"
    "    mov r0, sp\n"
    "    bl func_002BF1BC\n"
    "    mov r1, pc\n"
    "    lsrs r2, r0, #31\n"
    "    blne 0x127c6c\n"
    "    ldrsb r0, [sp, #4]\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_002BCA84, . - func_002BCA84\n");

/* 0x002BCAB8 — Complex caller (4 calls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BCAB8\n"
    ".type func_002BCAB8, %function\n"
    "func_002BCAB8:\n"
    "    push {r3, lr}\n"
    "    mov r3, r2\n"
    "    mov r2, r1\n"
    "    mov r1, sp\n"
    "    add r0, r0, #4\n"
    "    bl func_0010BBD0\n"
    "    mov r1, pc\n"
    "    lsrs r2, r0, #31\n"
    "    blne 0x127c6c\n"
    "    ldr r0, [sp]\n"
    "    pop {r3, pc}\n"
    ".size func_002BCAB8, . - func_002BCAB8\n");

/* 0x002BCDB8 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BCDB8\n"
    ".type func_002BCDB8, %function\n"
    "func_002BCDB8:\n"
    "    push {r4, r5, r6, lr}\n"
    "    sub sp, sp, #24\n"
    "    add lr, sp, #40\n"
    "    ldm lr, {r4, r5, r6, ip}\n"
    "    stm sp, {r3, r4, r5, r6, ip}\n"
    "    mov r3, r2\n"
    "    mov r2, #0\n"
    "    bl func_002BCCE4\n"
    "    add sp, sp, #24\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_002BCDB8, . - func_002BCDB8\n");

/* 0x002BD1D8 — Complex caller (5 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BD1D8\n"
    ".type func_002BD1D8, %function\n"
    "func_002BD1D8:\n"
    "    push {r4, lr}\n"
    "    ldr r4, [pc, #28]\n"
    "    mov r0, r4\n"
    "    bl func_00366424\n"
    "    mov r1, pc\n"
    "    lsrs r2, r0, #31\n"
    "    blne 0x127c6c\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x366344\n"
    ".size func_002BD1D8, . - func_002BD1D8\n");

/* 0x002BD508 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BD508\n"
    ".type func_002BD508, %function\n"
    "func_002BD508:\n"
    "    push {r4, lr}\n"
    "    sub sp, sp, #16\n"
    "    add lr, sp, #24\n"
    "    ldm lr, {r4, ip}\n"
    "    stm sp, {r3, r4, ip}\n"
    "    mov r3, r2\n"
    "    mov r2, #0\n"
    "    bl func_002BD368\n"
    "    add sp, sp, #16\n"
    "    pop {r4, pc}\n"
    ".size func_002BD508, . - func_002BD508\n");

/* 0x002BEB14 — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BEB14\n"
    ".type func_002BEB14, %function\n"
    "func_002BEB14:\n"
    "    push {r4, lr}\n"
    "    add r4, r0, #4\n"
    "    ldr r0, [r0, #4]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_002BEB14_002BEB34\n"
    "    svc 0x00000023\n"
    "    mov r0, #0\n"
    "    str r0, [r4]\n"
    ".L_func_002BEB14_002BEB34:\n"
    "    sub r0, r4, #4\n"
    "    pop {r4, pc}\n"
    ".size func_002BEB14, . - func_002BEB14\n");

/* 0x002BECB0 — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BECB0\n"
    ".type func_002BECB0, %function\n"
    "func_002BECB0:\n"
    "    push {r4, lr}\n"
    "    add r4, r0, #4\n"
    "    ldr r0, [r0, #4]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_002BECB0_002BECD0\n"
    "    svc 0x00000023\n"
    "    mov r0, #0\n"
    "    str r0, [r4]\n"
    ".L_func_002BECB0_002BECD0:\n"
    "    sub r0, r4, #4\n"
    "    pop {r4, pc}\n"
    ".size func_002BECB0, . - func_002BECB0\n");

/* 0x002BF184 — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BF184\n"
    ".type func_002BF184, %function\n"
    "func_002BF184:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r1\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r1, [pc, #32]\n"
    "    str r1, [r4, #128]!\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    ands r1, r0, #-2147483648\n"
    "    bmi .L_func_002BF184_002BF1B4\n"
    "    ldrb r0, [r4, #8]\n"
    "    strb r0, [r5]\n"
    "    ldr r0, [r4, #4]\n"
    ".L_func_002BF184_002BF1B4:\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_002BF184, . - func_002BF184\n");

/* 0x002BF1BC — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BF1BC\n"
    ".type func_002BF1BC, %function\n"
    "func_002BF1BC:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r1\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r1, [pc, #32]\n"
    "    str r1, [r4, #128]!\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    ands r1, r0, #-2147483648\n"
    "    bmi .L_func_002BF1BC_002BF1EC\n"
    "    ldrb r0, [r4, #8]\n"
    "    strb r0, [r5]\n"
    "    ldr r0, [r4, #4]\n"
    ".L_func_002BF1BC_002BF1EC:\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_002BF1BC, . - func_002BF1BC\n");

/* 0x002BF2F4 — Local arithmetic/bitwise computation (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BF2F4\n"
    ".type func_002BF2F4, %function\n"
    "func_002BF2F4:\n"
    "    push {r4, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r2, [pc, #40]\n"
    "    str r2, [r4, #128]!\n"
    "    ldrd r2, [r1]\n"
    "    ldr r1, [r1, #8]\n"
    "    str r1, [r4, #12]\n"
    "    strd r2, [r4, #4]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_002BF2F4, . - func_002BF2F4\n");

/* 0x002BF508 — Local arithmetic/bitwise computation (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BF508\n"
    ".type func_002BF508, %function\n"
    "func_002BF508:\n"
    "    push {r4, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r2, [pc, #28]\n"
    "    str r2, [r4, #128]!\n"
    "    str r1, [r4, #4]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_002BF508, . - func_002BF508\n");

/* 0x002BF538 — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BF538\n"
    ".type func_002BF538, %function\n"
    "func_002BF538:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r1\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r1, [pc, #32]\n"
    "    str r1, [r4, #128]!\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    ands r1, r0, #-2147483648\n"
    "    bmi .L_func_002BF538_002BF568\n"
    "    ldr r0, [r4, #12]\n"
    "    str r0, [r5]\n"
    "    ldr r0, [r4, #4]\n"
    ".L_func_002BF538_002BF568:\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_002BF538, . - func_002BF538\n");

/* 0x002BF5C8 — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BF5C8\n"
    ".type func_002BF5C8, %function\n"
    "func_002BF5C8:\n"
    "    push {r4, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r1, [pc, #24]\n"
    "    str r1, [r4, #128]!\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_002BF5C8, . - func_002BF5C8\n");

/* 0x002BF654 — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BF654\n"
    ".type func_002BF654, %function\n"
    "func_002BF654:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r1\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r1, [pc, #32]\n"
    "    str r1, [r4, #128]!\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    ands r1, r0, #-2147483648\n"
    "    bmi .L_func_002BF654_002BF684\n"
    "    ldrd r0, [r4, #8]\n"
    "    strd r0, [r5]\n"
    "    ldr r0, [r4, #4]\n"
    ".L_func_002BF654_002BF684:\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_002BF654, . - func_002BF654\n");

/* 0x002BF6E0 — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BF6E0\n"
    ".type func_002BF6E0, %function\n"
    "func_002BF6E0:\n"
    "    push {r4, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r1, [pc, #24]\n"
    "    str r1, [r4, #128]!\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_002BF6E0, . - func_002BF6E0\n");

/* 0x002C0928 — Moderate caller (2 subcalls) (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C0928\n"
    ".type func_002C0928, %function\n"
    "func_002C0928:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [pc, #32]\n"
    "    sub sp, sp, #8\n"
    "    mov r2, #0\n"
    "    ldr r1, [r0]\n"
    "    mov r0, sp\n"
    "    bl func_0018A768\n"
    "    ldrd r0, [sp]\n"
    "    strd r0, [r4]\n"
    "    add sp, sp, #8\n"
    "    pop {r4, pc}\n"
    ".size func_002C0928, . - func_002C0928\n");

/* 0x002C095C — Moderate caller (2 subcalls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C095C\n"
    ".type func_002C095C, %function\n"
    "func_002C095C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0016AAE4\n"
    "    ldr r0, [r4, #20]!\n"
    "    cmp r0, #0\n"
    "    beq .L_func_002C095C_002C0980\n"
    "    svc 0x00000023\n"
    "    mov r0, #0\n"
    "    str r0, [r4]\n"
    ".L_func_002C095C_002C0980:\n"
    "    sub r0, r4, #20\n"
    "    pop {r4, pc}\n"
    ".size func_002C095C, . - func_002C095C\n");

/* 0x002C0C1C — Moderate caller (2 subcalls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C0C1C\n"
    ".type func_002C0C1C, %function\n"
    "func_002C0C1C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_002C0BC0\n"
    "    ldr r0, [r4, #20]!\n"
    "    cmp r0, #0\n"
    "    beq .L_func_002C0C1C_002C0C40\n"
    "    svc 0x00000023\n"
    "    mov r0, #0\n"
    "    str r0, [r4]\n"
    ".L_func_002C0C1C_002C0C40:\n"
    "    sub r0, r4, #20\n"
    "    pop {r4, pc}\n"
    ".size func_002C0C1C, . - func_002C0C1C\n");

/* 0x002C0DAC — Local arithmetic/bitwise computation (size 40 B) */
/* 0x002C0E04 — Local arithmetic/bitwise computation (size 40 B) */
/* 0x002C0E2C — Local arithmetic/bitwise computation (size 40 B) */
/* 0x002C0EF0 — Moderate caller (2 subcalls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C0EF0\n"
    ".type func_002C0EF0, %function\n"
    "func_002C0EF0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0016AB64\n"
    "    ldr r0, [r4]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_002C0EF0_002C0F14\n"
    "    svc 0x00000023\n"
    "    mov r0, #0\n"
    "    str r0, [r4]\n"
    ".L_func_002C0EF0_002C0F14:\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_002C0EF0, . - func_002C0EF0\n");

/* 0x002C1468 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C1468\n"
    ".type func_002C1468, %function\n"
    "func_002C1468:\n"
    "    ldr r0, [pc, #32]\n"
    "    push {r4, lr}\n"
    "    ldrb r0, [r0]\n"
    "    cmp r0, #0\n"
    "    bne .L_func_002C1468_002C1488\n"
    "    bl func_002C3A5C\n"
    "    cmp r0, #0\n"
    "    beq .L_func_002C1468_002C148C\n"
    ".L_func_002C1468_002C1488:\n"
    "    mov r0, #1\n"
    ".L_func_002C1468_002C148C:\n"
    "    pop {r4, pc}\n"
    ".size func_002C1468, . - func_002C1468\n");

/* 0x002C3CC8 — Moderate caller (2 subcalls) (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C3CC8\n"
    ".type func_002C3CC8, %function\n"
    "func_002C3CC8:\n"
    "    push {r4, lr}\n"
    "    ldr r4, [pc, #40]\n"
    "    ldr r0, [r4]\n"
    "    cmp r0, #0\n"
    "    bne .L_func_002C3CC8_002C3CF4\n"
    ".L_func_002C3CC8_002C3CDC:\n"
    "    ldr r0, [pc, #28]\n"
    "    mov r1, #0\n"
    "    bl func_001468F0\n"
    "    ldr r0, [r4]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_002C3CC8_002C3CDC\n"
    ".L_func_002C3CC8_002C3CF4:\n"
    "    mov r0, #0\n"
    "    pop {r4, pc}\n"
    ".size func_002C3CC8, . - func_002C3CC8\n");

/* 0x002C3D04 — Complex caller (5 calls) (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C3D04\n"
    ".type func_002C3D04, %function\n"
    "func_002C3D04:\n"
    "    push {r4, lr}\n"
    "    bl func_00138354\n"
    "    lsrs r1, r0, #31\n"
    "    bne .L_func_002C3D04_002C3D34\n"
    "    ldr r0, [pc, #28]\n"
    "    bl func_002FEEBC\n"
    "    mov r2, r0\n"
    "    ldr r1, [pc, #16]\n"
    "    ldr r0, [pc, #16]\n"
    "    pop {r4, lr}\n"
    "    mov r3, #0\n"
    "    b 0x138478\n"
    ".L_func_002C3D04_002C3D34:\n"
    "    pop {r4, pc}\n"
    ".size func_002C3D04, . - func_002C3D04\n");

/* 0x002C4D74 — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C4D74\n"
    ".type func_002C4D74, %function\n"
    "func_002C4D74:\n"
    "    movs r1, r0\n"
    "    beq .L_func_002C4D74_002C4D98\n"
    "    ldr r0, [pc, #24]\n"
    "    ldr r0, [r0, #4]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_002C4D74_002C4D98\n"
    "    ldr r2, [r0]\n"
    "    ldr r2, [r2, #4]\n"
    "    bx r2\n"
    ".L_func_002C4D74_002C4D98:\n"
    "    bx lr\n"
    ".size func_002C4D74, . - func_002C4D74\n");

/* 0x002C4DE4 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C4DE4\n"
    ".type func_002C4DE4, %function\n"
    "func_002C4DE4:\n"
    "    push {r4, lr}\n"
    "    cmp r1, #0\n"
    "    mov r4, r0\n"
    "    beq .L_func_002C4DE4_002C4DFC\n"
    "    bl func_0013CE74\n"
    "    b .L_func_002C4DE4_002C4E04\n"
    ".L_func_002C4DE4_002C4DFC:\n"
    "    nop\n"
    "    bl func_0014E6F8\n"
    ".L_func_002C4DE4_002C4E04:\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_002C4DE4, . - func_002C4DE4\n");

/* 0x002C4E0C — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C4E0C\n"
    ".type func_002C4E0C, %function\n"
    "func_002C4E0C:\n"
    "    push {r4, lr}\n"
    "    cmp r1, #0\n"
    "    mov r4, r0\n"
    "    beq .L_func_002C4E0C_002C4E24\n"
    "    bl func_0013CE74\n"
    "    b .L_func_002C4E0C_002C4E2C\n"
    ".L_func_002C4E0C_002C4E24:\n"
    "    nop\n"
    "    bl func_0014E6F8\n"
    ".L_func_002C4E0C_002C4E2C:\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_002C4E0C, . - func_002C4E0C\n");

/* 0x002C4E48 — Local arithmetic/bitwise computation (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C4E48\n"
    ".type func_002C4E48, %function\n"
    "func_002C4E48:\n"
    "    mov ip, r0\n"
    "    ldr r0, [pc, #32]\n"
    "    mov r2, r1\n"
    "    ldr r0, [r0, #4]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_002C4E48_002C4E70\n"
    "    ldr r1, [r0]\n"
    "    ldr r3, [r1]\n"
    "    mov r1, ip\n"
    "    bx r3\n"
    ".L_func_002C4E48_002C4E70:\n"
    "    bx lr\n"
    ".size func_002C4E48, . - func_002C4E48\n");

/* 0x002C4E78 — Complex caller (4 calls) (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C4E78\n"
    ".type func_002C4E78, %function\n"
    "func_002C4E78:\n"
    "    ldr r0, [pc, #48]\n"
    "    push {r3, lr}\n"
    "    mov r2, #720896\n"
    "    mov r1, #4\n"
    "    ldr r0, [r0]\n"
    "    str r0, [sp]\n"
    "    mov r0, sp\n"
    "    bl func_00127BB8\n"
    "    mov r1, pc\n"
    "    lsrs r2, r0, #31\n"
    "    blne 0x127c6c\n"
    "    ldr r0, [sp]\n"
    "    lsr r0, r0, #24\n"
    "    pop {r3, pc}\n"
    ".size func_002C4E78, . - func_002C4E78\n");

/* 0x002C4F50 — Complex caller (4 calls) (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C4F50\n"
    ".type func_002C4F50, %function\n"
    "func_002C4F50:\n"
    "    push {lr}\n"
    "    sub sp, sp, #196\n"
    "    mov r2, #786432\n"
    "    mov r1, #192\n"
    "    mov r0, sp\n"
    "    bl func_00127BB8\n"
    "    mov r1, pc\n"
    "    lsrs r2, r0, #31\n"
    "    blne 0x127c6c\n"
    "    ldr r0, [sp]\n"
    "    add sp, sp, #196\n"
    "    and r0, r0, #32\n"
    "    lsr r0, r0, #5\n"
    "    pop {pc}\n"
    ".size func_002C4F50, . - func_002C4F50\n");

/* 0x002C4FE8 — Complex caller (4 calls) (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C4FE8\n"
    ".type func_002C4FE8, %function\n"
    "func_002C4FE8:\n"
    "    push {lr}\n"
    "    sub sp, sp, #12\n"
    "    mov r0, #0\n"
    "    mov r1, r0\n"
    "    strd r0, [sp]\n"
    "    mov r2, #589824\n"
    "    mov r1, #8\n"
    "    mov r0, sp\n"
    "    bl func_00127BB8\n"
    "    mov r1, pc\n"
    "    lsrs r2, r0, #31\n"
    "    blne 0x127c6c\n"
    "    ldrd r0, [sp]\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_002C4FE8, . - func_002C4FE8\n");

/* 0x002C5024 — Moderate caller (3 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C5024\n"
    ".type func_002C5024, %function\n"
    "func_002C5024:\n"
    "    mov r2, #720896\n"
    "    mov r1, #4\n"
    "    push {r4, lr}\n"
    "    bl func_00127BB8\n"
    "    mov r1, pc\n"
    "    lsrs r2, r0, #31\n"
    "    beq .L_func_002C5024_002C5048\n"
    "    pop {r4, lr}\n"
    "    b 0x127c6c\n"
    ".L_func_002C5024_002C5048:\n"
    "    pop {r4, pc}\n"
    ".size func_002C5024, . - func_002C5024\n");

/* 0x002C504C — Complex caller (4 calls) (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C504C\n"
    ".type func_002C504C, %function\n"
    "func_002C504C:\n"
    "    push {lr}\n"
    "    sub sp, sp, #196\n"
    "    mov r2, #786432\n"
    "    mov r1, #192\n"
    "    mov r0, sp\n"
    "    bl func_00127BB8\n"
    "    mov r1, pc\n"
    "    lsrs r2, r0, #31\n"
    "    blne 0x127c6c\n"
    "    ldr r0, [sp]\n"
    "    add sp, sp, #196\n"
    "    and r0, r0, #16\n"
    "    lsr r0, r0, #4\n"
    "    pop {pc}\n"
    ".size func_002C504C, . - func_002C504C\n");

/* 0x002C533C — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C533C\n"
    ".type func_002C533C, %function\n"
    "func_002C533C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r0, #24]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_002C533C_002C5360\n"
    "    add r0, r4, #24\n"
    "    bl func_002C53C8\n"
    "    mov r0, #0\n"
    "    str r0, [r4, #24]\n"
    ".L_func_002C533C_002C5360:\n"
    "    pop {r4, pc}\n"
    ".size func_002C533C, . - func_002C533C\n");

/* 0x002C55DC — Complex caller (4 calls) (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C55DC\n"
    ".type func_002C55DC, %function\n"
    "func_002C55DC:\n"
    "    push {r2, r3, r4, r5, r6, lr}\n"
    "    mov r6, r0\n"
    "    mov r4, r2\n"
    "    mov r5, r3\n"
    "    mov r1, #0\n"
    "    mov r0, sp\n"
    "    bl func_002C5610\n"
    "    strd r4, [sp]\n"
    "    mov r2, #8\n"
    "    mov r1, sp\n"
    "    mov r0, r6\n"
    "    bl func_002FFF84\n"
    "    pop {r2, r3, r4, r5, r6, pc}\n"
    ".size func_002C55DC, . - func_002C55DC\n");

/* 0x002C5700 — Local arithmetic/bitwise computation (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C5700\n"
    ".type func_002C5700, %function\n"
    "func_002C5700:\n"
    "    mov r0, r0\n"
    "    push {r4, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r1, [pc, #40]\n"
    "    str r1, [r4, #128]!\n"
    "    str r0, [r4, #4]\n"
    "    mov r0, #32\n"
    "    str r0, [r4, #8]\n"
    "    ldr r0, [pc, #24]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_002C5700, . - func_002C5700\n");

/* 0x002C5744 — Local arithmetic/bitwise computation (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C5744\n"
    ".type func_002C5744, %function\n"
    "func_002C5744:\n"
    "    mov r0, r0\n"
    "    push {r4, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r0, [pc, #36]\n"
    "    str r0, [r4, #128]!\n"
    "    mov r0, #32\n"
    "    str r0, [r4, #4]\n"
    "    ldr r0, [pc, #24]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_002C5744, . - func_002C5744\n");

/* 0x002C5914 — Moderate caller (3 subcalls) (size 48 B) */
/* 0x002C59AC — Moderate caller (2 subcalls) (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C59AC\n"
    ".type func_002C59AC, %function\n"
    "func_002C59AC:\n"
    "    push {r3, r4, r5, lr}\n"
    "    mov r4, r0\n"
    "    ldrb r0, [r1]\n"
    "    mov r1, sp\n"
    "    mov r2, #1\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    "    strb r0, [sp]\n"
    "    ldr r0, [r4, #8]\n"
    "    mvn r3, #0\n"
    "    bl func_0031AEB4\n"
    "    mov r0, r4\n"
    "    pop {r3, r4, r5, pc}\n"
    ".size func_002C59AC, . - func_002C59AC\n");

/* 0x002C5B34 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C5B34\n"
    ".type func_002C5B34, %function\n"
    "func_002C5B34:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r1\n"
    "    ldrb r1, [r0, #100]\n"
    "    mov r4, r0\n"
    "    cmp r1, #0\n"
    "    bleq 0x2c64dc\n"
    "    mov r0, #0\n"
    "    strb r5, [r4, #8]\n"
    "    strb r0, [r4, #101]\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_002C5B34, . - func_002C5B34\n");

/* 0x002C5DF4 — Moderate caller (2 subcalls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C5DF4\n"
    ".type func_002C5DF4, %function\n"
    "func_002C5DF4:\n"
    "    mov r3, r1\n"
    "    ldr r1, [pc, #32]\n"
    "    push {lr}\n"
    "    sub sp, sp, #12\n"
    "    ldr r1, [r1, #356]\n"
    "    add r2, r1, #20\n"
    "    mov r1, r0\n"
    "    mov r0, sp\n"
    "    bl func_002C5E54\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_002C5DF4, . - func_002C5DF4\n");

/* 0x002C5E24 — Moderate caller (2 subcalls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C5E24\n"
    ".type func_002C5E24, %function\n"
    "func_002C5E24:\n"
    "    mov r3, r1\n"
    "    ldr r1, [pc, #32]\n"
    "    push {lr}\n"
    "    sub sp, sp, #12\n"
    "    ldr r1, [r1, #356]\n"
    "    add r2, r1, #60\n"
    "    mov r1, r0\n"
    "    mov r0, sp\n"
    "    bl func_002C5E54\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_002C5E24, . - func_002C5E24\n");

/* 0x002C6040 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C6040\n"
    ".type func_002C6040, %function\n"
    "func_002C6040:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r1\n"
    "    mov r4, r0\n"
    "    bl func_00637160\n"
    "    ldr r0, [r4, #4]\n"
    "    rev16 r1, r5\n"
    "    strh r1, [r0, #6]\n"
    "    mov r0, #0\n"
    "    strb r0, [r4, #101]\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_002C6040, . - func_002C6040\n");

/* 0x002C6068 — Moderate caller (2 subcalls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C6068\n"
    ".type func_002C6068, %function\n"
    "func_002C6068:\n"
    "    mov r3, r1\n"
    "    ldr r1, [pc, #32]\n"
    "    push {lr}\n"
    "    sub sp, sp, #12\n"
    "    ldr r1, [r1, #356]\n"
    "    add r2, r1, #12\n"
    "    mov r1, r0\n"
    "    mov r0, sp\n"
    "    bl func_002C5E54\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_002C6068, . - func_002C6068\n");

/* 0x002C60D8 — Moderate caller (2 subcalls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C60D8\n"
    ".type func_002C60D8, %function\n"
    "func_002C60D8:\n"
    "    mov r3, r1\n"
    "    ldr r1, [pc, #32]\n"
    "    push {lr}\n"
    "    sub sp, sp, #12\n"
    "    ldr r1, [r1, #356]\n"
    "    add r2, r1, #28\n"
    "    mov r1, r0\n"
    "    mov r0, sp\n"
    "    bl func_002C5E54\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_002C60D8, . - func_002C60D8\n");

/* 0x002C6108 — Moderate caller (2 subcalls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C6108\n"
    ".type func_002C6108, %function\n"
    "func_002C6108:\n"
    "    mov r3, r1\n"
    "    ldr r1, [pc, #32]\n"
    "    push {lr}\n"
    "    sub sp, sp, #12\n"
    "    ldr r1, [r1, #356]\n"
    "    add r2, r1, #76\n"
    "    mov r1, r0\n"
    "    mov r0, sp\n"
    "    bl func_002C5E54\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_002C6108, . - func_002C6108\n");

/* 0x002C6138 — Moderate caller (2 subcalls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C6138\n"
    ".type func_002C6138, %function\n"
    "func_002C6138:\n"
    "    mov r3, r1\n"
    "    ldr r1, [pc, #32]\n"
    "    push {lr}\n"
    "    sub sp, sp, #12\n"
    "    ldr r1, [r1, #356]\n"
    "    add r2, r1, #36\n"
    "    mov r1, r0\n"
    "    mov r0, sp\n"
    "    bl func_002C5E54\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_002C6138, . - func_002C6138\n");

/* 0x002C6168 — Moderate caller (2 subcalls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C6168\n"
    ".type func_002C6168, %function\n"
    "func_002C6168:\n"
    "    mov r3, r1\n"
    "    ldr r1, [pc, #32]\n"
    "    push {lr}\n"
    "    sub sp, sp, #12\n"
    "    ldr r1, [r1, #356]\n"
    "    add r2, r1, #68\n"
    "    mov r1, r0\n"
    "    mov r0, sp\n"
    "    bl func_002C5E54\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_002C6168, . - func_002C6168\n");

/* 0x002C6198 — Moderate caller (2 subcalls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C6198\n"
    ".type func_002C6198, %function\n"
    "func_002C6198:\n"
    "    mov r3, r1\n"
    "    ldr r1, [pc, #32]\n"
    "    push {lr}\n"
    "    sub sp, sp, #12\n"
    "    ldr r1, [r1, #356]\n"
    "    add r2, r1, #84\n"
    "    mov r1, r0\n"
    "    mov r0, sp\n"
    "    bl func_002C5E54\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_002C6198, . - func_002C6198\n");

/* 0x002C61C8 — Moderate caller (2 subcalls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C61C8\n"
    ".type func_002C61C8, %function\n"
    "func_002C61C8:\n"
    "    mov r3, r1\n"
    "    ldr r1, [pc, #32]\n"
    "    push {lr}\n"
    "    sub sp, sp, #12\n"
    "    ldr r1, [r1, #356]\n"
    "    add r2, r1, #52\n"
    "    mov r1, r0\n"
    "    mov r0, sp\n"
    "    bl func_002C5E54\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_002C61C8, . - func_002C61C8\n");

/* 0x002C61F8 — Moderate caller (2 subcalls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C61F8\n"
    ".type func_002C61F8, %function\n"
    "func_002C61F8:\n"
    "    mov r3, r1\n"
    "    ldr r1, [pc, #32]\n"
    "    push {lr}\n"
    "    sub sp, sp, #12\n"
    "    ldr r1, [r1, #356]\n"
    "    add r2, r1, #92\n"
    "    mov r1, r0\n"
    "    mov r0, sp\n"
    "    bl func_002C5E54\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_002C61F8, . - func_002C61F8\n");

/* 0x002C6C74 — Moderate caller (2 subcalls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C6C74\n"
    ".type func_002C6C74, %function\n"
    "func_002C6C74:\n"
    "    mov r3, r1\n"
    "    ldr r1, [pc, #32]\n"
    "    push {lr}\n"
    "    sub sp, sp, #12\n"
    "    ldr r1, [r1, #356]\n"
    "    add r2, r1, #44\n"
    "    mov r1, r0\n"
    "    mov r0, sp\n"
    "    bl func_002C5E54\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_002C6C74, . - func_002C6C74\n");

/* 0x002C7418 — Moderate caller (2 subcalls) (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C7418\n"
    ".type func_002C7418, %function\n"
    "func_002C7418:\n"
    "    push {lr}\n"
    "    sub sp, sp, #12\n"
    "    ldrd r2, [r1]\n"
    "    ldr r1, [r1, #8]\n"
    "    strd r2, [sp]\n"
    "    str r1, [sp, #8]\n"
    "    mov r3, #1\n"
    "    mov r2, sp\n"
    "    mov r1, #3\n"
    "    bl func_002C7264\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_002C7418, . - func_002C7418\n");

/* 0x002C7448 — Moderate caller (2 subcalls) (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C7448\n"
    ".type func_002C7448, %function\n"
    "func_002C7448:\n"
    "    push {lr}\n"
    "    sub sp, sp, #12\n"
    "    ldrd r2, [r1]\n"
    "    ldr r1, [r1, #8]\n"
    "    strd r2, [sp]\n"
    "    str r1, [sp, #8]\n"
    "    mov r3, #1\n"
    "    mov r2, sp\n"
    "    mov r1, #2\n"
    "    bl func_002C7264\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_002C7448, . - func_002C7448\n");

/* 0x002C7AD8 — Moderate caller (3 subcalls) (size 48 B) */
/* 0x002C7F1C — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C7F1C\n"
    ".type func_002C7F1C, %function\n"
    "func_002C7F1C:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r1\n"
    "    ldr r1, [r0]\n"
    "    mov r4, r0\n"
    "    mov r0, r5\n"
    "    bl func_002C7F10\n"
    "    ldrh r1, [r4, #4]\n"
    "    mov r0, r5\n"
    "    pop {r4, r5, r6, lr}\n"
    "    mov r0, r0\n"
    ".size func_002C7F1C, . - func_002C7F1C\n");

/* 0x002C7F70 — Local arithmetic/bitwise computation (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C7F70\n"
    ".type func_002C7F70, %function\n"
    "func_002C7F70:\n"
    "    ldr r3, [pc, #36]\n"
    "    mov ip, #0\n"
    "    rev r1, r1\n"
    "    str r3, [r0]\n"
    "    mov r3, #2\n"
    "    str ip, [r0, #4]\n"
    "    strb r3, [r0, #5]\n"
    "    str r1, [r0, #8]\n"
    "    rev16 r1, r2\n"
    "    strh r1, [r0, #6]\n"
    "    bx lr\n"
    ".size func_002C7F70, . - func_002C7F70\n");

/* 0x002C9860 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C9860\n"
    ".type func_002C9860, %function\n"
    "func_002C9860:\n"
    "    push {r4, lr}\n"
    "    mov r0, r1\n"
    "    mov r4, r1\n"
    "    ldrb r1, [r1, #100]\n"
    "    cmp r1, #0\n"
    "    bleq 0x2c64dc\n"
    "    ldrb r0, [r4, #8]\n"
    "    cmp r0, #1\n"
    "    movne r0, #0\n"
    "    pop {r4, pc}\n"
    ".size func_002C9860, . - func_002C9860\n");

/* 0x002CB168 — Moderate caller (3 subcalls) (size 48 B) */
/* 0x002CFCD8 — Local arithmetic/bitwise computation (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002CFCD8\n"
    ".type func_002CFCD8, %function\n"
    "func_002CFCD8:\n"
    "    push {r4}\n"
    "    ldr r4, [pc, #48]\n"
    "    mov ip, #256\n"
    "    add r1, r0, #16\n"
    "    stmib r0, {r1, ip}\n"
    "    mov r2, #0\n"
    "    str r4, [r0]\n"
    "    strh r2, [r0, #16]\n"
    "    mov r3, #1\n"
    "    strb r2, [r0, #528]\n"
    "    strb r3, [r0, #529]\n"
    "    strb r3, [r0, #530]\n"
    "    str r1, [r0, #12]\n"
    "    pop {r4}\n"
    "    bx lr\n"
    ".size func_002CFCD8, . - func_002CFCD8\n");

/* 0x002CFD18 — Moderate caller (3 subcalls) (size 48 B) */
/* 0x002CFE0C — Moderate caller (2 subcalls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002CFE0C\n"
    ".type func_002CFE0C, %function\n"
    "func_002CFE0C:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r0\n"
    "    mov r0, r1\n"
    "    mov r4, r1\n"
    "    ldrb r1, [r1, #101]\n"
    "    cmp r1, #0\n"
    "    bleq 0x2c66c0\n"
    "    ldr r1, [r4, #96]\n"
    "    mov r0, r5\n"
    "    pop {r4, r5, r6, lr}\n"
    "    mov r0, r0\n"
    ".size func_002CFE0C, . - func_002CFE0C\n");

/* 0x002D0394 — Single function call wrapper / thunk (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002D0394\n"
    ".type func_002D0394, %function\n"
    "func_002D0394:\n"
    "    push {r3, r4, r5, lr}\n"
    "    ldr ip, [r0]\n"
    "    ldr r4, [sp, #16]\n"
    "    ldr ip, [ip, #24]\n"
    "    blx ip\n"
    "    strh r0, [sp]\n"
    "    strh r0, [r4]\n"
    "    mov r1, #2\n"
    "    mov r0, #1\n"
    "    str r1, [r4, #16]\n"
    "    pop {r3, r4, r5, pc}\n"
    ".size func_002D0394, . - func_002D0394\n");

/* 0x002D1A1C — Moderate caller (2 subcalls) (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002D1A1C\n"
    ".type func_002D1A1C, %function\n"
    "func_002D1A1C:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    ldrb r0, [r0, #620]\n"
    "    mov r5, r1\n"
    "    cmp r0, #0\n"
    "    movne r0, #0\n"
    "    strneb r0, [r4, #620]\n"
    "    bne .L_func_002D1A1C_002D1A54\n"
    "    cmp r2, #0\n"
    "    movne r0, r4\n"
    "    streq r5, [r4, #192]\n"
    "    blne 0x2d1aec\n"
    "    cmp r5, #2\n"
    "    strneb r5, [r4, #330]\n"
    ".L_func_002D1A1C_002D1A54:\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_002D1A1C, . - func_002D1A1C\n");

/* 0x002D7228 — Moderate caller (3 subcalls) (size 48 B) */
/* 0x002D91E0 — Moderate caller (3 subcalls) (size 48 B) */
/* 0x002D94D4 — Complex caller (3 calls, vtable) (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002D94D4\n"
    ".type func_002D94D4, %function\n"
    "func_002D94D4:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r2\n"
    "    mov r0, r2\n"
    "    bl func_0031B4A4\n"
    "    ldr r0, [r4]\n"
    "    mov r1, r5\n"
    "    ldr r2, [r0, #20]\n"
    "    mov r0, r4\n"
    "    blx r2\n"
    "    mov r0, #0\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_002D94D4, . - func_002D94D4\n");

/* 0x002D9524 — Complex caller (3 calls, vtable) (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002D9524\n"
    ".type func_002D9524, %function\n"
    "func_002D9524:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r2\n"
    "    mov r0, r2\n"
    "    bl func_0031B4A4\n"
    "    ldr r0, [r4]\n"
    "    mov r1, r5\n"
    "    ldr r2, [r0, #12]\n"
    "    mov r0, r4\n"
    "    blx r2\n"
    "    mov r0, #0\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_002D9524, . - func_002D9524\n");

/* 0x002D96D0 — Moderate caller (2 subcalls) (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002D96D0\n"
    ".type func_002D96D0, %function\n"
    "func_002D96D0:\n"
    "    push {r0, r1, r2, r3, r4, r5, lr}\n"
    "    sub sp, sp, #20\n"
    "    add r4, sp, #48\n"
    "    add r5, sp, #64\n"
    "    ldm r4, {r3, ip}\n"
    "    add r4, sp, #56\n"
    "    strb r2, [sp, #16]\n"
    "    add r2, sp, #16\n"
    "    stm sp, {r3, ip}\n"
    "    add r3, sp, #32\n"
    "    add r0, r0, #16\n"
    "    strd r4, [sp, #8]\n"
    "    bl func_00305494\n"
    "    add sp, sp, #36\n"
    "    pop {r4, r5, pc}\n"
    ".size func_002D96D0, . - func_002D96D0\n");

/* 0x002D9A18 — Complex caller (4 calls) (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002D9A18\n"
    ".type func_002D9A18, %function\n"
    "func_002D9A18:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_002DC490\n"
    "    cmp r0, #0\n"
    "    beq .L_func_002D9A18_002D9A48\n"
    "    add r1, r4, #16\n"
    "    mov r0, r4\n"
    "    bl func_002F0D6C\n"
    "    cmp r0, #0\n"
    "    beq .L_func_002D9A18_002D9A48\n"
    "    mov r0, #1\n"
    "    strb r0, [r4, #13]\n"
    ".L_func_002D9A18_002D9A48:\n"
    "    pop {r4, pc}\n"
    ".size func_002D9A18, . - func_002D9A18\n");

/* 0x002D9A4C — Moderate caller (2 subcalls) (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002D9A4C\n"
    ".type func_002D9A4C, %function\n"
    "func_002D9A4C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_002DC510\n"
    "    cmp r0, #0\n"
    "    beq .L_func_002D9A4C_002D9A80\n"
    "    add r1, r4, #16\n"
    "    mov r0, r4\n"
    "    mov r0, #1\n"
    "    cmp r0, #0\n"
    "    beq .L_func_002D9A4C_002D9A80\n"
    "    mov r0, #0\n"
    "    strb r0, [r4, #13]\n"
    "    mov r0, #1\n"
    ".L_func_002D9A4C_002D9A80:\n"
    "    pop {r4, pc}\n"
    ".size func_002D9A4C, . - func_002D9A4C\n");

/* 0x002DABC4 — Moderate caller (3 subcalls) (size 48 B) */
/* 0x002DC168 — Moderate caller (3 subcalls) (size 48 B) */
/* 0x002DE54C — Complex caller (4 calls) (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002DE54C\n"
    ".type func_002DE54C, %function\n"
    "func_002DE54C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_002DC490\n"
    "    cmp r0, #0\n"
    "    beq .L_func_002DE54C_002DE57C\n"
    "    add r1, r4, #16\n"
    "    mov r0, r4\n"
    "    bl func_002F0D6C\n"
    "    cmp r0, #0\n"
    "    beq .L_func_002DE54C_002DE57C\n"
    "    mov r0, #1\n"
    "    strb r0, [r4, #13]\n"
    ".L_func_002DE54C_002DE57C:\n"
    "    pop {r4, pc}\n"
    ".size func_002DE54C, . - func_002DE54C\n");

/* 0x002DE580 — Moderate caller (2 subcalls) (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002DE580\n"
    ".type func_002DE580, %function\n"
    "func_002DE580:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_002DC510\n"
    "    cmp r0, #0\n"
    "    beq .L_func_002DE580_002DE5B4\n"
    "    add r1, r4, #16\n"
    "    mov r0, r4\n"
    "    mov r0, #1\n"
    "    cmp r0, #0\n"
    "    beq .L_func_002DE580_002DE5B4\n"
    "    mov r0, #0\n"
    "    strb r0, [r4, #13]\n"
    "    mov r0, #1\n"
    ".L_func_002DE580_002DE5B4:\n"
    "    pop {r4, pc}\n"
    ".size func_002DE580, . - func_002DE580\n");

/* 0x002DF930 — Moderate caller (2 subcalls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002DF930\n"
    ".type func_002DF930, %function\n"
    "func_002DF930:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [pc, #28]\n"
    "    str r0, [r4]\n"
    "    ldr r0, [pc, #24]\n"
    "    ldr r0, [r0, #28]\n"
    "    cmp r0, #0\n"
    "    movne r0, r4\n"
    "    blne 0x2df74c\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_002DF930, . - func_002DF930\n");

/* 0x002E06FC — Moderate caller (3 subcalls) (size 48 B) */
/* 0x002E0AB8 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002E0AB8\n"
    ".type func_002E0AB8, %function\n"
    "func_002E0AB8:\n"
    "    push {lr}\n"
    "    sub sp, sp, #12\n"
    "    add ip, sp, #16\n"
    "    vldr s0, [sp, #28]\n"
    "    vldmia ip, {s1-s2}\n"
    "    vstr s0, [sp, #8]\n"
    "    vstmia sp, {s1-s2}\n"
    "    bl func_002E0B0C\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_002E0AB8, . - func_002E0AB8\n");

/* 0x002E2D08 — Single function call wrapper / thunk (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002E2D08\n"
    ".type func_002E2D08, %function\n"
    "func_002E2D08:\n"
    "    push {lr}\n"
    "    sub sp, sp, #12\n"
    "    add ip, sp, #16\n"
    "    ldr r1, [r1, #144]\n"
    "    vldmia ip, {s0-s2}\n"
    "    vstmia sp, {s0-s2}\n"
    "    ldr ip, [r1]\n"
    "    ldr ip, [ip, #116]\n"
    "    blx ip\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_002E2D08, . - func_002E2D08\n");

/* 0x002E2F44 — Complex caller (4 calls) (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002E2F44\n"
    ".type func_002E2F44, %function\n"
    "func_002E2F44:\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #40]\n"
    "    sub sp, sp, #16\n"
    "    mov r4, r1\n"
    "    add r0, r0, #44\n"
    "    bl func_00638148\n"
    "    ldm r4, {r2, r3, ip}\n"
    "    mov r1, sp\n"
    "    add r0, r0, #32\n"
    "    stm sp, {r2, r3, ip}\n"
    "    bl func_0031EE28\n"
    "    add sp, sp, #16\n"
    "    pop {r4, pc}\n"
    ".size func_002E2F44, . - func_002E2F44\n");

/* 0x002E5370 — Complex caller (4 calls) (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002E5370\n"
    ".type func_002E5370, %function\n"
    "func_002E5370:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_002CDDD0\n"
    "    ldr r1, [r4, #132]\n"
    "    ldr r0, [r0, #36]\n"
    "    bl func_00313288\n"
    "    ldr r0, [r4, #120]\n"
    "    ldr r0, [r0, #36]\n"
    "    ldr r0, [r0, #20]\n"
    "    ldr r1, [r0]\n"
    "    ldr r2, [r1, #40]\n"
    "    pop {r4, lr}\n"
    "    mov r1, #100\n"
    "    bx r2\n"
    ".size func_002E5370, . - func_002E5370\n");

/* 0x002E53E8 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002E53E8\n"
    ".type func_002E53E8, %function\n"
    "func_002E53E8:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r6, r2\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    bl func_002E5008\n"
    "    mov r2, r6\n"
    "    mov r1, r5\n"
    "    mov r0, r4\n"
    "    pop {r4, r5, r6, lr}\n"
    "    mov r0, r0\n"
    ".size func_002E53E8, . - func_002E53E8\n");

/* 0x002E6654 — Moderate caller (3 subcalls) (size 48 B) */
/* 0x002E69E0 — Complex caller (4 calls) (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002E69E0\n"
    ".type func_002E69E0, %function\n"
    "func_002E69E0:\n"
    "    push {r4, r5, r6, r7, r8, lr}\n"
    "    bic r2, r0, #255\n"
    "    mov r7, r0\n"
    "    ldr r0, [pc, #36]\n"
    "    mov r6, r1\n"
    "    orr r5, r2, #1\n"
    "    mov r4, r0\n"
    "    bl func_001735C8\n"
    "    sxtb r0, r5\n"
    "    cmp r0, #0\n"
    "    movne r0, r4\n"
    "    str r6, [r7, #12]\n"
    "    blne 0x17361c\n"
    "    pop {r4, r5, r6, r7, r8, pc}\n"
    ".size func_002E69E0, . - func_002E69E0\n");

/* 0x002E767C — Complex caller (6 calls) (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002E767C\n"
    ".type func_002E767C, %function\n"
    "func_002E767C:\n"
    "    push {r4, r5, lr}\n"
    "    sub sp, sp, #12\n"
    "    mov r5, r0\n"
    "    mov r4, r1\n"
    "    bl func_003219D4\n"
    "    add r1, r0, #88\n"
    "    mov r0, sp\n"
    "    bl func_00320080\n"
    "    ldr r0, [pc, #20]\n"
    "    str r4, [r5, #148]\n"
    "    str r0, [sp]\n"
    "    mov r0, sp\n"
    "    bl func_0032001C\n"
    "    add sp, sp, #12\n"
    "    pop {r4, r5, pc}\n"
    ".size func_002E767C, . - func_002E767C\n");

/* 0x002E76BC — Complex caller (6 calls) (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002E76BC\n"
    ".type func_002E76BC, %function\n"
    "func_002E76BC:\n"
    "    push {r4, r5, lr}\n"
    "    sub sp, sp, #12\n"
    "    mov r5, r0\n"
    "    mov r4, #0\n"
    "    bl func_003219D4\n"
    "    add r1, r0, #88\n"
    "    mov r0, sp\n"
    "    bl func_00320080\n"
    "    ldr r0, [pc, #20]\n"
    "    str r4, [r5, #148]\n"
    "    str r0, [sp]\n"
    "    mov r0, sp\n"
    "    bl func_0032001C\n"
    "    add sp, sp, #12\n"
    "    pop {r4, r5, pc}\n"
    ".size func_002E76BC, . - func_002E76BC\n");

/* 0x002E7C18 — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002E7C18\n"
    ".type func_002E7C18, %function\n"
    "func_002E7C18:\n"
    "    ldr r1, [r0]\n"
    "    rev r1, r1\n"
    "    str r1, [r0]\n"
    "    ldr r1, [r0, #4]\n"
    "    rev r1, r1\n"
    "    str r1, [r0, #4]\n"
    "    ldr r1, [r0, #8]\n"
    "    rev r1, r1\n"
    "    str r1, [r0, #8]\n"
    "    ldr r1, [r0, #12]\n"
    "    rev r1, r1\n"
    "    str r1, [r0, #12]\n"
    "    bx lr\n"
    ".size func_002E7C18, . - func_002E7C18\n");

/* 0x002E7C4C — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002E7C4C\n"
    ".type func_002E7C4C, %function\n"
    "func_002E7C4C:\n"
    "    ldr r1, [r0]\n"
    "    rev r1, r1\n"
    "    str r1, [r0]\n"
    "    ldr r1, [r0, #4]\n"
    "    rev r1, r1\n"
    "    str r1, [r0, #4]\n"
    "    ldr r1, [r0, #8]\n"
    "    rev r1, r1\n"
    "    str r1, [r0, #8]\n"
    "    ldr r1, [r0, #12]\n"
    "    rev r1, r1\n"
    "    str r1, [r0, #12]\n"
    "    bx lr\n"
    ".size func_002E7C4C, . - func_002E7C4C\n");

/* 0x002E8528 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002E8528\n"
    ".type func_002E8528, %function\n"
    "func_002E8528:\n"
    "    ldr r0, [pc, #32]\n"
    "    push {r4, lr}\n"
    "    ldrb r1, [r0, #14]\n"
    "    cmp r1, #0\n"
    "    moveq r0, #0\n"
    "    beq .L_func_002E8528_002E854C\n"
    "    ldr r0, [r0, #148]\n"
    "    bl func_0016679C\n"
    "    ldr r0, [r0]\n"
    ".L_func_002E8528_002E854C:\n"
    "    pop {r4, pc}\n"
    ".size func_002E8528, . - func_002E8528\n");

/* 0x002E8714 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002E8714\n"
    ".type func_002E8714, %function\n"
    "func_002E8714:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [pc, #24]\n"
    "    str r0, [r4]\n"
    "    ldr r0, [r4, #56]\n"
    "    bl func_002D07FC\n"
    "    ldr r0, [r4, #36]\n"
    "    bl func_002D07FC\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_002E8714, . - func_002E8714\n");

/* 0x002E8FE4 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002E8FE4\n"
    ".type func_002E8FE4, %function\n"
    "func_002E8FE4:\n"
    "    push {lr}\n"
    "    sub sp, sp, #12\n"
    "    add ip, sp, #16\n"
    "    vldmia ip, {s0-s1}\n"
    "    mov ip, #0\n"
    "    vstmia sp, {s0-s1}\n"
    "    str ip, [sp, #8]\n"
    "    bl func_002E9038\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_002E8FE4, . - func_002E8FE4\n");

/* 0x002EB338 — Complex caller (4 calls) (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002EB338\n"
    ".type func_002EB338, %function\n"
    "func_002EB338:\n"
    "    push {r4, r5, r6, r7, r8, lr}\n"
    "    mov r5, r0\n"
    "    mov r6, r2\n"
    "    mov r7, r3\n"
    "    mov r4, #0\n"
    "    bl func_002EB384\n"
    "    movs r1, r0\n"
    "    beq .L_func_002EB338_002EB36C\n"
    "    mov r3, r7\n"
    "    mov r2, r6\n"
    "    mov r0, r5\n"
    "    bl func_002EAB68\n"
    "    mov r4, r0\n"
    ".L_func_002EB338_002EB36C:\n"
    "    mov r0, r4\n"
    "    pop {r4, r5, r6, r7, r8, pc}\n"
    ".size func_002EB338, . - func_002EB338\n");

/* 0x002EB95C — Moderate caller (3 subcalls) (size 48 B) */
/* 0x002EBF68 — Moderate caller (2 subcalls) (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002EBF68\n"
    ".type func_002EBF68, %function\n"
    "func_002EBF68:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r1\n"
    "    ldr r0, [r0]\n"
    "    mov r5, r2\n"
    "    mov r6, r3\n"
    "    bl func_005ECBBC\n"
    "    cmp r6, #0\n"
    "    beq .L_func_002EBF68_002EBF94\n"
    "    add r1, r4, r5, lsl #1\n"
    "    mov r0, #0\n"
    "    strh r0, [r1, #-2]\n"
    ".L_func_002EBF68_002EBF94:\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_002EBF68, . - func_002EBF68\n");

/* 0x002EC05C — Moderate caller (2 subcalls) (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002EC05C\n"
    ".type func_002EC05C, %function\n"
    "func_002EC05C:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    add r5, r1, r1, lsl #1\n"
    "    mov r0, #0\n"
    "    stm r4, {r0, r5}\n"
    "    cmp r5, #0\n"
    "    ble .L_func_002EC05C_002EC08C\n"
    "    add r0, r5, #4\n"
    "    bl func_0017C240\n"
    "    add r1, r0, #4\n"
    "    str r5, [r0]\n"
    "    str r1, [r4]\n"
    ".L_func_002EC05C_002EC08C:\n"
    "    mov r0, r4\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_002EC05C, . - func_002EC05C\n");

/* 0x002EC094 — Complex caller (3 calls, vtable) (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002EC094\n"
    ".type func_002EC094, %function\n"
    "func_002EC094:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    subnes r0, r0, #4\n"
    "    beq .L_func_002EC094_002EC0C8\n"
    "    ldr r1, [r0, #-8]!\n"
    "    cmp r1, #0\n"
    "    beq .L_func_002EC094_002EC0C0\n"
    "    blx r1\n"
    "    b .L_func_002EC094_002EC0C8\n"
    ".L_func_002EC094_002EC0C0:\n"
    "    nop\n"
    "    bl func_00300C38\n"
    ".L_func_002EC094_002EC0C8:\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_002EC094, . - func_002EC094\n");

/* 0x002EC748 — Moderate caller (2 subcalls) (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002EC748\n"
    ".type func_002EC748, %function\n"
    "func_002EC748:\n"
    "    ldr r1, [pc, #48]\n"
    "    push {r4, lr}\n"
    "    str r1, [r0]\n"
    "    ldr r1, [r0, #28]\n"
    "    cmp r1, #0\n"
    "    movne r1, #0\n"
    "    strne r1, [r0, #28]\n"
    "    add r0, r0, #12\n"
    "    bl func_0031C3E0\n"
    "    ldr r1, [pc, #16]\n"
    "    str r1, [r0, #-12]!\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_002EC748, . - func_002EC748\n");

/* 0x002ED278 — Local arithmetic/bitwise computation (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002ED278\n"
    ".type func_002ED278, %function\n"
    "func_002ED278:\n"
    "    ldr r3, [r0, #32]\n"
    "    ldr ip, [r0, #28]\n"
    "    ldr r2, [r0, #20]\n"
    "    add r3, r3, #1\n"
    "    add ip, ip, r1\n"
    "    str r3, [r0, #32]\n"
    "    str ip, [r0, #28]\n"
    "    ldr r3, [r0, #24]\n"
    "    cmp r2, r1\n"
    "    movcs r2, r1\n"
    "    cmp r3, r1\n"
    "    movcs r1, r3\n"
    "    str r2, [r0, #20]\n"
    "    str r1, [r0, #24]\n"
    "    bx lr\n"
    ".size func_002ED278, . - func_002ED278\n");

/* 0x002F1A70 — Moderate caller (2 subcalls) (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002F1A70\n"
    ".type func_002F1A70, %function\n"
    "func_002F1A70:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1]\n"
    "    str r0, [r4, #80]\n"
    "    ldr r0, [r1, #4]\n"
    "    add r1, pc, #28\n"
    "    str r0, [r4, #16]\n"
    "    add r0, r4, #40\n"
    "    bl func_002C7DCC\n"
    "    mov r0, #0\n"
    "    rev16 r0, r0\n"
    "    strh r0, [r4, #46]\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_002F1A70, . - func_002F1A70\n");

/* 0x002F2298 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002F2298\n"
    ".type func_002F2298, %function\n"
    "func_002F2298:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r1\n"
    "    mov r4, r0\n"
    "    mov r1, r0\n"
    "    mov r0, r5\n"
    "    bl func_002E4924\n"
    "    add r1, r4, #52\n"
    "    mov r0, r5\n"
    "    pop {r4, r5, r6, lr}\n"
    "    mov r0, r0\n"
    ".size func_002F2298, . - func_002F2298\n");

/* 0x002F22C0 — Moderate caller (3 subcalls) (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002F22C0\n"
    ".type func_002F22C0, %function\n"
    "func_002F22C0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    ldr r1, [r1, #16]\n"
    "    cmp r1, #0\n"
    "    beq .L_func_002F22C0_002F22F4\n"
    "    bl func_0031D224\n"
    "    ldr r3, [r4, #24]\n"
    "    add r4, r4, #12\n"
    "    ldm r4, {r1, r2}\n"
    "    pop {r4, lr}\n"
    "    add r1, r1, r3\n"
    "    mvn r3, #0\n"
    "    b 0x31aeb4\n"
    ".L_func_002F22C0_002F22F4:\n"
    "    pop {r4, pc}\n"
    ".size func_002F22C0, . - func_002F22C0\n");

/* 0x002F2370 — Complex caller (8 calls) (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002F2370\n"
    ".type func_002F2370, %function\n"
    "func_002F2370:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    sub sp, sp, #8\n"
    "    mov r0, r1\n"
    "    bl func_00637528\n"
    "    mov r1, r0\n"
    "    mov r0, sp\n"
    "    bl func_0031C360\n"
    "    mov r1, sp\n"
    "    mov r0, r4\n"
    "    bl func_002D00BC\n"
    "    mov r0, sp\n"
    "    bl func_0031C3E0\n"
    "    add sp, sp, #8\n"
    "    pop {r4, pc}\n"
    ".size func_002F2370, . - func_002F2370\n");

/* 0x002F37BC — Moderate caller (3 subcalls) (size 48 B) */
/* 0x002F4A04 — Moderate caller (2 subcalls) (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002F4A04\n"
    ".type func_002F4A04, %function\n"
    "func_002F4A04:\n"
    "    push {r0, r1, r2, r3, lr}\n"
    "    sub sp, sp, #4\n"
    "    ldr r2, [sp, #12]\n"
    "    cmp r2, #0\n"
    "    moveq r0, #0\n"
    "    beq .L_func_002F4A04_002F4A30\n"
    "    str r3, [sp]\n"
    "    add r3, sp, #12\n"
    "    mov r2, #0\n"
    "    add r0, r0, #84\n"
    "    bl func_00310708\n"
    ".L_func_002F4A04_002F4A30:\n"
    "    add sp, sp, #20\n"
    "    pop {pc}\n"
    ".size func_002F4A04, . - func_002F4A04\n");

/* 0x002F4DE0 — Complex caller (7 calls) (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002F4DE0\n"
    ".type func_002F4DE0, %function\n"
    "func_002F4DE0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [pc, #32]\n"
    "    str r0, [r4]\n"
    "    bl func_002FBE24\n"
    "    add r0, r4, #84\n"
    "    bl func_002DFFC4\n"
    "    sub r0, r0, #68\n"
    "    bl func_002DFFC4\n"
    "    pop {r4, lr}\n"
    "    sub r0, r0, #16\n"
    "    b 0x2dc660\n"
    ".size func_002F4DE0, . - func_002F4DE0\n");

/* 0x002F6460 — Complex caller (6 calls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002F6460\n"
    ".type func_002F6460, %function\n"
    "func_002F6460:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0014739C\n"
    "    ldr r1, [r4, #376]\n"
    "    ldr r0, [r0, #16]\n"
    "    bl func_002FC8E8\n"
    "    cmp r0, #0\n"
    "    beq .L_func_002F6460_002F6488\n"
    "    bl func_0014739C\n"
    "    ldrb r0, [r0, #48]\n"
    ".L_func_002F6460_002F6488:\n"
    "    pop {r4, pc}\n"
    ".size func_002F6460, . - func_002F6460\n");

/* 0x002F6F04 — Moderate caller (3 subcalls) (size 48 B) */
/* 0x002FAD90 — Moderate caller (3 subcalls) (size 48 B) */
/* 0x002FB13C — Moderate caller (3 subcalls) (size 48 B) */
/* 0x002FCF78 — Moderate caller (2 subcalls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FCF78\n"
    ".type func_002FCF78, %function\n"
    "func_002FCF78:\n"
    "    push {r0, r1, r2, lr}\n"
    "    sub sp, sp, #16\n"
    "    add ip, sp, #20\n"
    "    add r1, r0, #60\n"
    "    ldm ip, {r0, r3}\n"
    "    mov r2, sp\n"
    "    stm sp, {r0, r3}\n"
    "    add r0, sp, #8\n"
    "    bl func_00177B80\n"
    "    add sp, sp, #28\n"
    "    pop {pc}\n"
    ".size func_002FCF78, . - func_002FCF78\n");

/* 0x002FD3DC — Moderate caller (3 subcalls) (size 48 B) */
/* 0x002FDC94 — Moderate caller (3 subcalls) (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FDC94\n"
    ".type func_002FDC94, %function\n"
    "func_002FDC94:\n"
    "    push {r4, lr}\n"
    "    bl func_0017B544\n"
    "    ldr r3, [pc, #32]\n"
    "    mov r2, #0\n"
    "    umull ip, r4, r0, r3\n"
    "    mla r1, r1, r3, r4\n"
    "    pop {r4, lr}\n"
    "    mla r1, r0, r2, r1\n"
    "    ldr r2, [pc, #12]\n"
    "    mov r3, #0\n"
    "    mov r0, ip\n"
    "    b 0x17818c\n"
    ".size func_002FDC94, . - func_002FDC94\n");

/* 0x002FDCCC — Complex caller (4 calls) (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FDCCC\n"
    ".type func_002FDCCC, %function\n"
    "func_002FDCCC:\n"
    "    push {r6, r7, fp, lr}\n"
    "    mov fp, r2\n"
    "    push {r4, r5}\n"
    "    ldm r1, {r3, r4, r5}\n"
    "    ldm r0, {r0, r1, r2}\n"
    "    bics ip, r1, r0, lsl #1\n"
    "    bicmis ip, r4, r3, lsl #1\n"
    "    bpl .L_func_002FDCCC_002FDCF4\n"
    "    bl func_0017BAF8\n"
    "    bl func_0017848C\n"
    ".L_func_002FDCCC_002FDCF4:\n"
    "    pop {r4, r5, r6, r7}\n"
    "    pop {fp, pc}\n"
    ".size func_002FDCCC, . - func_002FDCCC\n");

/* 0x002FDCFC — Complex caller (4 calls) (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FDCFC\n"
    ".type func_002FDCFC, %function\n"
    "func_002FDCFC:\n"
    "    push {r6, r7, fp, lr}\n"
    "    mov fp, r2\n"
    "    push {r4, r5}\n"
    "    ldm r1, {r3, r4, r5}\n"
    "    ldm r0, {r0, r1, r2}\n"
    "    tst r0, #1073741824\n"
    "    tsteq r3, #1073741824\n"
    "    bne .L_func_002FDCFC_002FDD24\n"
    "    bl func_0017BE40\n"
    "    bl func_0017848C\n"
    ".L_func_002FDCFC_002FDD24:\n"
    "    pop {r4, r5, r6, r7}\n"
    "    pop {fp, pc}\n"
    ".size func_002FDCFC, . - func_002FDCFC\n");

/* 0x002FDEA8 — Local arithmetic/bitwise computation (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FDEA8\n"
    ".type func_002FDEA8, %function\n"
    "func_002FDEA8:\n"
    "    push {r0, r1}\n"
    "    ldr r0, [sp, #4]\n"
    "    lsl r1, r0, #1\n"
    "    ldr r0, [sp]\n"
    "    add sp, sp, #8\n"
    "    orrs r0, r0, r1, lsl #11\n"
    "    movne r0, #4\n"
    "    lsrs r2, r1, #21\n"
    "    ldr r2, [pc, #20]\n"
    "    orrne r0, r0, #1\n"
    "    cmp r2, r1, lsr #21\n"
    "    orreq r0, r0, #2\n"
    "    cmp r0, #1\n"
    "    moveq r0, #5\n"
    "    bx lr\n"
    ".size func_002FDEA8, . - func_002FDEA8\n");

/* 0x002FE724 — Local arithmetic/bitwise computation (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FE724\n"
    ".type func_002FE724, %function\n"
    "func_002FE724:\n"
    "    sub r1, r0, #10\n"
    "    sub r0, r0, r0, lsr #2\n"
    "    add r0, r0, r0, lsr #4\n"
    "    add r0, r0, r0, lsr #8\n"
    "    add r0, r0, r0, lsr #16\n"
    "    lsr r0, r0, #3\n"
    "    add r2, r0, r0, lsl #2\n"
    "    subs r1, r1, r2, lsl #1\n"
    "    addpl r0, r0, #1\n"
    "    addmi r1, r1, #10\n"
    "    bx lr\n"
    ".size func_002FE724, . - func_002FE724\n");

/* 0x002FE750 — Local arithmetic/bitwise computation (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FE750\n"
    ".type func_002FE750, %function\n"
    "func_002FE750:\n"
    "    stmvsib r5, {r4, r5, r6, r8, sl, ip, sp, pc}\n"
    "    stmvsda r0, {r2}\n"
    "    strle r0, [r1, #-1729]\n"
    "    and r2, r0, r0, lsr r6\n"
    "    streqb r2, [r0, r0, lsr #12]\n"
    "    .word 0xBD70D007\n"
    "    stmvsia r1!, {r1, r5, r6, fp, sp, lr}\n"
    "    .word 0x47900030\n"
    "    mcrrne 10, 2, r6, r0, cr0\n"
    "    .word 0x1E6D6220\n"
    "    .word 0xBD70D5F6\n"
    ".size func_002FE750, . - func_002FE750\n");

/* 0x002FF1CC — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FF1CC\n"
    ".type func_002FF1CC, %function\n"
    "func_002FF1CC:\n"
    "    andeq fp, sp, r0, ror r5\n"
    "    .word 0x46C00011\n"
    "    andeq r4, r6, r0, asr #13\n"
    "    .word 0xF7FF0028\n"
    "    andeq lr, r4, r0, ror lr\n"
    "    andeq sp, r3, r6\n"
    "    .word 0x2100001A\n"
    "    .word 0xF6020030\n"
    "    and pc, r0, r1, lsr #17\n"
    "    eoreq r4, r2, r3, lsl #16\n"
    "    eorvss r0, r0, r9, lsr #32\n"
    "    .word 0xF93EF000\n"
    "    .word 0xBD700030\n"
    ".size func_002FF1CC, . - func_002FF1CC\n");

/* 0x002FF204 — Local arithmetic/bitwise computation (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FF204\n"
    ".type func_002FF204, %function\n"
    "func_002FF204:\n"
    "    andeq fp, sp, r0, ror r5\n"
    "    .word 0x46C00004\n"
    "    stmvsda r8!, {r6, r7, r9, sl, lr}\n"
    "    stmccdb ip, {r0}\n"
    "    mrrcne 8, 0, r6, r2, cr10\n"
    "    eorvs sp, r0, r4\n"
    "    .word 0xF000380C\n"
    "    .word 0xE00BF931\n"
    "    eoreq r6, r0, lr, lsl #17\n"
    "    eoreqs r0, r1, r2, lsr r0\n"
    "    .word 0xF934F000\n"
    "    eorvs r3, r0, ip\n"
    "    eoreqs r6, r2, r9, lsr #16\n"
    "    .word 0xF91EF000\n"
    "    .word 0xBD700020\n"
    ".size func_002FF204, . - func_002FF204\n");

/* 0x002FFFB4 — Local arithmetic/bitwise computation (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FFFB4\n"
    ".type func_002FFFB4, %function\n"
    "func_002FFFB4:\n"
    "    andeq fp, r5, r8, lsr r5\n"
    "    andeq r6, ip, r8, lsl #16\n"
    "    stmccda ip, {r0, r1}\n"
    "    mcrrne 8, 0, r6, r9, cr1\n"
    "    .word 0xF7FFD007\n"
    "    eoreq pc, r8, sp, asr sl\n"
    "    .word 0xF816F000\n"
    "    eorvs r6, r8, r0, lsr #16\n"
    "    adcmi lr, r5, #10\n"
    "    stmvsda r9!, {r3, ip, lr, pc}\n"
    "    stmccdb ip, {r7, fp, sp, lr}\n"
    "    andls r6, r0, sl, lsl #17\n"
    "    eoreq r2, r8, r0, lsl #2\n"
    "    .word 0xF892F000\n"
    "    ldclt 0, cr0, [r8, #-160]!\n"
    ".size func_002FFFB4, . - func_002FFFB4\n");

/* 0x003001C4 — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003001C4\n"
    ".type func_003001C4, %function\n"
    "func_003001C4:\n"
    "    subs r3, r2, #32\n"
    "    bpl .L_func_003001C4_003001E0\n"
    "    rsb r3, r2, #32\n"
    "    lsl r1, r1, r2\n"
    "    orr r1, r1, r0, lsr r3\n"
    "    lsl r0, r0, r2\n"
    "    bx lr\n"
    ".L_func_003001C4_003001E0:\n"
    "    lsl r1, r0, r3\n"
    "    mov r0, #0\n"
    "    bx lr\n"
    ".size func_003001C4, . - func_003001C4\n");

/* 0x00300C38 — Complex caller (5 calls) (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00300C38\n"
    ".type func_00300C38, %function\n"
    "func_00300C38:\n"
    "    cmp r0, #0\n"
    "    bxeq lr\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r0\n"
    "    ldr r0, [pc, #36]\n"
    "    ldr r6, [r0]\n"
    "    add r4, r6, #88\n"
    "    mov r0, r4\n"
    "    bl func_00172898\n"
    "    mov r1, r5\n"
    "    mov r0, r6\n"
    "    bl func_001375DC\n"
    "    mov r0, r4\n"
    "    pop {r4, r5, r6, lr}\n"
    "    b 0x172938\n"
    ".size func_00300C38, . - func_00300C38\n");

/* 0x003010B4 — Local arithmetic/bitwise computation (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003010B4\n"
    ".type func_003010B4, %function\n"
    "func_003010B4:\n"
    "    andeq fp, r4, r0, lsl r5\n"
    "    smlawtcs r0, r0, r8, r6\n"
    "    rscvs r4, r0, r8, lsl #7\n"
    "    stmvsib r0!, {r0, r5, r7, r9, fp, sp, lr}\n"
    "    andle r4, lr, r8, lsl #5\n"
    "    .word 0xF7FF0020\n"
    "    .word 0x68E0FFCD\n"
    "    .word 0x03092103\n"
    "    .word 0x21104388\n"
    "    rscvs r4, r0, r8, lsl #6\n"
    "    lsrvs r6, r0, #21\n"
    "    rscvs r6, r0, #32, 18\n"
    "    stmmidb r3, {r5, r6, sp, lr}\n"
    "    andmi r6, r8, r0, ror #17\n"
    "    ldclt 0, cr6, [r0, #-896]\n"
    ".size func_003010B4, . - func_003010B4\n");

/* 0x00301950 — Moderate caller (2 subcalls) (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00301950\n"
    ".type func_00301950, %function\n"
    "func_00301950:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r1\n"
    "    ldr r0, [r0, #4]\n"
    "    mov r5, r0\n"
    "    mov r0, r4\n"
    "    ldr r0, [r0, #4]\n"
    "    mov r1, r5\n"
    "    bl func_00302640\n"
    "    cmp r0, #0\n"
    "    moveq r0, #1\n"
    "    movne r0, #0\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00301950, . - func_00301950\n");

/* 0x00301A54 — Complex caller (4 calls) (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00301A54\n"
    ".type func_00301A54, %function\n"
    "func_00301A54:\n"
    "    push {r3, r4, r5, lr}\n"
    "    mov r4, r0\n"
    "    ldr r1, [r0, #4]\n"
    "    mov r0, #0\n"
    "    str r0, [sp]\n"
    "    mov r0, sp\n"
    "    bl func_00382664\n"
    "    lsrs r1, r0, #31\n"
    "    blne 0x380d24\n"
    "    mvn r0, #0\n"
    "    str r0, [r4, #4]\n"
    "    pop {r3, r4, r5, pc}\n"
    ".size func_00301A54, . - func_00301A54\n");

/* 0x00302000 — Local arithmetic/bitwise computation (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00302000\n"
    ".type func_00302000, %function\n"
    "func_00302000:\n"
    "    .word 0x0004B5F8\n"
    "    andeqs r0, r6, sp\n"
    "    .word 0x21000010\n"
    "    .word 0xF7FF6022\n"
    "    stmcsda r0, {r0, r3, r4, r5, r7, r8, r9, sl, fp, ip, sp, lr, pc}\n"
    "    andle r6, r9, r0, rrx\n"
    "    svc 0x0050f7fc\n"
    "    .word 0xF7FC1C40\n"
    "    .word 0x6861FF7D\n"
    "    .word 0xF7FC0007\n"
    "    .word 0x6067EF7E\n"
    "    eoreqs r0, r0, r9, lsr #32\n"
    "    .word 0xFFA8F7FF\n"
    "    .word 0xBDF80020\n"
    ".size func_00302000, . - func_00302000\n");

/* 0x00302038 — Local arithmetic/bitwise computation (size 46 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00302038\n"
    ".type func_00302038, %function\n"
    "func_00302038:\n"
    ".short 0x480B\n"  /* ldr r0, [pc, #44] */
    ".short 0xB510\n"  /* push {r4, lr} */
    ".short 0x7800\n"  /* ldrb r0, [r0, #0] */
    ".short 0x07C0\n"  /* lsls r0, r0, #31 */
    ".short 0xD10F\n"  /* bne.n 0x302062 */
    ".short 0x4809\n"  /* ldr r0, [pc, #36] */
    ".word 0xFD30F000\n"  /* bl 0x302aa8 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD00A\n"  /* beq.n 0x302062 */
    ".short 0x4807\n"  /* ldr r0, [pc, #28] */
    ".short 0x2100\n"  /* movs r1, #0 */
    ".short 0x6001\n"  /* str r1, [r0, #0] */
    ".short 0x6041\n"  /* str r1, [r0, #4] */
    ".short 0x4A06\n"  /* ldr r2, [pc, #24] */
    ".short 0x4907\n"  /* ldr r1, [pc, #28] */
    ".word 0xED30F000\n"  /* blx 0x302abc */
    ".short 0x4802\n"  /* ldr r0, [pc, #8] */
    ".short 0x46C0\n"  /* nop */
    ".short 0x46C0\n"  /* nop */
    ".short 0x4802\n"  /* ldr r0, [pc, #8] */
    ".short 0xBD10\n"  /* pop {r4, pc} */
    ".size func_00302038, . - func_00302038\n");

/* 0x00302092 — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00302092\n"
    ".type func_00302092, %function\n"
    "func_00302092:\n"
    "    andeq fp, sp, r0, ror r5\n"
    "    andeq r6, r4, r1, lsl #16\n"
    "    addmi r6, r1, #40, 16\n"
    "    stmvsib r1, {r4, ip, lr, pc}^\n"
    "    bicvs r1, r1, r9, asr #24\n"
    "    stmvsib r1, {r5, fp, sp, lr}^\n"
    "    bicvs r1, r1, r9, asr #28\n"
    "    stmvsda r0!, {r1, r2, r8, ip, lr, pc}\n"
    "    andle r2, r3, r0, lsl #16\n"
    "    ldc2l 7, cr15, [r9], {253}\n"
    "    .word 0xE8E4F7FD\n"
    "    eorvs r6, r0, r8, lsr #16\n"
    "    .word 0xBD700020\n"
    ".size func_00302092, . - func_00302092\n");

/* 0x003020C8 — Local arithmetic/bitwise computation (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003020C8\n"
    ".type func_003020C8, %function\n"
    "func_003020C8:\n"
    "    .word 0x4C0EB510\n"
    "    stmcsda r0, {r5, r8, fp, sp, lr}\n"
    "    .word 0xF7FDD101\n"
    "    stmvcda r0!, {r0, r2, r3, r4, r5, r6, r7, fp, ip, sp, lr, pc}\n"
    "    tstle r0, r0, asr #15\n"
    "    .word 0xF0004809\n"
    "    stmcsda r0, {r0, r1, r5, r6, r7, sl, fp, ip, sp, lr, pc}\n"
    "    stmmida r7, {r0, r1, r3, ip, lr, pc}\n"
    "    stcne 8, cr6, [r0, #-644]\n"
    "    .word 0xF948F000\n"
    "    stmmidb r6, {r0, r2, r9, fp, lr}\n"
    "    .word 0xECE2F000\n"
    "    strmib r4, [r0], r2, lsl #16\n"
    "    stmmida r1, {r6, r7, r9, sl, lr}\n"
    "    ldclt 13, cr1, [r0, #-0]\n"
    ".size func_003020C8, . - func_003020C8\n");

/* 0x00302450 — Complex caller (4 calls) (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00302450\n"
    ".type func_00302450, %function\n"
    "func_00302450:\n"
    "    push {r3, lr}\n"
    "    ldr r1, [r0, #4]\n"
    "    mov r0, #0\n"
    "    str r0, [sp]\n"
    "    mov r2, #2\n"
    "    mov r0, sp\n"
    "    bl func_00383568\n"
    "    lsrs r1, r0, #31\n"
    "    ldreq r0, [sp]\n"
    "    blne 0x380d24\n"
    "    cmp r0, #0\n"
    "    mov r0, #0\n"
    "    movlt r0, #1\n"
    "    pop {r3, pc}\n"
    ".size func_00302450, . - func_00302450\n");

/* 0x00302DD8 — Local arithmetic/bitwise computation (size 46 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00302DD8\n"
    ".type func_00302DD8, %function\n"
    "func_00302DD8:\n"
    ".short 0xB570\n"  /* push {r4, r5, r6, lr} */
    ".short 0x000E\n"  /* movs r6, r1 */
    ".short 0x4D0A\n"  /* ldr r5, [pc, #40] */
    ".short 0x6829\n"  /* ldr r1, [r5, #0] */
    ".short 0xC002\n"  /* stmia r0!, {r1} */
    ".word 0xFEABF7FF\n"  /* bl 0x302b3c */
    ".short 0x1F04\n"  /* subs r4, r0, #4 */
    ".short 0x6828\n"  /* ldr r0, [r5, #0] */
    ".short 0x6020\n"  /* str r0, [r4, #0] */
    ".short 0x3880\n"  /* subs r0, #128 */
    ".short 0x6F40\n"  /* ldr r0, [r0, #116] */
    ".short 0x6869\n"  /* ldr r1, [r5, #4] */
    ".short 0x5021\n"  /* str r1, [r4, r0] */
    ".short 0x6820\n"  /* ldr r0, [r4, #0] */
    ".short 0x0031\n"  /* movs r1, r6 */
    ".short 0x3880\n"  /* subs r0, #128 */
    ".short 0x6F40\n"  /* ldr r0, [r0, #116] */
    ".short 0x1900\n"  /* adds r0, r0, r4 */
    ".word 0xFFBBF7FF\n"  /* bl 0x302d78 */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".short 0xBD70\n"  /* pop {r4, r5, r6, pc} */
    ".size func_00302DD8, . - func_00302DD8\n");

/* 0x00302EF8 — Local arithmetic/bitwise computation (size 46 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00302EF8\n"
    ".type func_00302EF8, %function\n"
    "func_00302EF8:\n"
    ".short 0xB570\n"  /* push {r4, r5, r6, lr} */
    ".short 0x000E\n"  /* movs r6, r1 */
    ".short 0x4D0A\n"  /* ldr r5, [pc, #40] */
    ".short 0x6829\n"  /* ldr r1, [r5, #0] */
    ".short 0xC002\n"  /* stmia r0!, {r1} */
    ".word 0xFFC1F7FF\n"  /* bl 0x302e88 */
    ".short 0x1F04\n"  /* subs r4, r0, #4 */
    ".short 0x6828\n"  /* ldr r0, [r5, #0] */
    ".short 0x6020\n"  /* str r0, [r4, #0] */
    ".short 0x3880\n"  /* subs r0, #128 */
    ".short 0x6F40\n"  /* ldr r0, [r0, #116] */
    ".short 0x6869\n"  /* ldr r1, [r5, #4] */
    ".short 0x5021\n"  /* str r1, [r4, r0] */
    ".short 0x6820\n"  /* ldr r0, [r4, #0] */
    ".short 0x0031\n"  /* movs r1, r6 */
    ".short 0x3880\n"  /* subs r0, #128 */
    ".short 0x6F40\n"  /* ldr r0, [r0, #116] */
    ".short 0x1900\n"  /* adds r0, r0, r4 */
    ".word 0xFFBBF7FF\n"  /* bl 0x302e98 */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".short 0xBD70\n"  /* pop {r4, r5, r6, pc} */
    ".size func_00302EF8, . - func_00302EF8\n");

/* 0x003036C4 — Local arithmetic/bitwise computation (size 50 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003036C4\n"
    ".type func_003036C4, %function\n"
    "func_003036C4:\n"
    ".short 0xB510\n"  /* push {r4, lr} */
    ".short 0x0004\n"  /* movs r4, r0 */
    ".short 0x2900\n"  /* cmp r1, #0 */
    ".short 0xD008\n"  /* beq.n 0x3036de */
    ".short 0x2901\n"  /* cmp r1, #1 */
    ".short 0xD008\n"  /* beq.n 0x3036e2 */
    ".short 0x2902\n"  /* cmp r1, #2 */
    ".short 0xD008\n"  /* beq.n 0x3036e6 */
    ".short 0x2100\n"  /* movs r1, #0 */
    ".short 0x2900\n"  /* cmp r1, #0 */
    ".short 0x6021\n"  /* str r1, [r4, #0] */
    ".short 0xD006\n"  /* beq.n 0x3036ea */
    ".short 0xE009\n"  /* b.n 0x3036f2 */
    ".short 0x4906\n"  /* ldr r1, [pc, #24] */
    ".short 0xE7F9\n"  /* b.n 0x3036d6 */
    ".short 0x4906\n"  /* ldr r1, [pc, #24] */
    ".short 0xE7F7\n"  /* b.n 0x3036d6 */
    ".short 0x4906\n"  /* ldr r1, [pc, #24] */
    ".short 0xE7F5\n"  /* b.n 0x3036d6 */
    ".short 0x4906\n"  /* ldr r1, [pc, #24] */
    ".short 0x200A\n"  /* movs r0, #10 */
    ".word 0xFA05F7FB\n"  /* bl 0x2feafc */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".short 0xBD10\n"  /* pop {r4, pc} */
    ".size func_003036C4, . - func_003036C4\n");

/* 0x00303888 — Local arithmetic/bitwise computation (size 42 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00303888\n"
    ".type func_00303888, %function\n"
    "func_00303888:\n"
    ".short 0xB5F8\n"  /* push {r3, r4, r5, r6, r7, lr} */
    ".short 0x0004\n"  /* movs r4, r0 */
    ".short 0x6805\n"  /* ldr r5, [r0, #0] */
    ".short 0x6808\n"  /* ldr r0, [r1, #0] */
    ".short 0x68EF\n"  /* ldr r7, [r5, #12] */
    ".short 0x9E06\n"  /* ldr r6, [sp, #24] */
    ".short 0x4287\n"  /* cmp r7, r0 */
    ".short 0xD904\n"  /* bls.n 0x3038a2 */
    ".short 0x68AD\n"  /* ldr r5, [r5, #8] */
    ".short 0x0080\n"  /* lsls r0, r0, #2 */
    ".short 0x1828\n"  /* adds r0, r5, r0 */
    ".short 0x6800\n"  /* ldr r0, [r0, #0] */
    ".short 0xE000\n"  /* b.n 0x3038a4 */
    ".short 0x2000\n"  /* movs r0, #0 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD103\n"  /* bne.n 0x3038b0 */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".short 0x9600\n"  /* str r6, [sp, #0] */
    ".word 0xFCC0F7FE\n"  /* bl 0x302230 */
    ".short 0xBDF8\n"  /* pop {r3, r4, r5, r6, r7, pc} */
    ".size func_00303888, . - func_00303888\n");

/* 0x00303C24 — Complex caller (6 calls) (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00303C24\n"
    ".type func_00303C24, %function\n"
    "func_00303C24:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r6, r0\n"
    "    ldr r4, [r0, #32]\n"
    "    bic r1, r1, #255\n"
    "    orr r5, r1, #1\n"
    "    mov r0, r4\n"
    "    bl func_001735C8\n"
    "    mov r0, r6\n"
    "    bl func_002CB628\n"
    "    sxtb r0, r5\n"
    "    cmp r0, #0\n"
    "    movne r0, r4\n"
    "    blne 0x17361c\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00303C24, . - func_00303C24\n");

/* 0x00303D80 — Complex caller (3 calls, vtable) (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00303D80\n"
    ".type func_00303D80, %function\n"
    "func_00303D80:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r0]\n"
    "    ldr r1, [r0, #60]\n"
    "    mov r0, r4\n"
    "    blx r1\n"
    "    mov r0, r4\n"
    "    bl func_00639244\n"
    "    cmp r0, #64\n"
    "    moveq r0, #1\n"
    "    movne r0, #0\n"
    "    pop {r4, pc}\n"
    ".size func_00303D80, . - func_00303D80\n");

/* 0x00303DB0 — Complex caller (3 calls, vtable) (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00303DB0\n"
    ".type func_00303DB0, %function\n"
    "func_00303DB0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r0]\n"
    "    ldr r1, [r0, #60]\n"
    "    mov r0, r4\n"
    "    blx r1\n"
    "    mov r0, r4\n"
    "    bl func_00639244\n"
    "    cmp r0, #64\n"
    "    moveq r0, #1\n"
    "    movne r0, #0\n"
    "    pop {r4, pc}\n"
    ".size func_00303DB0, . - func_00303DB0\n");

/* 0x00303DE0 — Complex caller (3 calls, vtable) (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00303DE0\n"
    ".type func_00303DE0, %function\n"
    "func_00303DE0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r0]\n"
    "    ldr r1, [r0, #60]\n"
    "    mov r0, r4\n"
    "    blx r1\n"
    "    mov r0, r4\n"
    "    bl func_00639244\n"
    "    cmp r0, #4\n"
    "    moveq r0, #1\n"
    "    movne r0, #0\n"
    "    pop {r4, pc}\n"
    ".size func_00303DE0, . - func_00303DE0\n");

/* 0x00303F00 — Complex caller (3 calls, vtable) (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00303F00\n"
    ".type func_00303F00, %function\n"
    "func_00303F00:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r0]\n"
    "    ldr r1, [r0, #60]\n"
    "    mov r0, r4\n"
    "    blx r1\n"
    "    mov r0, r4\n"
    "    bl func_00639244\n"
    "    cmp r0, #4\n"
    "    moveq r0, #1\n"
    "    movne r0, #0\n"
    "    pop {r4, pc}\n"
    ".size func_00303F00, . - func_00303F00\n");

/* 0x00304290 — Moderate caller (3 subcalls) (size 48 B) */
/* 0x00307718 — Complex caller (7 calls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00307718\n"
    ".type func_00307718, %function\n"
    "func_00307718:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [pc, #28]\n"
    "    str r0, [r4]\n"
    "    bl func_002DF3C0\n"
    "    add r0, r4, #16\n"
    "    bl func_002DFFC4\n"
    "    sub r0, r0, #16\n"
    "    bl func_002DC660\n"
    "    pop {r4, lr}\n"
    "    b 0x2c5b0c\n"
    ".size func_00307718, . - func_00307718\n");

/* 0x0030942C — Complex caller (4 calls) (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0030942C\n"
    ".type func_0030942C, %function\n"
    "func_0030942C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [pc, #36]\n"
    "    sub sp, sp, #16\n"
    "    add r1, sp, #12\n"
    "    str r0, [sp, #12]\n"
    "    mov r0, sp\n"
    "    bl func_0031EDE4\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_003087FC\n"
    "    add sp, sp, #16\n"
    "    pop {r4, pc}\n"
    ".size func_0030942C, . - func_0030942C\n");

/* 0x00309F6C — Complex caller (5 calls) (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00309F6C\n"
    ".type func_00309F6C, %function\n"
    "func_00309F6C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [pc, #36]\n"
    "    str r0, [r4]\n"
    "    ldr r0, [pc, #32]\n"
    "    ldrb r0, [r0, #1]\n"
    "    cmp r0, #0\n"
    "    ldreq r0, [r4, #64]\n"
    "    bleq 0x31f33c\n"
    "    mov r0, r4\n"
    "    bl func_00318EBC\n"
    "    pop {r4, lr}\n"
    "    b 0x2c5b0c\n"
    ".size func_00309F6C, . - func_00309F6C\n");

/* 0x0030C3F0 — Moderate caller (2 subcalls) (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0030C3F0\n"
    ".type func_0030C3F0, %function\n"
    "func_0030C3F0:\n"
    "    push {r4, lr}\n"
    "    sub sp, sp, #16\n"
    "    add r4, sp, #24\n"
    "    mov ip, #1\n"
    "    vldmia r4, {s0-s1}\n"
    "    add r4, sp, #12\n"
    "    strh ip, [sp, #12]\n"
    "    add r0, r0, #156\n"
    "    vstr s1, [sp]\n"
    "    vstr s0, [sp, #4]\n"
    "    str r4, [sp, #8]\n"
    "    bl func_003164CC\n"
    "    add sp, sp, #16\n"
    "    pop {r4, pc}\n"
    ".size func_0030C3F0, . - func_0030C3F0\n");

/* 0x0030C8AC — Moderate caller (2 subcalls) (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0030C8AC\n"
    ".type func_0030C8AC, %function\n"
    "func_0030C8AC:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    bl func_002DC510\n"
    "    movs r5, r0\n"
    "    ldrneb r0, [r4, #152]\n"
    "    cmpne r0, #0\n"
    "    beq .L_func_0030C8AC_0030C8D4\n"
    "    add r1, r4, #156\n"
    "    mov r0, r4\n"
    "    mov r0, #1\n"
    ".L_func_0030C8AC_0030C8D4:\n"
    "    mov r0, #0\n"
    "    strb r0, [r4, #152]\n"
    "    mov r0, r5\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_0030C8AC, . - func_0030C8AC\n");

/* 0x0030C930 — Complex caller (5 calls) (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0030C930\n"
    ".type func_0030C930, %function\n"
    "func_0030C930:\n"
    "    push {r4, lr}\n"
    "    ldrb r1, [r0, #152]\n"
    "    ldr r2, [pc, #40]\n"
    "    mov r4, r0\n"
    "    cmp r1, #0\n"
    "    addne r1, r4, #156\n"
    "    str r2, [r0]\n"
    "    movne r0, #1\n"
    "    add r0, r4, #156\n"
    "    bl func_002DFFC4\n"
    "    sub r0, r0, #156\n"
    "    bl func_002F4DE0\n"
    "    pop {r4, lr}\n"
    "    b 0x2c5b0c\n"
    ".size func_0030C930, . - func_0030C930\n");

/* 0x0030D558 — Complex caller (7 calls) (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0030D558\n"
    ".type func_0030D558, %function\n"
    "func_0030D558:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [pc, #36]\n"
    "    str r0, [r4]\n"
    "    ldr r0, [r4, #76]\n"
    "    bl func_002D07FC\n"
    "    ldr r0, [r4, #64]\n"
    "    bl func_002D07FC\n"
    "    add r0, r4, #56\n"
    "    bl func_0031C3E0\n"
    "    pop {r4, lr}\n"
    "    sub r0, r0, #56\n"
    "    b 0x320b7c\n"
    ".size func_0030D558, . - func_0030D558\n");

/* 0x0030E198 — Single function call wrapper / thunk (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0030E198\n"
    ".type func_0030E198, %function\n"
    "func_0030E198:\n"
    "    push {r4, lr}\n"
    "    ldr r4, [r1]\n"
    "    ldr r0, [r4]\n"
    "    ldr r1, [r0, #8]\n"
    "    mov r0, r4\n"
    "    blx r1\n"
    "    cmp r4, #0\n"
    "    beq .L_func_0030E198_0030E1CC\n"
    "    ldr r0, [r4]\n"
    "    ldr r1, [r0, #4]\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    bx r1\n"
    ".L_func_0030E198_0030E1CC:\n"
    "    pop {r4, pc}\n"
    ".size func_0030E198, . - func_0030E198\n");

/* 0x0030F640 — Moderate caller (3 subcalls) (size 48 B) */
/* 0x003108B8 — Complex caller (4 calls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003108B8\n"
    ".type func_003108B8, %function\n"
    "func_003108B8:\n"
    "    push {r3, r4, r5, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r1\n"
    "    mov r1, #0\n"
    "    bl func_003004C4\n"
    "    cmp r0, #0\n"
    "    movne r1, r0\n"
    "    mov r0, r4\n"
    "    moveq r1, sp\n"
    "    bl func_002C59E0\n"
    "    pop {r3, r4, r5, pc}\n"
    ".size func_003108B8, . - func_003108B8\n");

/* 0x00310EC4 — Moderate caller (3 subcalls) (size 48 B) */
/* 0x00315258 — Complex caller (4 calls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00315258\n"
    ".type func_00315258, %function\n"
    "func_00315258:\n"
    "    push {r3, r4, r5, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r1\n"
    "    mov r1, #0\n"
    "    bl func_003004C4\n"
    "    cmp r0, #0\n"
    "    movne r1, r0\n"
    "    mov r0, r4\n"
    "    moveq r1, sp\n"
    "    bl func_002C59E0\n"
    "    pop {r3, r4, r5, pc}\n"
    ".size func_00315258, . - func_00315258\n");

/* 0x00316020 — Complex caller (4 calls) (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00316020\n"
    ".type func_00316020, %function\n"
    "func_00316020:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [pc, #36]\n"
    "    sub sp, sp, #16\n"
    "    add r1, sp, #12\n"
    "    str r0, [sp, #12]\n"
    "    mov r0, sp\n"
    "    bl func_0031EDE4\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_003155CC\n"
    "    add sp, sp, #16\n"
    "    pop {r4, pc}\n"
    ".size func_00316020, . - func_00316020\n");

/* 0x00319024 — Local arithmetic/bitwise computation (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00319024\n"
    ".type func_00319024, %function\n"
    "func_00319024:\n"
    "    mov r2, #0\n"
    "    str r2, [r0, #4]\n"
    "    mov r1, #1\n"
    "    str r1, [r0, #4]\n"
    "    ldr r1, [pc, #20]\n"
    "    strb r2, [r0, #8]\n"
    "    str r1, [r0]\n"
    "    str r2, [r0, #12]\n"
    "    str r2, [r0, #16]\n"
    "    str r2, [r0, #20]\n"
    "    bx lr\n"
    ".size func_00319024, . - func_00319024\n");

/* 0x00319054 — Moderate caller (3 subcalls) (size 48 B) */
/* 0x003190DC — Complex caller (4 calls) (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003190DC\n"
    ".type func_003190DC, %function\n"
    "func_003190DC:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    add r0, r0, #4\n"
    "    bl func_002FDA14\n"
    "    mov r1, r5\n"
    "    add r0, r4, #564\n"
    "    bl func_003073F4\n"
    "    mov r1, r5\n"
    "    add r0, r4, #740\n"
    "    pop {r4, r5, r6, lr}\n"
    "    mov r0, r0\n"
    ".size func_003190DC, . - func_003190DC\n");

/* 0x00319B30 — Moderate caller (3 subcalls) (size 48 B) */
/* 0x0031AFE0 — Moderate caller (2 subcalls) (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031AFE0\n"
    ".type func_0031AFE0, %function\n"
    "func_0031AFE0:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, #0\n"
    "    add r3, r0, #20\n"
    "    strb r2, [r0, #28]\n"
    "    str r5, [r0, #16]\n"
    "    mov r4, r0\n"
    "    stm r3, {r1, r5}\n"
    "    bl func_0031B2A8\n"
    "    str r0, [r4, #12]\n"
    "    strb r5, [r4, #29]\n"
    "    strb r5, [r4, #30]\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_0031AFE0, . - func_0031AFE0\n");

/* 0x0031B3E8 — Complex caller (6 calls) (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031B3E8\n"
    ".type func_0031B3E8, %function\n"
    "func_0031B3E8:\n"
    "    push {r4, lr}\n"
    "    bl func_002F11F8\n"
    "    mov r4, r0\n"
    "    ldr r0, [pc, #28]\n"
    "    str r0, [r4]\n"
    "    bl func_0031B300\n"
    "    mov r1, r0\n"
    "    mov r2, #0\n"
    "    mov r0, r4\n"
    "    bl func_0031AFE0\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_0031B3E8, . - func_0031B3E8\n");

/* 0x0031B41C — Moderate caller (3 subcalls) (size 48 B) */
/* 0x0031C02C — Single function call wrapper / thunk (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031C02C\n"
    ".type func_0031C02C, %function\n"
    "func_0031C02C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldrb r0, [r0, #4]\n"
    "    cmp r0, #3\n"
    "    ldrne r0, [r4, #60]\n"
    "    cmpne r0, #0\n"
    "    beq .L_func_0031C02C_0031C05C\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #4]\n"
    "    blx r1\n"
    "    mov r0, #3\n"
    "    strb r0, [r4, #4]\n"
    ".L_func_0031C02C_0031C05C:\n"
    "    pop {r4, pc}\n"
    ".size func_0031C02C, . - func_0031C02C\n");

/* 0x0031C11C — Single function call wrapper / thunk (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031C11C\n"
    ".type func_0031C11C, %function\n"
    "func_0031C11C:\n"
    "    cmp r0, #0\n"
    "    subnes r0, r0, #4\n"
    "    beq .L_func_0031C11C_0031C140\n"
    "    ldr r1, [r0, #-8]!\n"
    "    cmp r1, #0\n"
    "    beq .L_func_0031C11C_0031C138\n"
    "    bx r1\n"
    ".L_func_0031C11C_0031C138:\n"
    "    nop\n"
    "    b 0x300c38\n"
    ".L_func_0031C11C_0031C140:\n"
    "    bx lr\n"
    ".size func_0031C11C, . - func_0031C11C\n");

/* 0x0031C21C — Complex caller (4 calls) (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031C21C\n"
    ".type func_0031C21C, %function\n"
    "func_0031C21C:\n"
    "    push {r0, r1, r2, r3}\n"
    "    mov r1, #256\n"
    "    push {r4, lr}\n"
    "    sub sp, sp, #512\n"
    "    mov r4, r0\n"
    "    ldr r2, [sp, #524]\n"
    "    add r3, sp, #528\n"
    "    mov r0, sp\n"
    "    blx 0x102464\n"
    "    mov r1, sp\n"
    "    mov r0, r4\n"
    "    bl func_0031C4A8\n"
    "    add sp, sp, #512\n"
    "    pop {r4}\n"
    "    ldr pc, [sp], #20\n"
    ".size func_0031C21C, . - func_0031C21C\n");

/* 0x0031D46C — Complex caller (2 calls, vtable) (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031D46C\n"
    ".type func_0031D46C, %function\n"
    "func_0031D46C:\n"
    "    push {r4, lr}\n"
    "    ldr r1, [r0, #52]\n"
    "    mov r4, r0\n"
    "    ldr r0, [pc, #36]\n"
    "    cmp r1, #0\n"
    "    str r0, [r4]\n"
    "    beq .L_func_0031D46C_0031D498\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r2, [r0]\n"
    "    ldr r2, [r2, #80]\n"
    "    blx r2\n"
    ".L_func_0031D46C_0031D498:\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x2c5944\n"
    ".size func_0031D46C, . - func_0031D46C\n");

/* 0x0031D6EC — Complex caller (4 calls) (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031D6EC\n"
    ".type func_0031D6EC, %function\n"
    "func_0031D6EC:\n"
    "    ldr r0, [pc, #52]\n"
    "    push {r4, lr}\n"
    "    ldrb r1, [r0, #14]\n"
    "    cmp r1, #0\n"
    "    moveq r2, #0\n"
    "    beq .L_func_0031D6EC_0031D710\n"
    "    ldr r0, [r0, #148]\n"
    "    bl func_0016679C\n"
    "    ldr r2, [r0]\n"
    ".L_func_0031D6EC_0031D710:\n"
    "    ldr r0, [pc, #20]\n"
    "    mov r1, #1\n"
    "    bl func_0015B20C\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0, #12]\n"
    "    pop {r4, pc}\n"
    ".size func_0031D6EC, . - func_0031D6EC\n");

/* 0x0031E478 — Moderate caller (3 subcalls) (size 48 B) */
/* 0x0031EAC4 — Local arithmetic/bitwise computation (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031EAC4\n"
    ".type func_0031EAC4, %function\n"
    "func_0031EAC4:\n"
    "    ldr r1, [r0, #28]\n"
    "    ldr r2, [r0, #12]\n"
    "    cmp r1, #0\n"
    "    beq .L_func_0031EAC4_0031EAE4\n"
    "    add r1, r1, r2\n"
    "    str r1, [r0, #20]\n"
    "    str r1, [r0, #16]\n"
    "    bx lr\n"
    ".L_func_0031EAC4_0031EAE4:\n"
    "    str r2, [r0, #20]\n"
    "    str r2, [r0, #16]\n"
    "    bx lr\n"
    ".size func_0031EAC4, . - func_0031EAC4\n");

/* 0x0031EDB0 — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031EDB0\n"
    ".type func_0031EDB0, %function\n"
    "func_0031EDB0:\n"
    "    ldrb r1, [r1]\n"
    "    cmp r1, #0\n"
    "    mov r1, #124\n"
    "    str r1, [r0, #8]\n"
    "    ldr r1, [pc, #24]\n"
    "    ldrne r2, [pc, #12]\n"
    "    ldreq r2, [pc, #12]\n"
    "    str r1, [r0, #4]\n"
    "    str r2, [r0]\n"
    "    bx lr\n"
    ".size func_0031EDB0, . - func_0031EDB0\n");

/* 0x0031EE5C — Complex caller (3 calls, vtable) (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031EE5C\n"
    ".type func_0031EE5C, %function\n"
    "func_0031EE5C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_0031EE5C_0031EE8C\n"
    "    ldr r1, [r0, #-8]!\n"
    "    cmp r1, #0\n"
    "    beq .L_func_0031EE5C_0031EE84\n"
    "    blx r1\n"
    "    b .L_func_0031EE5C_0031EE8C\n"
    ".L_func_0031EE5C_0031EE84:\n"
    "    nop\n"
    "    bl func_00300C38\n"
    ".L_func_0031EE5C_0031EE8C:\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_0031EE5C, . - func_0031EE5C\n");

/* 0x0031F2EC — Local arithmetic/bitwise computation (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031F2EC\n"
    ".type func_0031F2EC, %function\n"
    "func_0031F2EC:\n"
    "    push {r4}\n"
    "    ldr r4, [r1, #112]\n"
    "    ldr ip, [pc, #32]\n"
    "    mov r3, #110\n"
    "    cmp r4, #0\n"
    "    streq r2, [r1, #112]\n"
    "    ldreq r1, [pc, #20]\n"
    "    ldrne r1, [pc, #20]\n"
    "    str r3, [r0, #8]\n"
    "    stm r0, {r1, ip}\n"
    "    pop {r4}\n"
    "    bx lr\n"
    ".size func_0031F2EC, . - func_0031F2EC\n");

/* 0x0031FED8 — Single function call wrapper / thunk (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031FED8\n"
    ".type func_0031FED8, %function\n"
    "func_0031FED8:\n"
    "    push {r4, lr}\n"
    "    ldr r1, [r0, #44]\n"
    "    tst r1, #1\n"
    "    beq .L_func_0031FED8_0031FF00\n"
    "    ldr r2, [r0, #40]\n"
    "    ldr r1, [r2]\n"
    "    ldr r3, [r1, #24]\n"
    "    mov r1, r0\n"
    "    mov r0, r2\n"
    "    blx r3\n"
    ".L_func_0031FED8_0031FF00:\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_0031FED8, . - func_0031FED8\n");

/* 0x0031FF8C — Single function call wrapper / thunk (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031FF8C\n"
    ".type func_0031FF8C, %function\n"
    "func_0031FF8C:\n"
    "    push {r4, lr}\n"
    "    ldr r1, [r0, #44]\n"
    "    tst r1, #1\n"
    "    beq .L_func_0031FF8C_0031FFB4\n"
    "    ldr r2, [r0, #40]\n"
    "    ldr r1, [r2]\n"
    "    ldr r3, [r1, #20]\n"
    "    mov r1, r0\n"
    "    mov r0, r2\n"
    "    blx r3\n"
    ".L_func_0031FF8C_0031FFB4:\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_0031FF8C, . - func_0031FF8C\n");

/* 0x0031FFBC — Complex caller (4 calls) (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031FFBC\n"
    ".type func_0031FFBC, %function\n"
    "func_0031FFBC:\n"
    "    push {r3, r4, r5, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    mov r0, r1\n"
    "    bl func_002C71E4\n"
    "    cmp r0, #0\n"
    "    beq .L_func_0031FFBC_0031FFF4\n"
    "    ldr r1, [r5, #68]\n"
    "    mov r0, r4\n"
    "    mov r2, #4\n"
    "    str r1, [sp]\n"
    "    mov r1, sp\n"
    "    bl func_0031AEA8\n"
    "    mov r0, #1\n"
    ".L_func_0031FFBC_0031FFF4:\n"
    "    pop {r3, r4, r5, pc}\n"
    ".size func_0031FFBC, . - func_0031FFBC\n");

/* 0x00320AD4 — Local arithmetic/bitwise computation (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00320AD4\n"
    ".type func_00320AD4, %function\n"
    "func_00320AD4:\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #12]\n"
    "    str r1, [r0, #16]\n"
    "    strh r1, [r0, #20]\n"
    "    strh r1, [r0, #22]\n"
    "    mov r2, #1\n"
    "    str r1, [r0, #28]\n"
    "    str r2, [r0, #24]\n"
    "    str r1, [r0, #32]\n"
    "    str r1, [r0, #36]\n"
    "    str r1, [r0, #8]\n"
    "    bx lr\n"
    ".size func_00320AD4, . - func_00320AD4\n");

/* 0x0032127C — Moderate caller (2 subcalls) (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0032127C\n"
    ".type func_0032127C, %function\n"
    "func_0032127C:\n"
    "    push {lr}\n"
    "    sub sp, sp, #20\n"
    "    add ip, sp, #24\n"
    "    vldmia ip, {s0-s2}\n"
    "    mov ip, #0\n"
    "    str ip, [sp, #4]\n"
    "    str ip, [sp, #8]\n"
    "    vstr s0, [sp]\n"
    "    add ip, sp, #12\n"
    "    vstmia ip, {s1-s2}\n"
    "    bl func_00320E20\n"
    "    add sp, sp, #20\n"
    "    pop {pc}\n"
    ".size func_0032127C, . - func_0032127C\n");

/* 0x003218F0 — Moderate caller (3 subcalls) (size 48 B) */
/* 0x00322A30 — Moderate caller (3 subcalls) (size 48 B) */
/* 0x00323C80 — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00323C80\n"
    ".type func_00323C80, %function\n"
    "func_00323C80:\n"
    "    ldr r3, [r1]\n"
    "    mov r2, #0\n"
    "    strb r2, [r3, #8]\n"
    "    ldrd r2, [r0, #12]\n"
    "    ldr r1, [r1]\n"
    "    add r2, r2, r3, lsl #1\n"
    "    ldrh r2, [r2]\n"
    "    strh r2, [r1, #10]\n"
    "    ldr r1, [r0, #16]\n"
    "    add r1, r1, #1\n"
    "    str r1, [r0, #16]\n"
    "    mov r0, #0\n"
    "    bx lr\n"
    ".size func_00323C80, . - func_00323C80\n");

/* 0x003243B4 — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003243B4\n"
    ".type func_003243B4, %function\n"
    "func_003243B4:\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #8]\n"
    "    str r0, [r0]\n"
    "    add r2, r0, #12\n"
    "    str r1, [r0, #20]\n"
    "    str r2, [r0, #12]\n"
    "    str r0, [r0, #4]\n"
    "    str r1, [r0, #24]\n"
    "    str r2, [r0, #16]\n"
    "    str r1, [r0, #28]\n"
    "    str r1, [r0, #32]\n"
    "    strb r1, [r0, #36]\n"
    "    bx lr\n"
    ".size func_003243B4, . - func_003243B4\n");

/* 0x00326200 — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00326200\n"
    ".type func_00326200, %function\n"
    "func_00326200:\n"
    "    mov r2, #0\n"
    "    add r1, r0, #4\n"
    "    str r2, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    str r2, [r0, #12]\n"
    "    str r1, [r0, #8]\n"
    "    str r2, [r0, #16]\n"
    "    str r2, [r0, #20]\n"
    "    str r2, [r0, #24]\n"
    "    bx lr\n"
    ".size func_00326200, . - func_00326200\n");

/* 0x00327DD4 — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00327DD4\n"
    ".type func_00327DD4, %function\n"
    "func_00327DD4:\n"
    "    ldr r3, [r0, #4]\n"
    "    sub r3, r1, r3\n"
    "    ldr r1, [r0]\n"
    "    lsr r0, r3, #4\n"
    "    add r2, r2, r0\n"
    "    cmp r2, r0\n"
    "    movhi r3, #0\n"
    "    bls .L_func_00327DD4_00327E04\n"
    ".L_func_00327DD4_00327DF4:\n"
    "    strb r3, [r1, r0]\n"
    "    add r0, r0, #1\n"
    "    cmp r2, r0\n"
    "    bhi .L_func_00327DD4_00327DF4\n"
    ".L_func_00327DD4_00327E04:\n"
    "    bx lr\n"
    ".size func_00327DD4, . - func_00327DD4\n");

/* 0x00328BCC — Moderate caller (3 subcalls) (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00328BCC\n"
    ".type func_00328BCC, %function\n"
    "func_00328BCC:\n"
    "    push {r4, r5, r6, r7, r8, lr}\n"
    "    mov r6, #1\n"
    "    mov r4, r1\n"
    "    mov r5, r2\n"
    "    str r6, [r2]\n"
    "    bl func_001371B4\n"
    "    cmp r0, #7\n"
    "    mov r7, #0\n"
    "    ldrcc pc, [pc, r0, lsl #2]\n"
    "    b 0x328e2c\n"
    "    eoreqs r8, r2, r0, lsl ip\n"
    "    eoreqs r8, r2, r8, lsr #24\n"
    ".size func_00328BCC, . - func_00328BCC\n");

/* 0x00329024 — Local arithmetic/bitwise computation (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00329024\n"
    ".type func_00329024, %function\n"
    "func_00329024:\n"
    "    push {r4, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    mov r0, #2162688\n"
    "    str r0, [r4, #128]!\n"
    "    ldr r0, [pc, #20]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_00329024, . - func_00329024\n");

/* 0x00329214 — Local arithmetic/bitwise computation (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00329214\n"
    ".type func_00329214, %function\n"
    "func_00329214:\n"
    "    mov r0, r0\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r0\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    mov r0, #1900544\n"
    "    str r0, [r4, #128]!\n"
    "    ldr r0, [pc, #28]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    ands r1, r0, #-2147483648\n"
    "    bmi .L_func_00329214_0032924C\n"
    "    ldr r0, [r4, #8]\n"
    "    str r0, [r5]\n"
    "    ldr r0, [r4, #4]\n"
    ".L_func_00329214_0032924C:\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00329214, . - func_00329214\n");

/* 0x00329308 — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00329308\n"
    ".type func_00329308, %function\n"
    "func_00329308:\n"
    "    ldr r3, [pc, #32]\n"
    "    add ip, r0, #4\n"
    "    cmp r1, #0\n"
    "    str r3, [r0]\n"
    "    stm ip, {r1, r2}\n"
    "    beq .L_func_00329308_0032932C\n"
    "    cmp r2, #0\n"
    "    addeq r1, r1, #12\n"
    "    streq r1, [r0, #8]\n"
    ".L_func_00329308_0032932C:\n"
    "    bx lr\n"
    ".size func_00329308, . - func_00329308\n");

/* 0x00329398 — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00329398\n"
    ".type func_00329398, %function\n"
    "func_00329398:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [pc, #24]\n"
    "    mov r2, #0\n"
    "    mov r1, r2\n"
    "    str r0, [r4]\n"
    "    add r0, r4, #8\n"
    "    stmib r0, {r1, r2}\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_00329398, . - func_00329398\n");

/* 0x00329D58 — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00329D58\n"
    ".type func_00329D58, %function\n"
    "func_00329D58:\n"
    "    mov r2, #0\n"
    "    mov r1, r2\n"
    ".L_func_00329D58_00329D60:\n"
    "    add r3, r2, r2, lsl #2\n"
    "    add r2, r2, #1\n"
    "    add r3, r0, r3, lsl #2\n"
    "    cmp r2, #3\n"
    "    str r1, [r3, #760]\n"
    "    str r1, [r3, #764]\n"
    "    str r1, [r3, #768]\n"
    "    str r1, [r3, #772]\n"
    "    str r1, [r3, #776]\n"
    "    bcc .L_func_00329D58_00329D60\n"
    "    bx lr\n"
    ".size func_00329D58, . - func_00329D58\n");

/* 0x00329DA0 — Local arithmetic/bitwise computation (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00329DA0\n"
    ".type func_00329DA0, %function\n"
    "func_00329DA0:\n"
    "    ldr r0, [pc, #36]\n"
    "    ldr r0, [r0]\n"
    "    ldr r0, [r0, #32]\n"
    "    add r1, r0, #120\n"
    "    ldr r2, [r0, #124]!\n"
    "    add r0, r0, #4\n"
    "    add r1, r1, r2, lsl #3\n"
    "    add r1, r1, #8\n"
    "    cmp r1, r0\n"
    "    moveq r0, #0\n"
    "    bx lr\n"
    ".size func_00329DA0, . - func_00329DA0\n");

/* 0x00329DD0 — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00329DD0\n"
    ".type func_00329DD0, %function\n"
    "func_00329DD0:\n"
    "    ldr r0, [pc, #44]\n"
    "    ldr r0, [r0]\n"
    "    ldr r0, [r0, #32]\n"
    "    add r0, r0, #120\n"
    "    add r1, r0, #8\n"
    "    ldr r2, [r0, #4]\n"
    "    add r0, r0, r2, lsl #3\n"
    "    add r2, r0, #8\n"
    "    cmp r2, r1\n"
    "    addne r0, r1, #8\n"
    "    cmpne r2, r0\n"
    "    moveq r0, #0\n"
    "    bx lr\n"
    ".size func_00329DD0, . - func_00329DD0\n");

/* 0x00329EA4 — Moderate caller (2 subcalls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00329EA4\n"
    ".type func_00329EA4, %function\n"
    "func_00329EA4:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    mov r6, r2\n"
    "    add r0, r0, #1040\n"
    "    bl func_0015BD4C\n"
    "    mov r2, r6\n"
    "    mov r1, r5\n"
    "    mov r0, r4\n"
    "    pop {r4, r5, r6, lr}\n"
    "    mov r0, r0\n"
    ".size func_00329EA4, . - func_00329EA4\n");

/* 0x0032A230 — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0032A230\n"
    ".type func_0032A230, %function\n"
    "func_0032A230:\n"
    "    ldr r2, [pc, #32]\n"
    "    mov r1, #0\n"
    "    str r2, [r0]\n"
    "    strh r1, [r0, #4]\n"
    "    strh r1, [r0, #6]\n"
    "    strb r1, [r0, #8]\n"
    "    strb r1, [r0, #9]\n"
    "    str r1, [r0, #12]\n"
    "    strb r1, [r0, #16]\n"
    "    bx lr\n"
    ".size func_0032A230, . - func_0032A230\n");

/* 0x0032AD5C — Local arithmetic/bitwise computation (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0032AD5C\n"
    ".type func_0032AD5C, %function\n"
    "func_0032AD5C:\n"
    "    ldr r2, [r0, #12]\n"
    ".L_func_0032AD5C_0032AD60:\n"
    "    add r3, r0, #8\n"
    "    cmp r2, r3\n"
    "    beq .L_func_0032AD5C_0032AD84\n"
    "    ldr r3, [r2, #40]\n"
    "    cmp r3, r1\n"
    "    ldrne r2, [r2, #4]\n"
    "    bne .L_func_0032AD5C_0032AD60\n"
    "    add r0, r2, #8\n"
    "    bx lr\n"
    ".L_func_0032AD5C_0032AD84:\n"
    "    mov r0, #0\n"
    "    bx lr\n"
    ".size func_0032AD5C, . - func_0032AD5C\n");

/* 0x0032BBBC — Moderate caller (2 subcalls) (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0032BBBC\n"
    ".type func_0032BBBC, %function\n"
    "func_0032BBBC:\n"
    "    push {r4, lr}\n"
    "    ldr r2, [r0, #160]\n"
    "    ldr r1, [pc, #44]\n"
    "    sub r3, r2, #1048576\n"
    "    cmp r3, r1\n"
    "    bcs .L_func_0032BBBC_0032BBF0\n"
    "    add r1, r0, #176\n"
    "    mov r0, r2\n"
    "    bl func_0033346C\n"
    "    and r0, r0, #-2147483648\n"
    "    cmp r0, #0\n"
    "    movge r0, #1\n"
    "    bge .L_func_0032BBBC_0032BBF4\n"
    ".L_func_0032BBBC_0032BBF0:\n"
    "    mov r0, #0\n"
    ".L_func_0032BBBC_0032BBF4:\n"
    "    pop {r4, pc}\n"
    ".size func_0032BBBC, . - func_0032BBBC\n");

/* 0x0032D9F8 — Local arithmetic/bitwise computation (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0032D9F8\n"
    ".type func_0032D9F8, %function\n"
    "func_0032D9F8:\n"
    "    ldr r3, [pc, #52]\n"
    "    sub r2, r1, #1048576\n"
    "    cmp r2, r3\n"
    "    bcs .L_func_0032D9F8_0032DA30\n"
    "    ldr r2, [r0]\n"
    "    ldr r2, [r2, #4]\n"
    "    rev16 r2, r2\n"
    "    ror r2, r2, #16\n"
    "    str r2, [r1]\n"
    "    ldr r0, [r0]\n"
    "    ldrh r0, [r0, #2]\n"
    "    lsl r2, r0, #8\n"
    "    orr r0, r2, r0, lsr #8\n"
    "    strh r0, [r1, #4]\n"
    ".L_func_0032D9F8_0032DA30:\n"
    "    bx lr\n"
    ".size func_0032D9F8, . - func_0032D9F8\n");

/* 0x0032DA38 — Local arithmetic/bitwise computation (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0032DA38\n"
    ".type func_0032DA38, %function\n"
    "func_0032DA38:\n"
    "    ldr r2, [r1]\n"
    "    ldr r3, [r0]\n"
    "    rev16 r2, r2\n"
    "    ror r2, r2, #16\n"
    "    str r2, [r3, #4]\n"
    "    ldrh r1, [r1, #4]\n"
    "    ldr r2, [r0]\n"
    "    lsl r0, r1, #8\n"
    "    orr r0, r0, r1, lsr #8\n"
    "    strh r0, [r2, #2]\n"
    "    bx lr\n"
    ".size func_0032DA38, . - func_0032DA38\n");

/* 0x0032DA64 — Moderate caller (2 subcalls) (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0032DA64\n"
    ".type func_0032DA64, %function\n"
    "func_0032DA64:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    add r0, r0, #4\n"
    "    str r0, [r4]\n"
    "    bl func_0014E6F8\n"
    "    ldr r2, [r4]\n"
    "    mov r1, #2\n"
    "    mov r0, #8\n"
    "    strb r1, [r2, #1]\n"
    "    ldr r1, [r4]\n"
    "    strb r0, [r1]\n"
    "    pop {r4, pc}\n"
    ".size func_0032DA64, . - func_0032DA64\n");

/* 0x0032DD3C — Complex caller (3 calls, vtable) (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0032DD3C\n"
    ".type func_0032DD3C, %function\n"
    "func_0032DD3C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r0, #64]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_0032DD3C_0032DD5C\n"
    "    ldrb r1, [r0]\n"
    "    cmp r1, #1\n"
    "    bleq 0x340910\n"
    ".L_func_0032DD3C_0032DD5C:\n"
    "    ldr r0, [r4, #68]\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #12]\n"
    "    blx r1\n"
    "    mov r0, #0\n"
    "    str r0, [r4, #68]\n"
    "    pop {r4, pc}\n"
    ".size func_0032DD3C, . - func_0032DD3C\n");

/* 0x0032EA3C — Complex caller (6 calls) (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0032EA3C\n"
    ".type func_0032EA3C, %function\n"
    "func_0032EA3C:\n"
    "    push {r4, lr}\n"
    "    bl func_0032A044\n"
    "    ldr r1, [pc, #36]\n"
    "    str r1, [r0], #952\n"
    "    bl func_00357A3C\n"
    "    add r0, r0, #40\n"
    "    bl func_00357A3C\n"
    "    sub r0, r0, #992\n"
    "    mov r2, #0\n"
    "    add r1, r0, #1040\n"
    "    mov r3, r2\n"
    "    strd r2, [r1]\n"
    "    pop {r4, pc}\n"
    ".size func_0032EA3C, . - func_0032EA3C\n");

/* 0x0032EA9C — Complex caller (4 calls) (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0032EA9C\n"
    ".type func_0032EA9C, %function\n"
    "func_0032EA9C:\n"
    "    ldr r2, [pc, #52]\n"
    "    push {r4, lr}\n"
    "    str r2, [r0], #4\n"
    "    bl func_003579C0\n"
    "    add r0, r0, #40\n"
    "    bl func_00361F3C\n"
    "    mov r3, #0\n"
    "    sub r0, r0, #44\n"
    "    add ip, r0, #136\n"
    "    mov r1, r3\n"
    "    mov r2, r3\n"
    "    strb r3, [r0, #128]\n"
    "    stm ip, {r1, r2}\n"
    "    str r3, [r0, #144]\n"
    "    pop {r4, pc}\n"
    ".size func_0032EA9C, . - func_0032EA9C\n");

/* 0x0032EC44 — Moderate caller (2 subcalls) (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0032EC44\n"
    ".type func_0032EC44, %function\n"
    "func_0032EC44:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [pc, #32]\n"
    "    ldr r1, [pc, #32]\n"
    "    str r0, [r4]\n"
    "    add r0, r4, #4\n"
    "    bl func_00300AE4\n"
    "    mov r0, #0\n"
    "    strb r0, [r4, #1368]\n"
    "    str r0, [r4, #1372]\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_0032EC44, . - func_0032EC44\n");

/* 0x00332164 — Single function call wrapper / thunk (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00332164\n"
    ".type func_00332164, %function\n"
    "func_00332164:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r0, #108]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00332164_00332194\n"
    "    ldr r1, [r0]\n"
    "    ldr r2, [r1, #28]\n"
    "    mov r1, #0\n"
    "    blx r2\n"
    "    mov r0, #0\n"
    "    str r0, [r4, #108]\n"
    "    mov r0, #1\n"
    ".L_func_00332164_00332194:\n"
    "    pop {r4, pc}\n"
    ".size func_00332164, . - func_00332164\n");

/* 0x003337E8 — Local arithmetic/bitwise computation (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003337E8\n"
    ".type func_003337E8, %function\n"
    "func_003337E8:\n"
    "    ldr r2, [r0, #248]\n"
    "    add r3, r0, #244\n"
    "    cmp r2, r3\n"
    "    beq .L_func_003337E8_0033381C\n"
    ".L_func_003337E8_003337F8:\n"
    "    ldr r3, [r2, #40]\n"
    "    cmp r3, r1\n"
    "    bne .L_func_003337E8_0033380C\n"
    "    add r0, r2, #8\n"
    "    bx lr\n"
    ".L_func_003337E8_0033380C:\n"
    "    ldr r2, [r2, #4]\n"
    "    add r3, r0, #244\n"
    "    cmp r2, r3\n"
    "    bne .L_func_003337E8_003337F8\n"
    ".L_func_003337E8_0033381C:\n"
    "    mov r0, #0\n"
    "    bx lr\n"
    ".size func_003337E8, . - func_003337E8\n");

/* 0x003343F0 — Moderate caller (2 subcalls) (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003343F0\n"
    ".type func_003343F0, %function\n"
    "func_003343F0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r0, #68]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_003343F0_00334410\n"
    "    ldrb r1, [r0]\n"
    "    cmp r1, #1\n"
    "    bleq 0x340910\n"
    ".L_func_003343F0_00334410:\n"
    "    mov r0, #0\n"
    "    str r0, [r4, #68]\n"
    "    str r0, [r4, #64]\n"
    "    pop {r4, pc}\n"
    ".size func_003343F0, . - func_003343F0\n");

/* 0x00334548 — Moderate caller (2 subcalls) (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00334548\n"
    ".type func_00334548, %function\n"
    "func_00334548:\n"
    "    push {r4, lr}\n"
    "    bl func_00341594\n"
    "    ldr r1, [pc, #36]\n"
    "    mov r2, #0\n"
    "    mov r3, r2\n"
    "    str r1, [r0]\n"
    "    add r1, r0, #72\n"
    "    strd r2, [r1]\n"
    "    ldr r3, [pc, #16]\n"
    "    str r2, [r0, #68]\n"
    "    str r3, [r0, #80]\n"
    "    str r2, [r0, #64]\n"
    "    pop {r4, pc}\n"
    ".size func_00334548, . - func_00334548\n");

/* 0x00334588 — Moderate caller (2 subcalls) (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00334588\n"
    ".type func_00334588, %function\n"
    "func_00334588:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldrb r0, [r0, #131]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00334588_003345B4\n"
    "    ldr r0, [pc, #20]\n"
    "    ldr r1, [r4, #252]\n"
    "    ldr r0, [r0]\n"
    "    bl func_00337D84\n"
    "    mov r0, #0\n"
    "    strb r0, [r4, #249]\n"
    ".L_func_00334588_003345B4:\n"
    "    pop {r4, pc}\n"
    ".size func_00334588, . - func_00334588\n");

/* 0x003374A0 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003374A0\n"
    ".type func_003374A0, %function\n"
    "func_003374A0:\n"
    "    add r0, r0, #8\n"
    "    push {r4, lr}\n"
    "    bl func_00340D08\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #-4]!\n"
    "    mvn r2, #0\n"
    "    str r2, [r0, #-4]!\n"
    "    str r1, [r0, #8]\n"
    "    strh r1, [r0, #12]\n"
    "    pop {r4, pc}\n"
    ".size func_003374A0, . - func_003374A0\n");

/* 0x00337538 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00337538\n"
    ".type func_00337538, %function\n"
    "func_00337538:\n"
    "    push {r4, lr}\n"
    "    ldr r4, [pc, #28]\n"
    "    ldrb r0, [r4]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00337538_0033755C\n"
    "    mov r0, #6\n"
    "    bl func_00340B48\n"
    "    mov r0, #0\n"
    "    strb r0, [r4]\n"
    ".L_func_00337538_0033755C:\n"
    "    pop {r4, pc}\n"
    ".size func_00337538, . - func_00337538\n");

/* 0x00337624 — Complex caller (4 calls) (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00337624\n"
    ".type func_00337624, %function\n"
    "func_00337624:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r6, r0\n"
    "    ldrd r0, [r1]\n"
    "    ldr r3, [r2]\n"
    "    ldr r2, [r2, #4]\n"
    "    subs r4, r0, r3\n"
    "    sbc r5, r1, r2\n"
    "    bl func_0015BD60\n"
    "    ldrd r2, [r0]\n"
    "    mov r0, r4\n"
    "    mov r1, r5\n"
    "    bl func_00151FE0\n"
    "    str r0, [r6, #68]\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00337624, . - func_00337624\n");

/* 0x00337CDC — Moderate caller (2 subcalls) (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00337CDC\n"
    ".type func_00337CDC, %function\n"
    "func_00337CDC:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r0, #8]\n"
    "    mov r5, r1\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00337CDC_00337D08\n"
    "    bl func_002E53C0\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    "    strne r5, [r4, #72]\n"
    "    bne .L_func_00337CDC_00337D0C\n"
    ".L_func_00337CDC_00337D08:\n"
    "    mov r0, #0\n"
    ".L_func_00337CDC_00337D0C:\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00337CDC, . - func_00337CDC\n");

/* 0x00337D84 — Moderate caller (2 subcalls) (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00337D84\n"
    ".type func_00337D84, %function\n"
    "func_00337D84:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r0, #8]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00337D84_00337DB4\n"
    "    bl func_002E53D4\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00337D84_00337DB4\n"
    "    mov r0, #0\n"
    "    str r0, [r4, #72]\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".L_func_00337D84_00337DB4:\n"
    "    mov r0, #0\n"
    "    pop {r4, pc}\n"
    ".size func_00337D84, . - func_00337D84\n");

/* 0x00338C04 — Moderate caller (2 subcalls) (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00338C04\n"
    ".type func_00338C04, %function\n"
    "func_00338C04:\n"
    "    push {lr}\n"
    "    sub sp, sp, #44\n"
    "    mov r1, r0\n"
    "    mov r0, sp\n"
    "    bl func_00368094\n"
    "    and r0, r0, #-2147483648\n"
    "    cmp r0, #0\n"
    "    movlt r0, #0\n"
    "    movlt r1, r0\n"
    "    .word 0xA1CD00D0\n"
    "    add sp, sp, #44\n"
    "    pop {pc}\n"
    ".size func_00338C04, . - func_00338C04\n");

/* 0x003398AC — Complex caller (7 calls) (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003398AC\n"
    ".type func_003398AC, %function\n"
    "func_003398AC:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    ldr r5, [pc, #44]\n"
    "    mov r6, r1\n"
    "    mov r0, r5\n"
    "    bl func_00172894\n"
    "    mov r2, #48\n"
    "    mov r1, r6\n"
    "    add r0, r4, #100\n"
    "    bl func_0013E514\n"
    "    add r0, r4, #148\n"
    "    bl func_0016AA2C\n"
    "    mov r0, r5\n"
    "    pop {r4, r5, r6, lr}\n"
    "    b 0x15bd48\n"
    ".size func_003398AC, . - func_003398AC\n");

/* 0x0033A778 — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0033A778\n"
    ".type func_0033A778, %function\n"
    "func_0033A778:\n"
    "    mov r1, #0\n"
    ".L_func_0033A778_0033A77C:\n"
    "    add r2, r0, r1\n"
    "    ldrb r2, [r2, #39]\n"
    "    cmp r2, #1\n"
    "    beq .L_func_0033A778_0033A7A4\n"
    "    add r1, r1, #1\n"
    "    and r1, r1, #255\n"
    "    cmp r1, #12\n"
    "    bcc .L_func_0033A778_0033A77C\n"
    "    mov r0, #1\n"
    "    bx lr\n"
    ".L_func_0033A778_0033A7A4:\n"
    "    mov r0, #0\n"
    "    bx lr\n"
    ".size func_0033A778, . - func_0033A778\n");

/* 0x0033A7AC — Local arithmetic/bitwise computation (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0033A7AC\n"
    ".type func_0033A7AC, %function\n"
    "func_0033A7AC:\n"
    "    mov r1, #0\n"
    ".L_func_0033A7AC_0033A7B0:\n"
    "    add r2, r1, r1, lsl #1\n"
    "    add r2, r0, r2, lsl #3\n"
    "    ldrb r2, [r2, #60]\n"
    "    cmp r2, #1\n"
    "    beq .L_func_0033A7AC_0033A7DC\n"
    "    add r1, r1, #1\n"
    "    and r1, r1, #255\n"
    "    cmp r1, #12\n"
    "    bcc .L_func_0033A7AC_0033A7B0\n"
    "    mov r0, #1\n"
    "    bx lr\n"
    ".L_func_0033A7AC_0033A7DC:\n"
    "    mov r0, #0\n"
    "    bx lr\n"
    ".size func_0033A7AC, . - func_0033A7AC\n");

/* 0x0033BE04 — Moderate caller (2 subcalls) (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0033BE04\n"
    ".type func_0033BE04, %function\n"
    "func_0033BE04:\n"
    "    push {r4, lr}\n"
    "    mov r4, #1\n"
    "    mov ip, #2\n"
    "    strb r4, [r1]\n"
    "    mov r2, #0\n"
    "    strb ip, [r1, #1]\n"
    "    strh r2, [r1, #2]\n"
    "    mov r3, r1\n"
    "    add r1, r0, #11264\n"
    "    mov r2, #12\n"
    "    add r1, r1, #712\n"
    "    add r0, r3, #4\n"
    "    bl func_0013E514\n"
    "    mov r0, #16\n"
    "    pop {r4, pc}\n"
    ".size func_0033BE04, . - func_0033BE04\n");

/* 0x0033BEF8 — Moderate caller (2 subcalls) (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0033BEF8\n"
    ".type func_0033BEF8, %function\n"
    "func_0033BEF8:\n"
    "    ldr r1, [pc, #52]\n"
    "    add r0, r0, #11264\n"
    "    add r0, r0, #728\n"
    "    push {r4, lr}\n"
    "    ldrd r2, [r1]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000024\n"
    "    lsrs r1, r0, #31\n"
    "    mov r4, r0\n"
    "    blne 0x15a9d4\n"
    "    ldr r0, [pc, #16]\n"
    "    cmp r0, r4, lsl #22\n"
    "    movne r0, #1\n"
    "    moveq r0, #0\n"
    "    pop {r4, pc}\n"
    ".size func_0033BEF8, . - func_0033BEF8\n");

/* 0x0033E064 — Single function call wrapper / thunk (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0033E064\n"
    ".type func_0033E064, %function\n"
    "func_0033E064:\n"
    "    ldr r1, [pc, #36]\n"
    "    ldrb r1, [r1, r0]\n"
    "    cmp r1, #0\n"
    "    beq .L_func_0033E064_0033E08C\n"
    "    add r0, r0, #8192\n"
    "    add r0, r0, #2672\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_0033E064_0033E08C\n"
    "    b 0x33be40\n"
    ".L_func_0033E064_0033E08C:\n"
    "    bx lr\n"
    ".size func_0033E064, . - func_0033E064\n");

/* 0x0033FC5C — Single function call wrapper / thunk (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0033FC5C\n"
    ".type func_0033FC5C, %function\n"
    "func_0033FC5C:\n"
    "    push {r4, lr}\n"
    "    ldr r4, [pc, #32]\n"
    "    ldr r0, [r4]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_0033FC5C_0033FC84\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #12]\n"
    "    blx r1\n"
    "    mov r0, #0\n"
    "    str r0, [r4]\n"
    ".L_func_0033FC5C_0033FC84:\n"
    "    pop {r4, pc}\n"
    ".size func_0033FC5C, . - func_0033FC5C\n");

/* 0x0033FCD0 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0033FCD0\n"
    ".type func_0033FCD0, %function\n"
    "func_0033FCD0:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    add r5, r0, #4\n"
    "    mov r0, r5\n"
    "    bl func_00172894\n"
    "    ldrh r4, [r4, #16]\n"
    "    mov r0, r5\n"
    "    bl func_0015BD48\n"
    "    mov r0, r4\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_0033FCD0, . - func_0033FCD0\n");

/* 0x0033FE34 — Moderate caller (2 subcalls) (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0033FE34\n"
    ".type func_0033FE34, %function\n"
    "func_0033FE34:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldrb r0, [r0, #20]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_0033FE34_0033FE6C\n"
    "    ldr r0, [pc, #32]\n"
    "    ldr r0, [r0, #4]\n"
    "    cmp r0, #0\n"
    "    bne .L_func_0033FE34_0033FE64\n"
    "    ldr r0, [pc, #20]\n"
    "    ldr r0, [r0]\n"
    "    bl func_00339960\n"
    ".L_func_0033FE34_0033FE64:\n"
    "    mov r0, #0\n"
    "    strb r0, [r4, #20]\n"
    ".L_func_0033FE34_0033FE6C:\n"
    "    pop {r4, pc}\n"
    ".size func_0033FE34, . - func_0033FE34\n");

/* 0x00340380 — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00340380\n"
    ".type func_00340380, %function\n"
    "func_00340380:\n"
    "    ldr r1, [pc, #32]\n"
    "    ldr r2, [pc, #32]\n"
    "    add r0, r0, #4\n"
    "    push {r4}\n"
    "    mvn r3, r1\n"
    "    mvn r4, r2\n"
    "    mov ip, #0\n"
    "    stm r0, {r1, r2, r3, r4, ip}\n"
    "    pop {r4}\n"
    "    bx lr\n"
    ".size func_00340380, . - func_00340380\n");

/* 0x00340910 — Local arithmetic/bitwise computation (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00340910\n"
    ".type func_00340910, %function\n"
    "func_00340910:\n"
    "    ldr r2, [pc, #36]\n"
    "    mov r1, #4\n"
    "    str r2, [r0, #4]\n"
    "    strb r1, [r0]\n"
    "    ldr r3, [r0, #8]\n"
    "    cmp r3, #0\n"
    "    beq .L_func_00340910_00340938\n"
    "    ldr r1, [r0, #12]\n"
    "    mov r0, r2\n"
    "    bx r3\n"
    ".L_func_00340910_00340938:\n"
    "    bx lr\n"
    ".size func_00340910, . - func_00340910\n");

/* 0x00340B48 — Complex caller (3 calls, vtable) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00340B48\n"
    ".type func_00340B48, %function\n"
    "func_00340B48:\n"
    "    push {r4, r5, r6, lr}\n"
    "    bl func_00340BAC\n"
    "    ldr r5, [pc, #28]\n"
    "    mov r4, r0\n"
    "    ldr r0, [r5, r4, lsl #2]\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #16]\n"
    "    blx r1\n"
    "    mov r0, #0\n"
    "    str r0, [r5, r4, lsl #2]\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00340B48, . - func_00340B48\n");

/* 0x00340F70 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00340F70\n"
    ".type func_00340F70, %function\n"
    "func_00340F70:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    ldr r1, [pc, #24]\n"
    "    str r1, [r0], #4\n"
    "    add r1, r4, #4\n"
    "    bl func_00340CE8\n"
    "    ldrh r1, [r4, #12]\n"
    "    sub r0, r0, #4\n"
    "    strh r1, [r0, #12]\n"
    "    pop {r4, pc}\n"
    ".size func_00340F70, . - func_00340F70\n");

/* 0x00340FEC — Moderate caller (2 subcalls) (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00340FEC\n"
    ".type func_00340FEC, %function\n"
    "func_00340FEC:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r1\n"
    "    cmp r0, r4\n"
    "    mov r5, r0\n"
    "    beq .L_func_00340FEC_00341014\n"
    "    add r1, r4, #4\n"
    "    add r0, r5, #4\n"
    "    bl func_00340D1C\n"
    "    ldrh r0, [r4, #12]\n"
    "    strh r0, [r5, #12]\n"
    ".L_func_00340FEC_00341014:\n"
    "    mov r0, r5\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00340FEC, . - func_00340FEC\n");

/* 0x003415FC — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003415FC\n"
    ".type func_003415FC, %function\n"
    "func_003415FC:\n"
    "    ldrb r2, [r0, #2312]\n"
    "    cmp r2, #0\n"
    "    beq .L_func_003415FC_00341614\n"
    "    cmp r2, #1\n"
    "    streqb r1, [r0, #2313]\n"
    "    bx lr\n"
    ".L_func_003415FC_00341614:\n"
    "    mov r2, #1\n"
    "    strb r1, [r0, #2313]\n"
    "    strb r2, [r0, #2312]\n"
    "    bx lr\n"
    ".size func_003415FC, . - func_003415FC\n");

/* 0x00341FC8 — Moderate caller (2 subcalls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00341FC8\n"
    ".type func_00341FC8, %function\n"
    "func_00341FC8:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00341F50\n"
    "    ands r0, r0, #-2147483648\n"
    "    bpl .L_func_00341FC8_00341FEC\n"
    "    mov r0, #0\n"
    "    strb r0, [r4]\n"
    "    str r0, [r4, #4]\n"
    "    str r0, [r4, #8]\n"
    ".L_func_00341FC8_00341FEC:\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_00341FC8, . - func_00341FC8\n");

/* 0x00342600 — Moderate caller (3 subcalls) (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00342600\n"
    ".type func_00342600, %function\n"
    "func_00342600:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r0\n"
    "    add r0, r0, #184\n"
    "    mov r4, r1\n"
    "    ldr r1, [r0, #16]\n"
    "    add r1, r1, r4\n"
    "    bl func_0063BAA4\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00342600_00342638\n"
    "    ldr r1, [r5, #200]\n"
    "    add r0, r5, #184\n"
    "    add r1, r1, r4\n"
    "    pop {r4, r5, r6, lr}\n"
    "    b 0x3435a4\n"
    ".L_func_00342600_00342638:\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00342600, . - func_00342600\n");

/* 0x00342728 — Complex caller (8 calls) (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00342728\n"
    ".type func_00342728, %function\n"
    "func_00342728:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, #1\n"
    "    strb r0, [r4, #180]\n"
    "    add r0, r4, #160\n"
    "    bl func_00175574\n"
    "    add r0, r4, #16\n"
    "    bl func_005EEBF4\n"
    "    add r0, r4, #160\n"
    "    bl func_005EE784\n"
    "    sub r0, r0, #144\n"
    "    bl func_005EDE94\n"
    "    sub r0, r0, #16\n"
    "    pop {r4, pc}\n"
    ".size func_00342728, . - func_00342728\n");

/* 0x00342790 — Moderate caller (2 subcalls) (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00342790\n"
    ".type func_00342790, %function\n"
    "func_00342790:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r2, #255\n"
    "    mov r1, #2048\n"
    "    bl func_0017847C\n"
    "    ldr r0, [pc, #20]\n"
    "    mov r2, #4\n"
    "    strb r2, [r4]\n"
    "    mov r1, #1\n"
    "    strh r0, [r4, #4]\n"
    "    strb r1, [r4, #1]\n"
    "    pop {r4, pc}\n"
    ".size func_00342790, . - func_00342790\n");

/* 0x003429B8 — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003429B8\n"
    ".type func_003429B8, %function\n"
    "func_003429B8:\n"
    "    cmp r0, #11\n"
    "    bls .L_func_003429B8_003429D8\n"
    "    cmp r0, #255\n"
    "    cmpne r0, #254\n"
    "    beq .L_func_003429B8_003429D8\n"
    "    cmp r0, #253\n"
    "    movne r0, #0\n"
    "    bne .L_func_003429B8_003429DC\n"
    ".L_func_003429B8_003429D8:\n"
    "    mov r0, #1\n"
    ".L_func_003429B8_003429DC:\n"
    "    bx lr\n"
    ".size func_003429B8, . - func_003429B8\n");

/* 0x00342B3C — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00342B3C\n"
    ".type func_00342B3C, %function\n"
    "func_00342B3C:\n"
    "    ldr r1, [pc, #32]\n"
    "    mov r2, #0\n"
    "    str r1, [r0]\n"
    "    strb r2, [r0, #4]\n"
    "    str r2, [r0, #8]\n"
    "    str r2, [r0, #16]\n"
    "    str r2, [r0, #20]\n"
    "    str r2, [r0, #24]\n"
    "    str r2, [r0, #28]\n"
    "    bx lr\n"
    ".size func_00342B3C, . - func_00342B3C\n");

/* 0x00342B74 — Moderate caller (2 subcalls) (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00342B74\n"
    ".type func_00342B74, %function\n"
    "func_00342B74:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mvn r0, #0\n"
    "    str r0, [r4]\n"
    "    mov r1, #0\n"
    "    add r0, r4, #8\n"
    "    mov r2, r1\n"
    "    stm r0, {r1, r2}\n"
    "    add r0, r4, #8\n"
    "    strb r1, [r4, #16]\n"
    "    bl func_0015BD4C\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_00342B74, . - func_00342B74\n");

/* 0x00342FB4 — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00342FB4\n"
    ".type func_00342FB4, %function\n"
    "func_00342FB4:\n"
    "    ldr r3, [r0, #1464]\n"
    "    ldr ip, [pc, #28]\n"
    "    add r2, r0, #1024\n"
    "    add r1, r1, r3\n"
    "    cmp r1, ip\n"
    "    add r2, r2, #440\n"
    "    movhi r0, #0\n"
    "    addls r0, r0, r3\n"
    "    strls r1, [r2]\n"
    "    bx lr\n"
    ".size func_00342FB4, . - func_00342FB4\n");

/* 0x0034330C — Local arithmetic/bitwise computation (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0034330C\n"
    ".type func_0034330C, %function\n"
    "func_0034330C:\n"
    "    push {r4, lr}\n"
    "    ldr r4, [pc, #32]\n"
    "    str r4, [r0, #1496]!\n"
    "    add r0, r0, #4\n"
    "    mov r0, r0\n"
    "    str r4, [r0, #-24]\n"
    "    sub r0, r0, #20\n"
    "    mov r0, r0\n"
    "    sub r0, r0, #1024\n"
    "    sub r0, r0, #456\n"
    "    pop {r4, pc}\n"
    ".size func_0034330C, . - func_0034330C\n");

/* 0x0034333C — Moderate caller (2 subcalls) (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0034333C\n"
    ".type func_0034333C, %function\n"
    "func_0034333C:\n"
    "    push {r0, r1, r2, r3}\n"
    "    mov r1, #128\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r2, [sp, #12]\n"
    "    add r3, sp, #16\n"
    "    add r0, r0, #4\n"
    "    blx 0x10242c\n"
    "    cmp r0, #128\n"
    "    mov r1, #0\n"
    "    strcsb r1, [r4, #131]\n"
    "    pop {r4}\n"
    "    movcs r0, #127\n"
    "    ldr pc, [sp], #20\n"
    ".size func_0034333C, . - func_0034333C\n");

/* 0x00343374 — Moderate caller (2 subcalls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00343374\n"
    ".type func_00343374, %function\n"
    "func_00343374:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [pc, #28]\n"
    "    mov r2, #127\n"
    "    str r0, [r4]\n"
    "    add r0, r4, #4\n"
    "    bl func_0018A960\n"
    "    mov r0, #0\n"
    "    strb r0, [r4, #131]\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_00343374, . - func_00343374\n");

/* 0x003433A4 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003433A4\n"
    ".type func_003433A4, %function\n"
    "func_003433A4:\n"
    "    push {lr}\n"
    "    sub sp, sp, #20\n"
    "    add ip, sp, #24\n"
    "    vldmia ip, {s0-s3}\n"
    "    vstmia sp, {s0-s3}\n"
    "    bl func_005EED04\n"
    "    ldr r1, [pc, #8]\n"
    "    str r1, [r0]\n"
    "    add sp, sp, #20\n"
    "    pop {pc}\n"
    ".size func_003433A4, . - func_003433A4\n");

/* 0x003435A4 — Local arithmetic/bitwise computation (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003435A4\n"
    ".type func_003435A4, %function\n"
    "func_003435A4:\n"
    "    ldrd r2, [r1]\n"
    "    str r3, [r2, #4]\n"
    "    ldrd r2, [r1]\n"
    "    str r2, [r3]\n"
    "    mov r2, #0\n"
    "    str r2, [r1]\n"
    "    str r2, [r1, #4]\n"
    "    ldr r1, [r0, #12]\n"
    "    sub r1, r1, #1\n"
    "    str r1, [r0, #12]\n"
    "    bx lr\n"
    ".size func_003435A4, . - func_003435A4\n");

/* 0x00343AF0 — Single function call wrapper / thunk (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00343AF0\n"
    ".type func_00343AF0, %function\n"
    "func_00343AF0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r0]\n"
    "    mov r1, #1\n"
    "    ldr r2, [r0, #8]\n"
    "    mov r0, r4\n"
    "    blx r2\n"
    "    ldr r1, [pc, #20]\n"
    "    add r4, r4, #36\n"
    "    add r2, pc, #16\n"
    "    ldrd r0, [r1]\n"
    "    stm r4, {r0, r1, r2}\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_00343AF0, . - func_00343AF0\n");

/* 0x00349DE4 — Moderate caller (2 subcalls) (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00349DE4\n"
    ".type func_00349DE4, %function\n"
    "func_00349DE4:\n"
    "    mov r2, r0\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #112]\n"
    "    cmp r0, #0\n"
    "    mov r0, #0\n"
    "    bne .L_func_00349DE4_00349E18\n"
    "    cmp r1, #0\n"
    "    strb r0, [r2, #88]\n"
    "    beq .L_func_00349DE4_00349E14\n"
    "    mov r0, r1\n"
    "    str r1, [r2, #112]\n"
    "    bl func_003408F8\n"
    ".L_func_00349DE4_00349E14:\n"
    "    mov r0, #1\n"
    ".L_func_00349DE4_00349E18:\n"
    "    pop {r4, pc}\n"
    ".size func_00349DE4, . - func_00349DE4\n");

/* 0x00349E9C — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00349E9C\n"
    ".type func_00349E9C, %function\n"
    "func_00349E9C:\n"
    "    mov r2, #0\n"
    ".L_func_00349E9C_00349EA0:\n"
    "    add r3, r0, r2, lsl #1\n"
    "    ldrb r3, [r3, #64]\n"
    "    cmp r3, r1\n"
    "    bne .L_func_00349E9C_00349EC0\n"
    "    add r1, r0, r2, lsl #1\n"
    "    mov r0, #253\n"
    "    strb r0, [r1, #64]\n"
    "    bx lr\n"
    ".L_func_00349E9C_00349EC0:\n"
    "    add r2, r2, #1\n"
    "    cmp r2, #12\n"
    "    blt .L_func_00349E9C_00349EA0\n"
    "    bx lr\n"
    ".size func_00349E9C, . - func_00349E9C\n");

/* 0x0034A0E0 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0034A0E0\n"
    ".type func_0034A0E0, %function\n"
    "func_0034A0E0:\n"
    "    push {r4, lr}\n"
    "    bl func_00341594\n"
    "    ldr r1, [pc, #24]\n"
    "    str r1, [r0], #92\n"
    "    bl func_00340A28\n"
    "    sub r0, r0, #92\n"
    "    mov r1, #0\n"
    "    strb r1, [r0, #88]\n"
    "    str r1, [r0, #112]\n"
    "    pop {r4, pc}\n"
    ".size func_0034A0E0, . - func_0034A0E0\n");

/* 0x0034A848 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0034A848\n"
    ".type func_0034A848, %function\n"
    "func_0034A848:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [pc, #24]\n"
    "    ldr r1, [r4, #88]\n"
    "    ldr r0, [r0]\n"
    "    ldr r0, [r0, #100]\n"
    "    bl func_0035B048\n"
    "    mov r0, #0\n"
    "    str r0, [r4, #88]\n"
    "    pop {r4, pc}\n"
    ".size func_0034A848, . - func_0034A848\n");

/* 0x0034AB14 — Complex caller (4 calls) (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0034AB14\n"
    ".type func_0034AB14, %function\n"
    "func_0034AB14:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r0, #64]\n"
    "    mov r5, #0\n"
    "    mul r1, r0, r0\n"
    "    ldr r0, [r4, #76]\n"
    "    str r5, [r4, #68]\n"
    "    bl func_00166A24\n"
    "    ldr r1, [r4, #64]\n"
    "    ldr r0, [r4, #84]\n"
    "    lsl r1, r1, #2\n"
    "    bl func_00166A24\n"
    "    str r5, [r4, #88]\n"
    "    str r5, [r4, #92]\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_0034AB14, . - func_0034AB14\n");

/* 0x0034CD5C — Local arithmetic/bitwise computation (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0034CD5C\n"
    ".type func_0034CD5C, %function\n"
    "func_0034CD5C:\n"
    "    ldr r3, [pc, #36]\n"
    "    ldr r3, [r3]\n"
    "    ldrh r3, [r3, #78]\n"
    "    cmp r3, r1\n"
    "    bls .L_func_0034CD5C_0034CD84\n"
    "    cmp r2, #0\n"
    "    add r0, r0, r1\n"
    "    movne r2, #2\n"
    "    moveq r2, #1\n"
    "    strb r2, [r0, #152]\n"
    ".L_func_0034CD5C_0034CD84:\n"
    "    bx lr\n"
    ".size func_0034CD5C, . - func_0034CD5C\n");

/* 0x0034E010 — Single function call wrapper / thunk (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0034E010\n"
    ".type func_0034E010, %function\n"
    "func_0034E010:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r0]\n"
    "    ldr r1, [r0, #40]\n"
    "    mov r0, r4\n"
    "    blx r1\n"
    "    ldr r0, [r4]\n"
    "    ldr r1, [r0, #36]\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    bx r1\n"
    ".size func_0034E010, . - func_0034E010\n");

/* 0x0035197C — Moderate caller (2 subcalls) (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0035197C\n"
    ".type func_0035197C, %function\n"
    "func_0035197C:\n"
    "    push {r4, lr}\n"
    "    bl func_00341594\n"
    "    ldr r1, [pc, #36]\n"
    "    mov r2, #0\n"
    "    mov r3, r2\n"
    "    str r1, [r0]\n"
    "    add r1, r0, #64\n"
    "    strd r2, [r1]\n"
    "    mov r1, r2\n"
    "    mov r2, #1000\n"
    "    str r2, [r0, #72]\n"
    "    strb r1, [r0, #76]\n"
    "    pop {r4, pc}\n"
    ".size func_0035197C, . - func_0035197C\n");

/* 0x003519C4 — Moderate caller (2 subcalls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003519C4\n"
    ".type func_003519C4, %function\n"
    "func_003519C4:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, #0\n"
    "    str r5, [r4, #64]\n"
    "    mov r1, #253\n"
    "    strb r5, [r4, #84]\n"
    "    add r0, r0, #86\n"
    "    strb r1, [r4, #85]\n"
    "    bl func_0014E6D4\n"
    "    strb r5, [r4, #98]\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_003519C4, . - func_003519C4\n");

/* 0x00352890 — Moderate caller (2 subcalls) (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00352890\n"
    ".type func_00352890, %function\n"
    "func_00352890:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r0, #68]\n"
    "    bl func_003487B0\n"
    "    ands r1, r0, #-2147483648\n"
    "    bmi .L_func_00352890_003528BC\n"
    "    ldr r0, [r4, #72]\n"
    "    mov r0, #1\n"
    "    cmp r0, #0\n"
    "    ldreq r0, [pc, #4]\n"
    "    movne r0, #0\n"
    ".L_func_00352890_003528BC:\n"
    "    pop {r4, pc}\n"
    ".size func_00352890, . - func_00352890\n");

/* 0x00352CCC — Local arithmetic/bitwise computation (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00352CCC\n"
    ".type func_00352CCC, %function\n"
    "func_00352CCC:\n"
    "    mov r3, r0\n"
    "    mov r2, #1\n"
    "    ldr r3, [r3, #88]\n"
    "    mov r0, #253\n"
    "    mov r1, #0\n"
    ".L_func_00352CCC_00352CE0:\n"
    "    tst r3, r2\n"
    "    beq .L_func_00352CCC_00352D00\n"
    "    add r1, r1, #1\n"
    "    lsl r2, r2, #1\n"
    "    uxth r1, r1\n"
    "    cmp r1, #12\n"
    "    bcc .L_func_00352CCC_00352CE0\n"
    "    bx lr\n"
    ".L_func_00352CCC_00352D00:\n"
    "    and r0, r1, #255\n"
    "    bx lr\n"
    ".size func_00352CCC, . - func_00352CCC\n");

/* 0x00352E78 — Local arithmetic/bitwise computation (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00352E78\n"
    ".type func_00352E78, %function\n"
    "func_00352E78:\n"
    "    ldrb r1, [r0, #140]\n"
    "    cmp r1, #4\n"
    "    beq .L_func_00352E78_00352E8C\n"
    ".L_func_00352E78_00352E84:\n"
    "    ldr r0, [pc, #28]\n"
    "    bx lr\n"
    ".L_func_00352E78_00352E8C:\n"
    "    ldrb r1, [r0, #120]\n"
    "    cmp r1, #2\n"
    "    cmpne r1, #3\n"
    "    cmpne r1, #4\n"
    "    ldreq r0, [r0, #124]\n"
    "    bne .L_func_00352E78_00352E84\n"
    "    bx lr\n"
    ".size func_00352E78, . - func_00352E78\n");

/* 0x00352EBC — Local arithmetic/bitwise computation (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00352EBC\n"
    ".type func_00352EBC, %function\n"
    "func_00352EBC:\n"
    "    ldrb r1, [r0, #140]\n"
    "    cmp r1, #1\n"
    "    beq .L_func_00352EBC_00352ED0\n"
    ".L_func_00352EBC_00352EC8:\n"
    "    ldr r0, [pc, #28]\n"
    "    bx lr\n"
    ".L_func_00352EBC_00352ED0:\n"
    "    ldrb r1, [r0, #120]\n"
    "    cmp r1, #2\n"
    "    cmpne r1, #3\n"
    "    cmpne r1, #4\n"
    "    ldreq r0, [r0, #124]\n"
    "    bne .L_func_00352EBC_00352EC8\n"
    "    bx lr\n"
    ".size func_00352EBC, . - func_00352EBC\n");

/* 0x003531F0 — Moderate caller (2 subcalls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003531F0\n"
    ".type func_003531F0, %function\n"
    "func_003531F0:\n"
    "    push {lr}\n"
    "    sub sp, sp, #12\n"
    "    mov ip, #0\n"
    "    str ip, [sp]\n"
    "    strd r2, [sp, #4]\n"
    "    mov r3, r1\n"
    "    ldr r1, [pc, #12]\n"
    "    mov r2, #1000\n"
    "    bl func_00353220\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_003531F0, . - func_003531F0\n");

/* 0x003546BC — Complex caller (4 calls) (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003546BC\n"
    ".type func_003546BC, %function\n"
    "func_003546BC:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r0, #24]\n"
    "    ldr r1, [pc, #36]\n"
    "    sub r2, r0, #1048576\n"
    "    cmp r2, r1\n"
    "    bcs .L_func_003546BC_003546F0\n"
    "    mov r5, #0\n"
    "    ldr r1, [pc, #20]\n"
    "    str r5, [r4, #28]\n"
    "    blx 0x101ce4\n"
    "    bl func_00340858\n"
    "    str r5, [r4, #24]\n"
    ".L_func_003546BC_003546F0:\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_003546BC, . - func_003546BC\n");

/* 0x003546FC — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003546FC\n"
    ".type func_003546FC, %function\n"
    "func_003546FC:\n"
    "    push {r4, lr}\n"
    "    bl func_00364E78\n"
    "    ldr r3, [pc, #24]\n"
    "    mov r2, #253\n"
    "    mov r1, #0\n"
    "    str r3, [r0]\n"
    "    strb r2, [r0, #20]\n"
    "    str r1, [r0, #24]\n"
    "    str r1, [r0, #28]\n"
    "    pop {r4, pc}\n"
    ".size func_003546FC, . - func_003546FC\n");

/* 0x00354804 — Local arithmetic/bitwise computation (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00354804\n"
    ".type func_00354804, %function\n"
    "func_00354804:\n"
    "    ldr r2, [r0]\n"
    "    ldr r1, [r2, #12]\n"
    "    str r1, [r0, #8]\n"
    "    ldr r1, [r0, #8]\n"
    "    ldr r3, [r0, #4]\n"
    "    subs r1, r1, r3\n"
    "    str r1, [r0, #12]\n"
    "    bpl .L_func_00354804_00354830\n"
    "    ldr r2, [r2]\n"
    "    add r1, r1, r2\n"
    "    str r1, [r0, #12]\n"
    ".L_func_00354804_00354830:\n"
    "    bx lr\n"
    ".size func_00354804, . - func_00354804\n");

/* 0x003549C4 — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003549C4\n"
    ".type func_003549C4, %function\n"
    "func_003549C4:\n"
    "    ldr r2, [r0, #4]\n"
    "    mov r1, #0\n"
    "    cmp r2, #0\n"
    "    ldreq r0, [pc, #32]\n"
    "    beq .L_func_003549C4_003549F4\n"
    "    str r1, [r0, #12]\n"
    "    str r1, [r0, #16]\n"
    "    str r1, [r0, #20]\n"
    "    str r1, [r0, #28]\n"
    "    str r1, [r0, #32]\n"
    "    str r1, [r0, #36]\n"
    "    mov r0, r1\n"
    ".L_func_003549C4_003549F4:\n"
    "    bx lr\n"
    ".size func_003549C4, . - func_003549C4\n");

/* 0x003549FC — Local arithmetic/bitwise computation (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003549FC\n"
    ".type func_003549FC, %function\n"
    "func_003549FC:\n"
    "    ldr r2, [r0, #4]\n"
    "    add r1, r1, r2\n"
    "    ldr r2, [r0]\n"
    "    ldr r0, [r2]\n"
    "    cmp r0, r1\n"
    "    suble r1, r1, r0\n"
    "    cmp r0, r1\n"
    "    movls r0, #0\n"
    "    bls .L_func_003549FC_00354A30\n"
    "    ldr r0, [pc, #12]\n"
    "    ldr r2, [r2, #4]\n"
    "    mul r0, r1, r0\n"
    "    add r0, r2, r0, lsl #2\n"
    ".L_func_003549FC_00354A30:\n"
    "    bx lr\n"
    ".size func_003549FC, . - func_003549FC\n");

/* 0x00354ACC — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00354ACC\n"
    ".type func_00354ACC, %function\n"
    "func_00354ACC:\n"
    "    mov r2, #0\n"
    "    str r2, [r0]\n"
    "    str r2, [r0, #4]\n"
    "    mvn r3, #0\n"
    "    str r0, [r0, #8]\n"
    "    str r3, [r0, #12]\n"
    "    str r3, [r0, #16]\n"
    "    str r2, [r0, #20]\n"
    "    str r0, [r0, #24]\n"
    "    str r3, [r0, #28]\n"
    "    str r3, [r0, #32]\n"
    "    str r2, [r0, #36]\n"
    "    bx lr\n"
    ".size func_00354ACC, . - func_00354ACC\n");

/* 0x00354BE8 — Single function call wrapper / thunk (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00354BE8\n"
    ".type func_00354BE8, %function\n"
    "func_00354BE8:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1]\n"
    "    add r2, r4, #272\n"
    "    mvn r1, #0\n"
    "    rev16 r0, r0\n"
    "    ror r0, r0, #16\n"
    "    stm r2, {r0, r1}\n"
    "    ldr r0, [r4]\n"
    "    ldr r1, [r0, #40]\n"
    "    mov r0, r4\n"
    "    blx r1\n"
    "    add r0, r4, #288\n"
    "    pop {r4, pc}\n"
    ".size func_00354BE8, . - func_00354BE8\n");

/* 0x00355070 — Moderate caller (2 subcalls) (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00355070\n"
    ".type func_00355070, %function\n"
    "func_00355070:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    add r2, r4, #280\n"
    "    mvn r0, #0\n"
    "    mov r1, #0\n"
    "    stm r2, {r0, r1}\n"
    "    add r0, r4, #220\n"
    "    bl func_00360B40\n"
    "    ldr r0, [r4]\n"
    "    ldr r1, [r0, #48]\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    bx r1\n"
    ".size func_00355070, . - func_00355070\n");

/* 0x00355650 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00355650\n"
    ".type func_00355650, %function\n"
    "func_00355650:\n"
    "    mov r0, r1\n"
    "    push {r4, lr}\n"
    "    mov r4, r2\n"
    "    mov r1, r2\n"
    "    bl func_00342FB4\n"
    "    bic r2, r4, #3\n"
    "    add r2, r2, r0\n"
    "    mov r1, #0\n"
    "    str r1, [r2, #-4]\n"
    "    pop {r4, pc}\n"
    ".size func_00355650, . - func_00355650\n");

/* 0x00355828 — Moderate caller (3 subcalls) (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00355828\n"
    ".type func_00355828, %function\n"
    "func_00355828:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r0, #292]\n"
    "    ldr r5, [pc, #36]\n"
    "    sub r1, r0, #1048576\n"
    "    cmp r1, r5\n"
    "    blcc 0x355a20\n"
    "    ldr r0, [r4, #296]\n"
    "    sub r1, r0, #1048576\n"
    "    cmp r1, r5\n"
    "    bcs .L_func_00355828_0035585C\n"
    "    pop {r4, r5, r6, lr}\n"
    "    b 0x355a20\n"
    ".L_func_00355828_0035585C:\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00355828, . - func_00355828\n");

/* 0x00355864 — Moderate caller (2 subcalls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00355864\n"
    ".type func_00355864, %function\n"
    "func_00355864:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r0, #268]\n"
    "    mov r5, #0\n"
    "    cmp r0, #0\n"
    "    ldreq r0, [pc, #16]\n"
    "    beq .L_func_00355864_0035588C\n"
    "    bl func_00360CE8\n"
    "    mov r0, r5\n"
    "    str r5, [r4, #268]\n"
    ".L_func_00355864_0035588C:\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00355864, . - func_00355864\n");

/* 0x00355944 — Local arithmetic/bitwise computation (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00355944\n"
    ".type func_00355944, %function\n"
    "func_00355944:\n"
    "    str r1, [r0, #4]\n"
    "    ldr r3, [r0, #20]!\n"
    "    ldr r2, [r0, #4]\n"
    "    add r2, r2, r3\n"
    "    and r2, r2, #15\n"
    "    add r2, r0, r2, lsl #2\n"
    "    str r1, [r2, #8]\n"
    "    ldr r1, [r0]\n"
    "    cmp r1, #16\n"
    "    ldreq r1, [r0, #4]\n"
    "    add r1, r1, #1\n"
    "    andeq r1, r1, #15\n"
    "    streq r1, [r0, #4]\n"
    "    strne r1, [r0]\n"
    "    bx lr\n"
    ".size func_00355944, . - func_00355944\n");

/* 0x00355980 — Local arithmetic/bitwise computation (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00355980\n"
    ".type func_00355980, %function\n"
    "func_00355980:\n"
    "    ldrb r1, [r0]\n"
    "    cmp r1, #0\n"
    "    beq .L_func_00355980_003559AC\n"
    "    mov r2, #0\n"
    "    strb r2, [r0]\n"
    "    mvn ip, #0\n"
    "    str r2, [r0, #20]\n"
    "    str ip, [r0, #4]\n"
    "    mov r3, r2\n"
    "    str r2, [r0, #24]\n"
    "    strd r2, [r0, #8]\n"
    ".L_func_00355980_003559AC:\n"
    "    bx lr\n"
    ".size func_00355980, . - func_00355980\n");

/* 0x003559B0 — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003559B0\n"
    ".type func_003559B0, %function\n"
    "func_003559B0:\n"
    "    mov ip, #1\n"
    "    strb ip, [r0]\n"
    "    mov r2, #0\n"
    "    add ip, r0, #4\n"
    "    mov r3, r2\n"
    "    mvn r1, #0\n"
    "    stm ip, {r1, r2, r3}\n"
    "    str r2, [r0, #20]\n"
    "    str r2, [r0, #24]\n"
    "    bx lr\n"
    ".size func_003559B0, . - func_003559B0\n");

/* 0x003577B0 — Moderate caller (2 subcalls) (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003577B0\n"
    ".type func_003577B0, %function\n"
    "func_003577B0:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [pc, #40]\n"
    "    mov r5, #0\n"
    "    str r0, [r4]\n"
    "    str r5, [r4, #8]\n"
    "    add r0, r4, #4\n"
    "    str r5, [r4, #12]\n"
    "    bl func_0034358C\n"
    "    mov r0, #4\n"
    "    strb r5, [r4, #24]\n"
    "    str r0, [r4, #20]\n"
    "    mov r0, r4\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_003577B0, . - func_003577B0\n");

/* 0x00358E78 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00358E78\n"
    ".type func_00358E78, %function\n"
    "func_00358E78:\n"
    "    push {r4, lr}\n"
    "    bl func_00362428\n"
    "    ldr ip, [pc, #24]\n"
    "    mov r1, #0\n"
    "    add r4, r0, #136\n"
    "    str r1, [r0, #124]\n"
    "    mov r2, r1\n"
    "    str ip, [r0]\n"
    "    stm r4, {r1, r2}\n"
    "    pop {r4, pc}\n"
    ".size func_00358E78, . - func_00358E78\n");

/* 0x00359ED8 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00359ED8\n"
    ".type func_00359ED8, %function\n"
    "func_00359ED8:\n"
    "    push {r4, lr}\n"
    "    ldr r4, [pc, #28]\n"
    "    ldr r0, [r4]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00359ED8_00359EFC\n"
    "    bl func_0035A6F0\n"
    "    bl func_00340878\n"
    "    mov r0, #0\n"
    "    str r0, [r4]\n"
    ".L_func_00359ED8_00359EFC:\n"
    "    pop {r4, pc}\n"
    ".size func_00359ED8, . - func_00359ED8\n");

/* 0x0035D908 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0035D908\n"
    ".type func_0035D908, %function\n"
    "func_0035D908:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_0035D908_0035D92C\n"
    "    mov r0, r0\n"
    "    bl func_00340878\n"
    "    mov r0, #0\n"
    "    str r0, [r4]\n"
    ".L_func_0035D908_0035D92C:\n"
    "    pop {r4, pc}\n"
    ".size func_0035D908, . - func_0035D908\n");

/* 0x0035DBB4 — Moderate caller (2 subcalls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0035DBB4\n"
    ".type func_0035DBB4, %function\n"
    "func_0035DBB4:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r1, #268\n"
    "    bl func_00300AE4\n"
    "    mov r1, #0\n"
    "    add r0, r4, #272\n"
    "    mov r2, r1\n"
    "    stm r0, {r1, r2}\n"
    "    mov r0, r4\n"
    "    strb r1, [r4, #280]\n"
    "    pop {r4, pc}\n"
    ".size func_0035DBB4, . - func_0035DBB4\n");

/* 0x0035EB04 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0035EB04\n"
    ".type func_0035EB04, %function\n"
    "func_0035EB04:\n"
    "    push {r4, lr}\n"
    "    bl func_00362428\n"
    "    ldr ip, [pc, #24]\n"
    "    mov r1, #0\n"
    "    add r4, r0, #136\n"
    "    str r1, [r0, #124]\n"
    "    mov r2, r1\n"
    "    str ip, [r0]\n"
    "    stm r4, {r1, r2}\n"
    "    pop {r4, pc}\n"
    ".size func_0035EB04, . - func_0035EB04\n");

/* 0x0035EDB0 — Moderate caller (3 subcalls) (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0035EDB0\n"
    ".type func_0035EDB0, %function\n"
    "func_0035EDB0:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r0, #12]\n"
    "    ldr r5, [pc, #36]\n"
    "    sub r1, r0, #1048576\n"
    "    cmp r1, r5\n"
    "    blcc 0x362370\n"
    "    ldr r0, [r4, #16]\n"
    "    sub r1, r0, #1048576\n"
    "    cmp r1, r5\n"
    "    bcs .L_func_0035EDB0_0035EDE4\n"
    "    pop {r4, r5, r6, lr}\n"
    "    b 0x362370\n"
    ".L_func_0035EDB0_0035EDE4:\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_0035EDB0, . - func_0035EDB0\n");

/* 0x0035F5E4 — Local arithmetic/bitwise computation (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0035F5E4\n"
    ".type func_0035F5E4, %function\n"
    "func_0035F5E4:\n"
    "    mov r1, #0\n"
    "    strh r1, [r0, #4]\n"
    "    strh r1, [r0, #6]\n"
    "    strh r1, [r0, #8]\n"
    "    strh r1, [r0, #10]\n"
    "    strh r1, [r0, #12]\n"
    "    strb r1, [r0, #14]\n"
    "    str r1, [r0, #16]\n"
    "    str r1, [r0, #20]\n"
    "    mov r0, r1\n"
    "    bx lr\n"
    ".size func_0035F5E4, . - func_0035F5E4\n");

/* 0x0035F620 — Complex caller (4 calls) (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0035F620\n"
    ".type func_0035F620, %function\n"
    "func_0035F620:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    bl func_003550A4\n"
    "    ands r1, r0, #-2147483648\n"
    "    bmi .L_func_0035F620_0035F658\n"
    "    mov r5, #0\n"
    "    add r0, r4, #332\n"
    "    str r5, [r4, #328]\n"
    "    bl func_00340ECC\n"
    "    mov r0, #253\n"
    "    strb r0, [r4, #317]\n"
    "    str r5, [r4, #320]\n"
    "    mov r0, r5\n"
    "    str r5, [r4, #324]\n"
    ".L_func_0035F620_0035F658:\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_0035F620, . - func_0035F620\n");

/* 0x00360C88 — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00360C88\n"
    ".type func_00360C88, %function\n"
    "func_00360C88:\n"
    "    push {r4, r5}\n"
    "    ldrd r4, [sp, #8]\n"
    "    ldr ip, [r0, #200]\n"
    "    add ip, r0, ip, lsl #4\n"
    "    str r1, [ip, #24]\n"
    "    strd r2, [ip, #28]\n"
    "    strb r4, [ip, #36]\n"
    "    strb r5, [ip, #37]\n"
    "    ldr r1, [r0, #200]\n"
    "    add r1, r1, #1\n"
    "    str r1, [r0, #200]\n"
    "    pop {r4, r5}\n"
    "    bx lr\n"
    ".size func_00360C88, . - func_00360C88\n");

/* 0x00360CBC — Local arithmetic/bitwise computation (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00360CBC\n"
    ".type func_00360CBC, %function\n"
    "func_00360CBC:\n"
    "    ldr ip, [sp]\n"
    "    str r2, [r0]\n"
    "    ldr r1, [r1]\n"
    "    mov r2, #0\n"
    "    str r1, [r0, #12]\n"
    "    strb r3, [r0, #20]\n"
    "    strb ip, [r0, #21]\n"
    "    str r2, [r0, #16]\n"
    "    strb r2, [r0, #204]\n"
    "    str r2, [r0, #200]\n"
    "    bx lr\n"
    ".size func_00360CBC, . - func_00360CBC\n");

/* 0x00361454 — Local arithmetic/bitwise computation (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00361454\n"
    ".type func_00361454, %function\n"
    "func_00361454:\n"
    "    ldr r1, [pc, #40]\n"
    "    ldr r2, [r0, #4]\n"
    "    ldr r3, [r1]\n"
    "    cmp r2, r3\n"
    "    beq .L_func_00361454_00361480\n"
    "    mov r1, #253\n"
    "    str r3, [r0, #4]\n"
    "    strb r1, [r0, #9]\n"
    "    mov r2, #0\n"
    "    strb r1, [r0, #8]\n"
    "    str r2, [r0, #52]\n"
    ".L_func_00361454_00361480:\n"
    "    bx lr\n"
    ".size func_00361454, . - func_00361454\n");

/* 0x00361F84 — Complex caller (4 calls) (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00361F84\n"
    ".type func_00361F84, %function\n"
    "func_00361F84:\n"
    "    push {r4, r5, r6, lr}\n"
    "    cmp r0, r1\n"
    "    mov r5, r0\n"
    "    beq .L_func_00361F84_00361FB0\n"
    "    mov r4, r1\n"
    "    add r1, r1, #4\n"
    "    add r0, r5, #4\n"
    "    bl func_00357954\n"
    "    add r1, r4, #44\n"
    "    add r0, r5, #44\n"
    "    bl func_00357954\n"
    ".L_func_00361F84_00361FB0:\n"
    "    mov r0, r5\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00361F84, . - func_00361F84\n");

/* 0x00362244 — Moderate caller (2 subcalls) (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00362244\n"
    ".type func_00362244, %function\n"
    "func_00362244:\n"
    "    push {r4, r5, r6, lr}\n"
    "    ldr r4, [r0, #104]\n"
    "    cmp r4, #0\n"
    "    beq .L_func_00362244_00362270\n"
    "    add r0, r0, #108\n"
    "    mov r5, #100\n"
    "    bl func_005EE8BC\n"
    "    umull r1, r0, r0, r5\n"
    "    cmp r4, r0\n"
    "    movgt r0, #1\n"
    "    bgt .L_func_00362244_00362274\n"
    ".L_func_00362244_00362270:\n"
    "    mov r0, #0\n"
    ".L_func_00362244_00362274:\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00362244, . - func_00362244\n");

/* 0x00362D2C — Single function call wrapper / thunk (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00362D2C\n"
    ".type func_00362D2C, %function\n"
    "func_00362D2C:\n"
    "    push {r4, lr}\n"
    "    ldr r4, [pc, #32]\n"
    "    ldr r0, [r4]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00362D2C_00362D54\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #4]\n"
    "    blx r1\n"
    "    mov r0, #0\n"
    "    str r0, [r4]\n"
    ".L_func_00362D2C_00362D54:\n"
    "    pop {r4, pc}\n"
    ".size func_00362D2C, . - func_00362D2C\n");

/* 0x00362E20 — Moderate caller (2 subcalls) (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00362E20\n"
    ".type func_00362E20, %function\n"
    "func_00362E20:\n"
    "    ldr r2, [pc, #44]\n"
    "    mov r3, r0\n"
    "    mov r0, r1\n"
    "    sub r1, r1, #1048576\n"
    "    cmp r1, r2\n"
    "    ldrcs r0, [pc, #28]\n"
    "    push {r4, lr}\n"
    "    bcs .L_func_00362E20_00362E50\n"
    "    mov r2, #70\n"
    "    add r1, r3, #4\n"
    "    bl func_0030013C\n"
    "    mov r0, #0\n"
    ".L_func_00362E20_00362E50:\n"
    "    pop {r4, pc}\n"
    ".size func_00362E20, . - func_00362E20\n");

/* 0x00363400 — Complex caller (4 calls) (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00363400\n"
    ".type func_00363400, %function\n"
    "func_00363400:\n"
    "    push {r4, lr}\n"
    "    ldr r4, [pc, #36]\n"
    "    ldr r0, [r4]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00363400_0036342C\n"
    "    bl func_003635E8\n"
    "    ldr r0, [r4]\n"
    "    cmp r0, #0\n"
    "    blne 0x340878\n"
    "    mov r0, #0\n"
    "    str r0, [r4]\n"
    ".L_func_00363400_0036342C:\n"
    "    pop {r4, pc}\n"
    ".size func_00363400, . - func_00363400\n");

/* 0x00363FBC — Single function call wrapper / thunk (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00363FBC\n"
    ".type func_00363FBC, %function\n"
    "func_00363FBC:\n"
    "    push {r4, lr}\n"
    "    ldr r4, [pc, #32]\n"
    "    ldr r0, [r4]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00363FBC_00363FE4\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #4]\n"
    "    blx r1\n"
    "    mov r0, #0\n"
    "    str r0, [r4]\n"
    ".L_func_00363FBC_00363FE4:\n"
    "    pop {r4, pc}\n"
    ".size func_00363FBC, . - func_00363FBC\n");

/* 0x00364E2C — Single function call wrapper / thunk (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00364E2C\n"
    ".type func_00364E2C, %function\n"
    "func_00364E2C:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r0]\n"
    "    mov r6, r1\n"
    "    ldr r1, [r0, #12]\n"
    "    mov r0, r4\n"
    "    blx r1\n"
    "    uxth r1, r5\n"
    "    orr r0, r1, r0, lsl #16\n"
    "    lsr r0, r0, #16\n"
    "    lsl r0, r0, #16\n"
    "    orr r0, r0, r6\n"
    "    str r0, [r4, #12]\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00364E2C, . - func_00364E2C\n");

/* 0x00365638 — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00365638\n"
    ".type func_00365638, %function\n"
    "func_00365638:\n"
    "    ldr r0, [pc, #44]\n"
    "    ldr r1, [pc, #44]\n"
    "    ldr r0, [r0]\n"
    "    sub r2, r0, #1048576\n"
    "    cmp r2, r1\n"
    "    bcs .L_func_00365638_00365668\n"
    "    ldr r0, [r0, #8]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00365638_00365668\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #8]\n"
    "    bx r1\n"
    ".L_func_00365638_00365668:\n"
    "    bx lr\n"
    ".size func_00365638, . - func_00365638\n");

/* 0x00365EB8 — Local arithmetic/bitwise computation (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00365EB8\n"
    ".type func_00365EB8, %function\n"
    "func_00365EB8:\n"
    "    vldr s0, [pc, #52]\n"
    "    str r1, [r0]\n"
    "    vstr s0, [r0, #84]\n"
    "    vstr s0, [r0, #68]\n"
    "    vstr s0, [r0, #52]\n"
    "    vstr s0, [r0, #88]\n"
    "    vstr s0, [r0, #72]\n"
    "    vstr s0, [r0, #56]\n"
    "    vstr s0, [r0, #92]\n"
    "    vstr s0, [r0, #76]\n"
    "    vstr s0, [r0, #60]\n"
    "    vstr s0, [r0, #96]\n"
    "    vstr s0, [r0, #80]\n"
    "    vstr s0, [r0, #64]\n"
    "    bx lr\n"
    ".size func_00365EB8, . - func_00365EB8\n");

/* 0x003661F0 — Local arithmetic/bitwise computation (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003661F0\n"
    ".type func_003661F0, %function\n"
    "func_003661F0:\n"
    "    subs r2, r1, #0\n"
    "    mov r3, #0\n"
    "    movlt r2, r3\n"
    "    str r2, [r0, #24]\n"
    "    ldr r0, [r0, #104]\n"
    "    mov r0, r0\n"
    "    cmp r1, #0\n"
    "    mov r2, #0\n"
    "    movlt r1, r2\n"
    "    ldrh r2, [r0, #108]\n"
    "    str r1, [r0, #32]\n"
    "    orr r2, r2, #2\n"
    "    strh r2, [r0, #108]\n"
    "    bx lr\n"
    ".size func_003661F0, . - func_003661F0\n");

/* 0x00366308 — Moderate caller (2 subcalls) (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00366308\n"
    ".type func_00366308, %function\n"
    "func_00366308:\n"
    "    push {r3, r4, r5, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, #0\n"
    "    mov r3, r0\n"
    "    str r0, [sp]\n"
    "    mov r0, sp\n"
    "    bl func_00138478\n"
    "    mov r1, r0\n"
    "    and r0, r0, #-2147483648\n"
    "    cmp r0, #0\n"
    "    ldrge r0, [sp]\n"
    "    strge r0, [r4]\n"
    "    mov r0, r1\n"
    "    pop {r3, r4, r5, pc}\n"
    ".size func_00366308, . - func_00366308\n");

/* 0x00366424 — Local arithmetic/bitwise computation (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00366424\n"
    ".type func_00366424, %function\n"
    "func_00366424:\n"
    "    push {r4, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r1, [pc, #32]\n"
    "    str r1, [r4, #128]!\n"
    "    str r0, [r4, #4]\n"
    "    ldr r0, [pc, #24]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_00366424, . - func_00366424\n");

/* 0x0036645C — Local arithmetic/bitwise computation (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036645C\n"
    ".type func_0036645C, %function\n"
    "func_0036645C:\n"
    "    push {r4, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r1, [pc, #32]\n"
    "    str r1, [r4, #128]!\n"
    "    str r0, [r4, #4]\n"
    "    ldr r0, [pc, #24]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_0036645C, . - func_0036645C\n");

/* 0x00366640 — Local arithmetic/bitwise computation (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00366640\n"
    ".type func_00366640, %function\n"
    "func_00366640:\n"
    "    push {r4, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r1, [pc, #32]\n"
    "    str r1, [r4, #128]!\n"
    "    mov r1, #32\n"
    "    str r1, [r4, #4]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_00366640, . - func_00366640\n");

/* 0x00366C50 — Moderate caller (2 subcalls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00366C50\n"
    ".type func_00366C50, %function\n"
    "func_00366C50:\n"
    "    push {r4, r5, r6, r7, lr}\n"
    "    sub sp, sp, #20\n"
    "    add r7, sp, #40\n"
    "    add lr, sp, #8\n"
    "    ldm r7, {r4, r5, r6, ip}\n"
    "    mov r7, #0\n"
    "    stm lr, {r5, r6, ip}\n"
    "    stm sp, {r4, r7}\n"
    "    bl func_00366AD8\n"
    "    add sp, sp, #20\n"
    "    pop {r4, r5, r6, r7, pc}\n"
    ".size func_00366C50, . - func_00366C50\n");

/* 0x00366F40 — Moderate caller (2 subcalls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00366F40\n"
    ".type func_00366F40, %function\n"
    "func_00366F40:\n"
    "    ldr r1, [pc, #36]\n"
    "    ldrb r1, [r1, #1]\n"
    "    cmp r1, #0\n"
    "    ldreq r0, [pc, #28]\n"
    "    bxeq lr\n"
    "    push {lr}\n"
    "    sub sp, sp, #20\n"
    "    mov r1, sp\n"
    "    bl func_00367F5C\n"
    "    add sp, sp, #20\n"
    "    pop {pc}\n"
    ".size func_00366F40, . - func_00366F40\n");

/* 0x00367230 — Complex caller (4 calls) (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00367230\n"
    ".type func_00367230, %function\n"
    "func_00367230:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r2\n"
    "    mov r6, r3\n"
    "    mov r2, #252\n"
    "    add r0, r0, #12\n"
    "    bl func_0013E514\n"
    "    mov r2, #6\n"
    "    mov r1, r6\n"
    "    mov r0, r4\n"
    "    bl func_0013E514\n"
    "    mov r0, #1\n"
    "    strh r5, [r4, #6]\n"
    "    strb r0, [r4, #8]\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00367230, . - func_00367230\n");

/* 0x00367478 — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00367478\n"
    ".type func_00367478, %function\n"
    "func_00367478:\n"
    "    mov r0, r1\n"
    "    mov r1, r2\n"
    "    mov r0, r0\n"
    "    ldr r2, [pc, #32]\n"
    "    bic r0, r0, #15728640\n"
    "    ldrb r3, [r2, #20]\n"
    "    mov r2, #16\n"
    "    tst r3, #1\n"
    "    moveq r2, #144\n"
    "    cmp r1, #0\n"
    "    orrne r2, r2, #1\n"
    "    orr r0, r2, r0, lsl #8\n"
    "    bx lr\n"
    ".size func_00367478, . - func_00367478\n");

/* 0x0036816C — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036816C\n"
    ".type func_0036816C, %function\n"
    "func_0036816C:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r1\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    mov r1, #1703936\n"
    "    str r1, [r4, #128]!\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    ands r1, r0, #-2147483648\n"
    "    bmi .L_func_0036816C_0036819C\n"
    "    ldrb r0, [r4, #8]\n"
    "    strb r0, [r5]\n"
    "    ldr r0, [r4, #4]\n"
    ".L_func_0036816C_0036819C:\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_0036816C, . - func_0036816C\n");

/* 0x0036820C — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036820C\n"
    ".type func_0036820C, %function\n"
    "func_0036820C:\n"
    "    push {r0, r1, r4, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r1, [pc, #36]\n"
    "    str r1, [r4, #128]!\n"
    "    ldrh r1, [sp, #4]\n"
    "    strh r1, [r4, #4]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    add sp, sp, #8\n"
    "    pop {r4, pc}\n"
    ".size func_0036820C, . - func_0036820C\n");

/* 0x00368298 — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00368298\n"
    ".type func_00368298, %function\n"
    "func_00368298:\n"
    "    push {r4, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    mov r1, #524288\n"
    "    str r1, [r4, #128]!\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_00368298, . - func_00368298\n");

/* 0x0036839C — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036839C\n"
    ".type func_0036839C, %function\n"
    "func_0036839C:\n"
    "    push {r4, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    mov r1, #655360\n"
    "    str r1, [r4, #128]!\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_0036839C, . - func_0036839C\n");

/* 0x003685C4 — Local arithmetic/bitwise computation (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003685C4\n"
    ".type func_003685C4, %function\n"
    "func_003685C4:\n"
    "    push {r0, r1, r2, r4, r5, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r1, [pc, #44]\n"
    "    str r1, [r4, #128]!\n"
    "    ldrh r1, [sp, #4]\n"
    "    strh r1, [r4, #4]\n"
    "    ldrb r1, [sp, #8]\n"
    "    strb r1, [r4, #8]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    add sp, sp, #12\n"
    "    pop {r4, r5, pc}\n"
    ".size func_003685C4, . - func_003685C4\n");

/* 0x00368780 — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00368780\n"
    ".type func_00368780, %function\n"
    "func_00368780:\n"
    "    push {r4, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    mov r1, #196608\n"
    "    str r1, [r4, #128]!\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_00368780, . - func_00368780\n");

/* 0x00368848 — Local arithmetic/bitwise computation (size 40 B) */
/* 0x003688B4 — Moderate caller (3 subcalls) (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003688B4\n"
    ".type func_003688B4, %function\n"
    "func_003688B4:\n"
    "    mov ip, r0\n"
    "    ldr r0, [pc, #44]\n"
    "    push {r3, lr}\n"
    "    ldr r0, [r0]\n"
    "    str r3, [sp]\n"
    "    mov r3, r2\n"
    "    mov r2, r1\n"
    "    mov r1, ip\n"
    "    bl func_00368B28\n"
    "    lsrs r0, r0, #31\n"
    "    beq .L_func_003688B4_003688E8\n"
    "    pop {r3, lr}\n"
    "    b 0x1371d4\n"
    ".L_func_003688B4_003688E8:\n"
    "    pop {r3, pc}\n"
    ".size func_003688B4, . - func_003688B4\n");

/* 0x003688F0 — Moderate caller (3 subcalls) (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003688F0\n"
    ".type func_003688F0, %function\n"
    "func_003688F0:\n"
    "    mov ip, r0\n"
    "    ldr r0, [pc, #44]\n"
    "    push {r3, lr}\n"
    "    ldr r0, [r0]\n"
    "    str r3, [sp]\n"
    "    mov r3, r2\n"
    "    mov r2, r1\n"
    "    mov r1, ip\n"
    "    bl func_00368B84\n"
    "    lsrs r0, r0, #31\n"
    "    beq .L_func_003688F0_00368924\n"
    "    pop {r3, lr}\n"
    "    b 0x1371d4\n"
    ".L_func_003688F0_00368924:\n"
    "    pop {r3, pc}\n"
    ".size func_003688F0, . - func_003688F0\n");

/* 0x0036892C — Moderate caller (3 subcalls) (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036892C\n"
    ".type func_0036892C, %function\n"
    "func_0036892C:\n"
    "    mov ip, r0\n"
    "    ldr r0, [pc, #44]\n"
    "    push {r3, lr}\n"
    "    ldr r0, [r0]\n"
    "    str r3, [sp]\n"
    "    mov r3, r2\n"
    "    mov r2, r1\n"
    "    mov r1, ip\n"
    "    bl func_00368BE0\n"
    "    lsrs r0, r0, #31\n"
    "    beq .L_func_0036892C_00368960\n"
    "    pop {r3, lr}\n"
    "    b 0x1371d4\n"
    ".L_func_0036892C_00368960:\n"
    "    pop {r3, pc}\n"
    ".size func_0036892C, . - func_0036892C\n");

/* 0x00368968 — Moderate caller (3 subcalls) (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00368968\n"
    ".type func_00368968, %function\n"
    "func_00368968:\n"
    "    mov ip, r0\n"
    "    ldr r0, [pc, #44]\n"
    "    push {r3, lr}\n"
    "    ldr r0, [r0]\n"
    "    str r3, [sp]\n"
    "    mov r3, r2\n"
    "    mov r2, r1\n"
    "    mov r1, ip\n"
    "    bl func_00368C3C\n"
    "    lsrs r0, r0, #31\n"
    "    beq .L_func_00368968_0036899C\n"
    "    pop {r3, lr}\n"
    "    b 0x1371d4\n"
    ".L_func_00368968_0036899C:\n"
    "    pop {r3, pc}\n"
    ".size func_00368968, . - func_00368968\n");

/* 0x003689C0 — Moderate caller (3 subcalls) (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003689C0\n"
    ".type func_003689C0, %function\n"
    "func_003689C0:\n"
    "    mov ip, r0\n"
    "    ldr r0, [pc, #44]\n"
    "    push {r3, lr}\n"
    "    ldr r0, [r0]\n"
    "    str r3, [sp]\n"
    "    mov r3, r2\n"
    "    mov r2, r1\n"
    "    mov r1, ip\n"
    "    bl func_00368CD4\n"
    "    lsrs r0, r0, #31\n"
    "    beq .L_func_003689C0_003689F4\n"
    "    pop {r3, lr}\n"
    "    b 0x1371d4\n"
    ".L_func_003689C0_003689F4:\n"
    "    pop {r3, pc}\n"
    ".size func_003689C0, . - func_003689C0\n");

/* 0x00368AEC — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00368AEC\n"
    ".type func_00368AEC, %function\n"
    "func_00368AEC:\n"
    "    push {r0, r4, r5, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r0, [pc, #36]\n"
    "    str r0, [r4, #128]!\n"
    "    ldrb r0, [sp]\n"
    "    strb r0, [r4, #4]\n"
    "    ldr r0, [pc, #24]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r3, r4, r5, pc}\n"
    ".size func_00368AEC, . - func_00368AEC\n");

/* 0x00368C98 — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00368C98\n"
    ".type func_00368C98, %function\n"
    "func_00368C98:\n"
    "    push {r0, r4, r5, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r0, [pc, #36]\n"
    "    str r0, [r4, #128]!\n"
    "    ldrh r0, [sp]\n"
    "    strh r0, [r4, #4]\n"
    "    ldr r0, [pc, #24]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r3, r4, r5, pc}\n"
    ".size func_00368C98, . - func_00368C98\n");

/* 0x00368D30 — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00368D30\n"
    ".type func_00368D30, %function\n"
    "func_00368D30:\n"
    "    push {r0, r4, r5, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r0, [pc, #36]\n"
    "    str r0, [r4, #128]!\n"
    "    ldrb r0, [sp]\n"
    "    strb r0, [r4, #4]\n"
    "    ldr r0, [pc, #24]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r3, r4, r5, pc}\n"
    ".size func_00368D30, . - func_00368D30\n");

/* 0x00368D6C — Local arithmetic/bitwise computation (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00368D6C\n"
    ".type func_00368D6C, %function\n"
    "func_00368D6C:\n"
    "    push {r4, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    mov r0, #2555904\n"
    "    str r0, [r4, #128]!\n"
    "    ldr r0, [pc, #20]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_00368D6C, . - func_00368D6C\n");

/* 0x00368D9C — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00368D9C\n"
    ".type func_00368D9C, %function\n"
    "func_00368D9C:\n"
    "    push {r0, r4, r5, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r0, [pc, #36]\n"
    "    str r0, [r4, #128]!\n"
    "    ldrb r0, [sp]\n"
    "    strb r0, [r4, #4]\n"
    "    ldr r0, [pc, #24]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r3, r4, r5, pc}\n"
    ".size func_00368D9C, . - func_00368D9C\n");

/* 0x00368DD8 — Local arithmetic/bitwise computation (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00368DD8\n"
    ".type func_00368DD8, %function\n"
    "func_00368DD8:\n"
    "    push {r4, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    mov r0, #2490368\n"
    "    str r0, [r4, #128]!\n"
    "    ldr r0, [pc, #20]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_00368DD8, . - func_00368DD8\n");

/* 0x00368E08 — Local arithmetic/bitwise computation (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00368E08\n"
    ".type func_00368E08, %function\n"
    "func_00368E08:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r0\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    mov r0, #2621440\n"
    "    str r0, [r4, #128]!\n"
    "    ldr r0, [pc, #28]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    ands r1, r0, #-2147483648\n"
    "    bmi .L_func_00368E08_00368E3C\n"
    "    ldrb r0, [r4, #8]\n"
    "    strb r0, [r5]\n"
    "    ldr r0, [r4, #4]\n"
    ".L_func_00368E08_00368E3C:\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00368E08, . - func_00368E08\n");

/* 0x00368E44 — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00368E44\n"
    ".type func_00368E44, %function\n"
    "func_00368E44:\n"
    "    push {r0, r4, r5, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r0, [pc, #36]\n"
    "    str r0, [r4, #128]!\n"
    "    ldrb r0, [sp]\n"
    "    strb r0, [r4, #4]\n"
    "    ldr r0, [pc, #24]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r3, r4, r5, pc}\n"
    ".size func_00368E44, . - func_00368E44\n");

/* 0x00368E80 — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00368E80\n"
    ".type func_00368E80, %function\n"
    "func_00368E80:\n"
    "    push {r0, r4, r5, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r0, [pc, #36]\n"
    "    str r0, [r4, #128]!\n"
    "    ldrh r0, [sp]\n"
    "    strh r0, [r4, #4]\n"
    "    ldr r0, [pc, #24]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r3, r4, r5, pc}\n"
    ".size func_00368E80, . - func_00368E80\n");

/* 0x00368EBC — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00368EBC\n"
    ".type func_00368EBC, %function\n"
    "func_00368EBC:\n"
    "    push {r0, r4, r5, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r0, [pc, #36]\n"
    "    str r0, [r4, #128]!\n"
    "    ldrb r0, [sp]\n"
    "    strb r0, [r4, #4]\n"
    "    ldr r0, [pc, #24]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r3, r4, r5, pc}\n"
    ".size func_00368EBC, . - func_00368EBC\n");

/* 0x00368EF8 — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00368EF8\n"
    ".type func_00368EF8, %function\n"
    "func_00368EF8:\n"
    "    push {r0, r4, r5, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r0, [pc, #36]\n"
    "    str r0, [r4, #128]!\n"
    "    ldrh r0, [sp]\n"
    "    strh r0, [r4, #4]\n"
    "    ldr r0, [pc, #24]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r3, r4, r5, pc}\n"
    ".size func_00368EF8, . - func_00368EF8\n");

/* 0x00368F50 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00368F50\n"
    ".type func_00368F50, %function\n"
    "func_00368F50:\n"
    "    push {r4, lr}\n"
    "    bl func_00128368\n"
    "    mov r4, r0\n"
    "    ldr r0, [pc, #20]\n"
    "    ldr r1, [pc, #20]\n"
    "    str r0, [r4]\n"
    "    add r0, r4, #12\n"
    "    bl func_002FEF24\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_00368F50, . - func_00368F50\n");

/* 0x00368F80 — Moderate caller (2 subcalls) (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00368F80\n"
    ".type func_00368F80, %function\n"
    "func_00368F80:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [pc, #36]\n"
    "    mov r1, #0\n"
    "    str r1, [r4, #24]\n"
    "    str r0, [r4]\n"
    "    ldr r1, [pc, #24]\n"
    "    add r0, r4, #4\n"
    "    bl func_00300AE4\n"
    "    ldr r0, [pc, #16]\n"
    "    str r0, [r4]\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_00368F80, . - func_00368F80\n");

/* 0x00369124 — Local arithmetic/bitwise computation (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00369124\n"
    ".type func_00369124, %function\n"
    "func_00369124:\n"
    "    push {r4, r5}\n"
    "    mov r5, #125\n"
    "    mov r4, #1\n"
    "    strb r5, [r0, #4]\n"
    "    mov r3, #0\n"
    "    strb r4, [r0, #5]\n"
    "    mov ip, #2\n"
    "    str r3, [r0, #8]\n"
    "    strb ip, [r0, #6]\n"
    "    add r0, r0, #12\n"
    "    stm r0, {r1, r2}\n"
    "    mov r0, r3\n"
    "    pop {r4, r5}\n"
    "    bx lr\n"
    ".size func_00369124, . - func_00369124\n");

/* 0x00369204 — Local arithmetic/bitwise computation (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00369204\n"
    ".type func_00369204, %function\n"
    "func_00369204:\n"
    "    ldr r2, [r0, #12]\n"
    "    cmp r2, #0\n"
    "    ldrne r3, [r0, #16]\n"
    "    cmpne r3, #0\n"
    "    beq .L_func_00369204_00369228\n"
    "    ldrh r0, [r0, #4]\n"
    "    cmp r0, r1\n"
    "    ldrhi r0, [r2, r1, lsl #2]\n"
    "    bhi .L_func_00369204_0036922C\n"
    ".L_func_00369204_00369228:\n"
    "    mvn r0, #0\n"
    ".L_func_00369204_0036922C:\n"
    "    bx lr\n"
    ".size func_00369204, . - func_00369204\n");

/* 0x00369230 — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00369230\n"
    ".type func_00369230, %function\n"
    "func_00369230:\n"
    "    ldr ip, [pc, #32]\n"
    "    mov r3, #0\n"
    "    cmp r1, #0\n"
    "    str ip, [r0]\n"
    "    add ip, r0, #12\n"
    "    strh r3, [r0, #6]\n"
    "    str r3, [r0, #8]\n"
    "    stm ip, {r1, r2}\n"
    "    streq r3, [r0, #16]\n"
    "    bx lr\n"
    ".size func_00369230, . - func_00369230\n");

/* 0x0036A738 — Local arithmetic/bitwise computation (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036A738\n"
    ".type func_0036A738, %function\n"
    "func_0036A738:\n"
    "    push {r4, r5}\n"
    "    ldr r5, [pc, #52]\n"
    "    mov r3, #0\n"
    "    ldr r2, [pc, #40]\n"
    "    str r5, [r0]\n"
    "    strb r3, [r0, #8]\n"
    "    add r5, r0, #20\n"
    "    str r3, [r0, #12]\n"
    "    mov r4, r3\n"
    "    mov ip, r3\n"
    "    mov r1, r3\n"
    "    str r3, [r0, #16]\n"
    "    stm r5, {r1, r2, r3, r4, ip}\n"
    "    pop {r4, r5}\n"
    "    bx lr\n"
    ".size func_0036A738, . - func_0036A738\n");

/* 0x0036A840 — Local arithmetic/bitwise computation (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036A840\n"
    ".type func_0036A840, %function\n"
    "func_0036A840:\n"
    "    push {r4, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r2, [pc, #28]\n"
    "    str r2, [r4, #128]!\n"
    "    str r1, [r4, #4]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_0036A840, . - func_0036A840\n");

/* 0x0036AABC — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036AABC\n"
    ".type func_0036AABC, %function\n"
    "func_0036AABC:\n"
    "    push {r0, r1, r4, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r1, [pc, #36]\n"
    "    str r1, [r4, #128]!\n"
    "    ldrb r1, [sp, #4]\n"
    "    strb r1, [r4, #4]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    add sp, sp, #8\n"
    "    pop {r4, pc}\n"
    ".size func_0036AABC, . - func_0036AABC\n");

/* 0x0036AAF4 — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036AAF4\n"
    ".type func_0036AAF4, %function\n"
    "func_0036AAF4:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r1\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    mov r1, #262144\n"
    "    str r1, [r4, #128]!\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    ands r1, r0, #-2147483648\n"
    "    bmi .L_func_0036AAF4_0036AB24\n"
    "    ldr r0, [r4, #8]\n"
    "    str r0, [r5]\n"
    "    ldr r0, [r4, #4]\n"
    ".L_func_0036AAF4_0036AB24:\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_0036AAF4, . - func_0036AAF4\n");

/* 0x0036AB94 — Local arithmetic/bitwise computation (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036AB94\n"
    ".type func_0036AB94, %function\n"
    "func_0036AB94:\n"
    "    push {r4, lr}\n"
    "    ldr r1, [sp, #8]\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr ip, [pc, #40]\n"
    "    str ip, [r4, #128]!\n"
    "    str r1, [r4, #12]\n"
    "    strd r2, [r4, #4]\n"
    "    ldrb r1, [sp, #12]\n"
    "    strb r1, [r4, #16]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_0036AB94, . - func_0036AB94\n");

/* 0x0036AC84 — Local arithmetic/bitwise computation (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036AC84\n"
    ".type func_0036AC84, %function\n"
    "func_0036AC84:\n"
    "    push {r4, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r3, [pc, #44]\n"
    "    str r3, [r4, #128]!\n"
    "    mov r3, #10\n"
    "    str r2, [r4, #4]\n"
    "    orr r2, r3, r2, lsl #4\n"
    "    str r1, [r4, #12]\n"
    "    str r2, [r4, #8]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_0036AC84, . - func_0036AC84\n");

/* 0x0036AE8C — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036AE8C\n"
    ".type func_0036AE8C, %function\n"
    "func_0036AE8C:\n"
    "    push {r4, lr}\n"
    "    ldr r1, [sp, #8]\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr ip, [pc, #32]\n"
    "    str ip, [r4, #128]!\n"
    "    str r1, [r4, #12]\n"
    "    strd r2, [r4, #4]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_0036AE8C, . - func_0036AE8C\n");

/* 0x0036AFF8 — Local arithmetic/bitwise computation (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036AFF8\n"
    ".type func_0036AFF8, %function\n"
    "func_0036AFF8:\n"
    "    push {r4, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r3, [pc, #44]\n"
    "    str r3, [r4, #128]!\n"
    "    mov r3, #10\n"
    "    str r2, [r4, #4]\n"
    "    orr r2, r3, r2, lsl #4\n"
    "    str r1, [r4, #12]\n"
    "    str r2, [r4, #8]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_0036AFF8, . - func_0036AFF8\n");

/* 0x0036B43C — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036B43C\n"
    ".type func_0036B43C, %function\n"
    "func_0036B43C:\n"
    "    push {r4, lr}\n"
    "    ldrb r0, [r0, #4]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_0036B43C_0036B458\n"
    "    cmp r0, #2\n"
    "    movcc r0, #0\n"
    "    bcc .L_func_0036B43C_0036B460\n"
    ".L_func_0036B43C_0036B458:\n"
    "    mov r0, #3\n"
    "    bl func_001481E8\n"
    ".L_func_0036B43C_0036B460:\n"
    "    pop {r4, pc}\n"
    ".size func_0036B43C, . - func_0036B43C\n");

/* 0x0036B728 — Local arithmetic/bitwise computation (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036B728\n"
    ".type func_0036B728, %function\n"
    "func_0036B728:\n"
    "    push {r4, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r2, [pc, #28]\n"
    "    str r2, [r4, #128]!\n"
    "    str r1, [r4, #4]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_0036B728, . - func_0036B728\n");

/* 0x0036B9A4 — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036B9A4\n"
    ".type func_0036B9A4, %function\n"
    "func_0036B9A4:\n"
    "    push {r0, r1, r4, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r1, [pc, #36]\n"
    "    str r1, [r4, #128]!\n"
    "    ldrb r1, [sp, #4]\n"
    "    strb r1, [r4, #4]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    add sp, sp, #8\n"
    "    pop {r4, pc}\n"
    ".size func_0036B9A4, . - func_0036B9A4\n");

/* 0x0036B9DC — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036B9DC\n"
    ".type func_0036B9DC, %function\n"
    "func_0036B9DC:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r1\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    mov r1, #262144\n"
    "    str r1, [r4, #128]!\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    ands r1, r0, #-2147483648\n"
    "    bmi .L_func_0036B9DC_0036BA0C\n"
    "    ldr r0, [r4, #8]\n"
    "    str r0, [r5]\n"
    "    ldr r0, [r4, #4]\n"
    ".L_func_0036B9DC_0036BA0C:\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_0036B9DC, . - func_0036B9DC\n");

/* 0x0036BA7C — Local arithmetic/bitwise computation (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036BA7C\n"
    ".type func_0036BA7C, %function\n"
    "func_0036BA7C:\n"
    "    push {r4, lr}\n"
    "    ldr r1, [sp, #8]\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr ip, [pc, #40]\n"
    "    str ip, [r4, #128]!\n"
    "    str r1, [r4, #12]\n"
    "    strd r2, [r4, #4]\n"
    "    ldrb r1, [sp, #12]\n"
    "    strb r1, [r4, #16]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_0036BA7C, . - func_0036BA7C\n");

/* 0x0036BB6C — Local arithmetic/bitwise computation (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036BB6C\n"
    ".type func_0036BB6C, %function\n"
    "func_0036BB6C:\n"
    "    push {r4, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r3, [pc, #44]\n"
    "    str r3, [r4, #128]!\n"
    "    mov r3, #10\n"
    "    str r2, [r4, #4]\n"
    "    orr r2, r3, r2, lsl #4\n"
    "    str r1, [r4, #12]\n"
    "    str r2, [r4, #8]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_0036BB6C, . - func_0036BB6C\n");

/* 0x0036BDD8 — Local arithmetic/bitwise computation (size 60 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036BDD8\n"
    ".type func_0036BDD8, %function\n"
    "func_0036BDD8:\n"
    "    push {r4, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r3, [pc, #44]\n"
    "    str r3, [r4, #128]!\n"
    "    mov r3, #10\n"
    "    str r2, [r4, #4]\n"
    "    orr r2, r3, r2, lsl #4\n"
    "    str r1, [r4, #12]\n"
    "    str r2, [r4, #8]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_0036BDD8, . - func_0036BDD8\n");

/* 0x0036C3C4 — Local arithmetic/bitwise computation (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036C3C4\n"
    ".type func_0036C3C4, %function\n"
    "func_0036C3C4:\n"
    "    push {r4, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r2, [pc, #28]\n"
    "    str r2, [r4, #128]!\n"
    "    str r1, [r4, #4]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_0036C3C4, . - func_0036C3C4\n");

/* 0x0036C47C — Local arithmetic/bitwise computation (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036C47C\n"
    ".type func_0036C47C, %function\n"
    "func_0036C47C:\n"
    "    push {r4, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r2, [pc, #28]\n"
    "    str r2, [r4, #128]!\n"
    "    str r1, [r4, #4]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_0036C47C, . - func_0036C47C\n");

/* 0x0036C634 — Local arithmetic/bitwise computation (size 52 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036C634\n"
    ".type func_0036C634, %function\n"
    "func_0036C634:\n"
    "    push {r4, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r2, [pc, #36]\n"
    "    str r2, [r4, #128]!\n"
    "    str r1, [r4, #4]\n"
    "    mov r1, #32\n"
    "    str r1, [r4, #8]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_0036C634, . - func_0036C634\n");

/* 0x0036CE60 — Local arithmetic/bitwise computation (size 56 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036CE60\n"
    ".type func_0036CE60, %function\n"
    "func_0036CE60:\n"
    "    ldrb ip, [r0, #4]\n"
    "    cmp ip, #0\n"
    "    beq .L_func_0036CE60_0036CE94\n"
    "    cmp r3, #4\n"
    "    bcs .L_func_0036CE60_0036CE94\n"
    "    cmp r1, #0\n"
    "    cmpne r2, #0\n"
    "    add r0, r0, r3, lsl #3\n"
    "    moveq r1, #0\n"
    "    streq r1, [r0, #32]\n"
    "    streq r1, [r0, #36]\n"
    "    addne r0, r0, #32\n"
    "    stmne r0, {r1, r2}\n"
    ".L_func_0036CE60_0036CE94:\n"
    "    bx lr\n"
    ".size func_0036CE60, . - func_0036CE60\n");

/* 0x0036CF34 — Local arithmetic/bitwise computation (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036CF34\n"
    ".type func_0036CF34, %function\n"
    "func_0036CF34:\n"
    "    ldrb r3, [r0, #4]\n"
    "    cmp r3, #0\n"
    "    beq .L_func_0036CF34_0036CF5C\n"
    "    cmp r1, #0\n"
    "    cmpne r2, #0\n"
    "    moveq r1, #0\n"
    "    streq r1, [r0, #32]\n"
    "    streq r1, [r0, #36]\n"
    "    addne r0, r0, #32\n"
    "    stmne r0, {r1, r2}\n"
    ".L_func_0036CF34_0036CF5C:\n"
    "    bx lr\n"
    ".size func_0036CF34, . - func_0036CF34\n");

/* 0x0036CFC8 — Local arithmetic/bitwise computation (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036CFC8\n"
    ".type func_0036CFC8, %function\n"
    "func_0036CFC8:\n"
    "    ldr r1, [pc, #36]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_0036CFC8_0036CFEC\n"
    "    cmp r0, #4096\n"
    "    movcs r0, #0\n"
    "    bcs .L_func_0036CFC8_0036CFF0\n"
    "    add r2, r0, r0, lsl #5\n"
    "    add r0, r1, r0, lsl #4\n"
    "    add r1, r2, r0\n"
    ".L_func_0036CFC8_0036CFEC:\n"
    "    mov r0, r1\n"
    ".L_func_0036CFC8_0036CFF0:\n"
    "    bx lr\n"
    ".size func_0036CFC8, . - func_0036CFC8\n");

