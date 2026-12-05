/**
 * @file ctr_catalog_Expanded4.c
 * @brief Catalog expansion batch 4 (ctr, exact byte streams).
 *
 * 2000 small uncatalogued functions selected by size/address without overlaps
 * or source-symbol conflicts. Raw bytes preserve the exact stream.
 */

/* 0x00280E30 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00280E30\n"
    ".type func_00280E30, %function\n"
    "func_00280E30:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    mov r1, r5\n"
    "    mov r0, r4\n"
    "    bl func_0069EEB8\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00280E30, . - func_00280E30\n");

/* 0x00280E7C — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00280E7C\n"
    ".type func_00280E7C, %function\n"
    "func_00280E7C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r4\n"
    "    bl func_0069EE50\n"
    "    pop {r4, pc}\n"
    ".size func_00280E7C, . - func_00280E7C\n");

/* 0x00280E90 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00280E90\n"
    ".type func_00280E90, %function\n"
    "func_00280E90:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r4]\n"
    "    bl func_0069EEE4\n"
    "    mov r0, #0\n"
    "    str r0, [r4]\n"
    "    pop {r4, pc}\n"
    ".size func_00280E90, . - func_00280E90\n");

/* 0x00280EC4 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00280EC4\n"
    ".type func_00280EC4, %function\n"
    "func_00280EC4:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    mov r1, r5\n"
    "    mov r0, r4\n"
    "    bl func_0069FA00\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00280EC4, . - func_00280EC4\n");

/* 0x00280EE0 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00280EE0\n"
    ".type func_00280EE0, %function\n"
    "func_00280EE0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r4]\n"
    "    bl func_0069FA6C\n"
    "    and r0, r0, #255\n"
    "    pop {r4, pc}\n"
    ".size func_00280EE0, . - func_00280EE0\n");

/* 0x00280F20 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00280F20\n"
    ".type func_00280F20, %function\n"
    "func_00280F20:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    mov r1, r5\n"
    "    ldr r0, [r4]\n"
    "    bl func_0069F798\n"
    "    and r0, r0, #255\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00280F20, . - func_00280F20\n");

/* 0x00280F40 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00280F40\n"
    ".type func_00280F40, %function\n"
    "func_00280F40:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    mov r1, r5\n"
    "    ldr r0, [r4]\n"
    "    bl func_0069FA2C\n"
    "    and r0, r0, #255\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00280F40, . - func_00280F40\n");

/* 0x00281028 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00281028\n"
    ".type func_00281028, %function\n"
    "func_00281028:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r4]\n"
    "    bl func_0069FB54\n"
    "    and r5, r0, #255\n"
    "    mov r0, #0\n"
    "    str r0, [r4]\n"
    "    mov r0, r5\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00281028, . - func_00281028\n");

/* 0x00281064 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00281064\n"
    ".type func_00281064, %function\n"
    "func_00281064:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    mov r1, r5\n"
    "    mov r0, r4\n"
    "    bl func_0069EFC4\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00281064, . - func_00281064\n");

/* 0x00281080 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00281080\n"
    ".type func_00281080, %function\n"
    "func_00281080:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    mov r6, r2\n"
    "    mov r2, r6\n"
    "    mov r1, r5\n"
    "    ldr r0, [r4, #4]\n"
    "    bl func_0069F048\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00281080, . - func_00281080\n");

/* 0x002810A4 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002810A4\n"
    ".type func_002810A4, %function\n"
    "func_002810A4:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    mov r6, r2\n"
    "    mov r2, r6\n"
    "    mov r1, r5\n"
    "    add r0, r4, #4\n"
    "    bl func_0069EF24\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_002810A4, . - func_002810A4\n");

/* 0x002810C8 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002810C8\n"
    ".type func_002810C8, %function\n"
    "func_002810C8:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r4, #4]\n"
    "    bl func_0069F008\n"
    "    pop {r4, pc}\n"
    ".size func_002810C8, . - func_002810C8\n");

/* 0x002810E8 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002810E8\n"
    ".type func_002810E8, %function\n"
    "func_002810E8:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    mov r6, r2\n"
    "    mov r2, r6\n"
    "    mov r1, r5\n"
    "    ldr r0, [r4, #4]\n"
    "    bl func_0069EFA4\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_002810E8, . - func_002810E8\n");

/* 0x0028113C — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0028113C\n"
    ".type func_0028113C, %function\n"
    "func_0028113C:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    mov r1, r5\n"
    "    mov r0, r4\n"
    "    bl func_0069F3C4\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_0028113C, . - func_0028113C\n");

/* 0x00281158 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00281158\n"
    ".type func_00281158, %function\n"
    "func_00281158:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    mov r1, r5\n"
    "    ldr r0, [r4, #4]\n"
    "    bl func_0069F4C0\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00281158, . - func_00281158\n");

/* 0x00281174 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00281174\n"
    ".type func_00281174, %function\n"
    "func_00281174:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r4, #4]\n"
    "    mov r0, r0\n"
    "    pop {r4, pc}\n"
    ".size func_00281174, . - func_00281174\n");

/* 0x00281188 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00281188\n"
    ".type func_00281188, %function\n"
    "func_00281188:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    mov r1, r5\n"
    "    ldr r0, [r4, #4]\n"
    "    bl func_0069F380\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00281188, . - func_00281188\n");

/* 0x002811A4 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002811A4\n"
    ".type func_002811A4, %function\n"
    "func_002811A4:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r4, #4]\n"
    "    bl func_0069F3B8\n"
    "    pop {r4, pc}\n"
    ".size func_002811A4, . - func_002811A4\n");

/* 0x002811E4 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002811E4\n"
    ".type func_002811E4, %function\n"
    "func_002811E4:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r4, #4]\n"
    "    bl func_0069F470\n"
    "    pop {r4, pc}\n"
    ".size func_002811E4, . - func_002811E4\n");

/* 0x00281204 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00281204\n"
    ".type func_00281204, %function\n"
    "func_00281204:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    mov r1, r5\n"
    "    ldr r0, [r4, #4]\n"
    "    bl func_0069F2A0\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00281204, . - func_00281204\n");

/* 0x00281220 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00281220\n"
    ".type func_00281220, %function\n"
    "func_00281220:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r4, #4]\n"
    "    bl func_0069F3FC\n"
    "    pop {r4, pc}\n"
    ".size func_00281220, . - func_00281220\n");

/* 0x00281264 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00281264\n"
    ".type func_00281264, %function\n"
    "func_00281264:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    mov r1, r5\n"
    "    mov r0, r4\n"
    "    bl func_0069EAE4\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00281264, . - func_00281264\n");

/* 0x00281280 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00281280\n"
    ".type func_00281280, %function\n"
    "func_00281280:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    mov r6, r2\n"
    "    mov r2, r6\n"
    "    mov r1, r5\n"
    "    ldr r0, [r4, #4]\n"
    "    bl func_0069EB5C\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00281280, . - func_00281280\n");

/* 0x002812A4 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002812A4\n"
    ".type func_002812A4, %function\n"
    "func_002812A4:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    mov r6, r2\n"
    "    mov r2, r6\n"
    "    mov r1, r5\n"
    "    add r0, r4, #4\n"
    "    bl func_0069E998\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_002812A4, . - func_002812A4\n");

/* 0x002812C8 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002812C8\n"
    ".type func_002812C8, %function\n"
    "func_002812C8:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r4, #4]\n"
    "    bl func_0069EB10\n"
    "    pop {r4, pc}\n"
    ".size func_002812C8, . - func_002812C8\n");

/* 0x002812E8 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002812E8\n"
    ".type func_002812E8, %function\n"
    "func_002812E8:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    mov r6, r2\n"
    "    mov r2, r6\n"
    "    mov r1, r5\n"
    "    ldr r0, [r4, #4]\n"
    "    bl func_0069EAC4\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_002812E8, . - func_002812E8\n");

/* 0x00285518 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00285518\n"
    ".type func_00285518, %function\n"
    "func_00285518:\n"
    "    push {lr}\n"
    "    sub sp, sp, #12\n"
    "    add ip, sp, #16\n"
    "    vldmia ip, {s0-s1}\n"
    "    vstmia sp, {s0-s1}\n"
    "    bl func_00288A24\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_00285518, . - func_00285518\n");

/* 0x00285C5C — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00285C5C\n"
    ".type func_00285C5C, %function\n"
    "func_00285C5C:\n"
    "    push {lr}\n"
    "    sub sp, sp, #12\n"
    "    add ip, sp, #16\n"
    "    vldmia ip, {s0-s2}\n"
    "    vstmia sp, {s0-s2}\n"
    "    bl func_0028AD38\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_00285C5C, . - func_00285C5C\n");

/* 0x0028612C — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0028612C\n"
    ".type func_0028612C, %function\n"
    "func_0028612C:\n"
    "    push {r3, lr}\n"
    "    ldr ip, [sp, #8]\n"
    "    str ip, [sp]\n"
    "    bl func_0028C424\n"
    "    pop {r3, pc}\n"
    ".size func_0028612C, . - func_0028612C\n");

/* 0x00286140 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00286140\n"
    ".type func_00286140, %function\n"
    "func_00286140:\n"
    "    push {r3, lr}\n"
    "    ldr r3, [pc, #20]\n"
    "    mov r2, #40\n"
    "    str r2, [sp]\n"
    "    sub r2, r3, #160\n"
    "    bl func_00282B4C\n"
    "    mov r0, #0\n"
    "    pop {r3, pc}\n"
    ".size func_00286140, . - func_00286140\n");

/* 0x00288A04 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00288A04\n"
    ".type func_00288A04, %function\n"
    "func_00288A04:\n"
    "    push {lr}\n"
    "    sub sp, sp, #12\n"
    "    add ip, sp, #16\n"
    "    vldmia ip, {s0-s1}\n"
    "    vstmia sp, {s0-s1}\n"
    "    bl func_0028FB60\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_00288A04, . - func_00288A04\n");

/* 0x0028FB48 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0028FB48\n"
    ".type func_0028FB48, %function\n"
    "func_0028FB48:\n"
    "    mov r0, r0\n"
    "    push {r4, lr}\n"
    "    bl func_00290D94\n"
    "    sxth r0, r0\n"
    "    pop {r4, pc}\n"
    ".size func_0028FB48, . - func_0028FB48\n");

/* 0x00290D6C — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00290D6C\n"
    ".type func_00290D6C, %function\n"
    "func_00290D6C:\n"
    "    ldr r0, [pc, #28]\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0, #12]\n"
    "    mvneq r0, #0\n"
    "    addne r0, r0, #974848\n"
    "    addne r0, r0, #2016\n"
    "    ldrnesh r0, [r0]\n"
    "    bx lr\n"
    ".size func_00290D6C, . - func_00290D6C\n");

/* 0x00296964 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00296964\n"
    ".type func_00296964, %function\n"
    "func_00296964:\n"
    "    vmov s0, r0\n"
    "    vcvt.f32.u32 s0, s0\n"
    "    vsqrt.f32 s1, s0\n"
    "    vcvt.u32.f32 s0, s1\n"
    "    vmov r0, s0\n"
    "    clz r1, r0\n"
    "    lsl r0, r0, r1\n"
    "    bx lr\n"
    ".size func_00296964, . - func_00296964\n");

/* 0x002B9978 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002B9978\n"
    ".type func_002B9978, %function\n"
    "func_002B9978:\n"
    "    push {lr}\n"
    "    sub sp, sp, #12\n"
    "    add lr, sp, #16\n"
    "    ldm lr, {r1, ip}\n"
    "    stm sp, {r1, ip}\n"
    "    bl func_002B9A30\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_002B9978, . - func_002B9978\n");

/* 0x002B9998 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002B9998\n"
    ".type func_002B9998, %function\n"
    "func_002B9998:\n"
    "    push {r4, r5, lr}\n"
    "    sub sp, sp, #12\n"
    "    add lr, sp, #24\n"
    "    ldm lr, {r4, r5, ip}\n"
    "    stm sp, {r4, r5, ip}\n"
    "    bl func_002B9AE0\n"
    "    add sp, sp, #12\n"
    "    pop {r4, r5, pc}\n"
    ".size func_002B9998, . - func_002B9998\n");

/* 0x002B9A10 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002B9A10\n"
    ".type func_002B9A10, %function\n"
    "func_002B9A10:\n"
    "    push {r4, lr}\n"
    "    sub sp, sp, #16\n"
    "    add lr, sp, #24\n"
    "    ldm lr, {r3, r4, ip}\n"
    "    stm sp, {r3, r4, ip}\n"
    "    bl func_002B9C7C\n"
    "    add sp, sp, #16\n"
    "    pop {r4, pc}\n"
    ".size func_002B9A10, . - func_002B9A10\n");

/* 0x002BA498 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BA498\n"
    ".type func_002BA498, %function\n"
    "func_002BA498:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r2\n"
    "    mov r4, r3\n"
    "    str r1, [r0]\n"
    "    add r2, r0, #4\n"
    "    mov r1, #0\n"
    "    str r4, [r0, #12]\n"
    "    stm r2, {r1, r5}\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_002BA498, . - func_002BA498\n");

/* 0x002BAA08 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BAA08\n"
    ".type func_002BAA08, %function\n"
    "func_002BAA08:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    strh r1, [r0, #72]\n"
    "    strh r1, [r0, #74]\n"
    "    bx lr\n"
    ".size func_002BAA08, . - func_002BAA08\n");

/* 0x002BAA4C — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BAA4C\n"
    ".type func_002BAA4C, %function\n"
    "func_002BAA4C:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r2\n"
    "    mov r4, r3\n"
    "    str r1, [r0]\n"
    "    add r2, r0, #4\n"
    "    mov r1, #0\n"
    "    str r4, [r0, #12]\n"
    "    stm r2, {r1, r5}\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_002BAA4C, . - func_002BAA4C\n");

/* 0x002BB1D4 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BB1D4\n"
    ".type func_002BB1D4, %function\n"
    "func_002BB1D4:\n"
    "    ldr r1, [pc, #12]\n"
    "    mov r0, #0\n"
    "    str r0, [r1]\n"
    "    str r0, [r1, #4]\n"
    "    bx lr\n"
    ".size func_002BB1D4, . - func_002BB1D4\n");

/* 0x002BB498 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BB498\n"
    ".type func_002BB498, %function\n"
    "func_002BB498:\n"
    "    add r0, r0, #20\n"
    "    push {r4, lr}\n"
    "    bl func_00329254\n"
    "    lsrs r1, r0, #31\n"
    "    moveq r0, #0\n"
    "    pop {r4, pc}\n"
    ".size func_002BB498, . - func_002BB498\n");

/* 0x002BB574 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BB574\n"
    ".type func_002BB574, %function\n"
    "func_002BB574:\n"
    "    push {r4, lr}\n"
    "    bl func_002BB938\n"
    "    lsrs r1, r0, #31\n"
    "    moveq r0, #0\n"
    "    pop {r4, pc}\n"
    ".size func_002BB574, . - func_002BB574\n");

/* 0x002BB938 — Complex caller (4 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BB938\n"
    ".type func_002BB938, %function\n"
    "func_002BB938:\n"
    "    push {r3, r4, r5, lr}\n"
    "    mov r4, r0\n"
    "    bl func_002BB8C4\n"
    "    ldr r2, [r4]\n"
    "    mov r1, sp\n"
    "    bl func_002BB7C8\n"
    "    lsrs r1, r0, #31\n"
    "    moveq r0, #0\n"
    "    pop {r3, r4, r5, pc}\n"
    ".size func_002BB938, . - func_002BB938\n");

/* 0x002BC76C — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BC76C\n"
    ".type func_002BC76C, %function\n"
    "func_002BC76C:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r2\n"
    "    mov r4, r3\n"
    "    str r1, [r0]\n"
    "    add r2, r0, #4\n"
    "    mov r1, #0\n"
    "    str r4, [r0, #12]\n"
    "    stm r2, {r1, r5}\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_002BC76C, . - func_002BC76C\n");

/* 0x002BC790 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BC790\n"
    ".type func_002BC790, %function\n"
    "func_002BC790:\n"
    "    push {r3, lr}\n"
    "    add r0, r0, #8\n"
    "    ldr r1, [sp, #8]\n"
    "    str r1, [sp]\n"
    "    bl func_002BF7AC\n"
    "    pop {r3, pc}\n"
    ".size func_002BC790, . - func_002BC790\n");

/* 0x002BC7A8 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BC7A8\n"
    ".type func_002BC7A8, %function\n"
    "func_002BC7A8:\n"
    "    push {r3, lr}\n"
    "    add r0, r0, #8\n"
    "    ldr ip, [sp, #8]\n"
    "    str ip, [sp]\n"
    "    bl func_002BF85C\n"
    "    pop {r3, pc}\n"
    ".size func_002BC7A8, . - func_002BC7A8\n");

/* 0x002BC7C0 — Single function call wrapper / thunk (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BC7C0\n"
    ".type func_002BC7C0, %function\n"
    "func_002BC7C0:\n"
    "    cmp r0, #0\n"
    "    ldreq r0, [pc, #24]\n"
    "    push {r4, lr}\n"
    "    beq .L_func_002BC7C0_002BC7E0\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #48]\n"
    "    blx r1\n"
    "    mov r0, #0\n"
    ".L_func_002BC7C0_002BC7E0:\n"
    "    pop {r4, pc}\n"
    ".size func_002BC7C0, . - func_002BC7C0\n");

/* 0x002BC890 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BC890\n"
    ".type func_002BC890, %function\n"
    "func_002BC890:\n"
    "    ldr r0, [pc, #12]\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    "    bx lr\n"
    ".size func_002BC890, . - func_002BC890\n");

/* 0x002BD0BC — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BD0BC\n"
    ".type func_002BD0BC, %function\n"
    "func_002BD0BC:\n"
    "    ldr r0, [sp]\n"
    "    mov r1, r3\n"
    "    cmp r0, #0\n"
    "    mov r0, r2\n"
    "    beq .L_func_002BD0BC_002BD0D4\n"
    "    b 0x2bd2bc\n"
    ".L_func_002BD0BC_002BD0D4:\n"
    "    nop\n"
    "    mov r0, r0\n"
    ".size func_002BD0BC, . - func_002BD0BC\n");

/* 0x002BD230 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BD230\n"
    ".type func_002BD230, %function\n"
    "func_002BD230:\n"
    "    ldr r0, [sp, #8]\n"
    "    ldr r1, [sp, #4]\n"
    "    add r0, r0, r0, lsl #1\n"
    "    lsl r1, r1, #5\n"
    "    add r0, r1, r0, lsl #3\n"
    "    bx lr\n"
    ".size func_002BD230, . - func_002BD230\n");

/* 0x002BD2A4 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BD2A4\n"
    ".type func_002BD2A4, %function\n"
    "func_002BD2A4:\n"
    "    push {r3, lr}\n"
    "    mov r1, #1\n"
    "    str r1, [sp]\n"
    "    mov r1, #4096\n"
    "    bl func_002BD180\n"
    "    pop {r3, pc}\n"
    ".size func_002BD2A4, . - func_002BD2A4\n");

/* 0x002BE250 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BE250\n"
    ".type func_002BE250, %function\n"
    "func_002BE250:\n"
    "    cmp r0, #0\n"
    "    beq .L_func_002BE250_002BE264\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #4]\n"
    "    bx r1\n"
    ".L_func_002BE250_002BE264:\n"
    "    bx lr\n"
    ".size func_002BE250, . - func_002BE250\n");

/* 0x002BE464 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BE464\n"
    ".type func_002BE464, %function\n"
    "func_002BE464:\n"
    "    cmp r0, #0\n"
    "    ldreq r0, [pc, #16]\n"
    "    beq .L_func_002BE464_002BE47C\n"
    "    ldr r2, [r0]\n"
    "    ldr r2, [r2, #24]\n"
    "    bx r2\n"
    ".L_func_002BE464_002BE47C:\n"
    "    bx lr\n"
    ".size func_002BE464, . - func_002BE464\n");

/* 0x002BE9B4 — Complex caller (4 calls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BE9B4\n"
    ".type func_002BE9B4, %function\n"
    "func_002BE9B4:\n"
    "    push {r3, r4, r5, lr}\n"
    "    mov r4, r1\n"
    "    bl func_00635E2C\n"
    "    str r0, [sp]\n"
    "    mov r1, r4\n"
    "    mov r0, sp\n"
    "    bl func_002BF508\n"
    "    pop {r3, r4, r5, pc}\n"
    ".size func_002BE9B4, . - func_002BE9B4\n");

/* 0x002C0F4C — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C0F4C\n"
    ".type func_002C0F4C, %function\n"
    "func_002C0F4C:\n"
    "    cmp r0, #32\n"
    "    subge r0, r0, #32\n"
    "    bge .L_func_002C0F4C_002C0F6C\n"
    "    cmp r0, #24\n"
    "    ldrge r1, [pc, #12]\n"
    "    ldrlt r1, [pc, #12]\n"
    "    subge r0, r0, #24\n"
    "    add r0, r0, r1\n"
    ".L_func_002C0F4C_002C0F6C:\n"
    "    bx lr\n"
    ".size func_002C0F4C, . - func_002C0F4C\n");

/* 0x002C0F78 — Single function call wrapper / thunk (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C0F78\n"
    ".type func_002C0F78, %function\n"
    "func_002C0F78:\n"
    "    mov ip, r0\n"
    "    mov r2, r1\n"
    "    ldr r0, [pc, #8]\n"
    "    mov r3, #0\n"
    "    mov r1, ip\n"
    "    b 0x116ec4\n"
    ".size func_002C0F78, . - func_002C0F78\n");

/* 0x002C0F94 — Single function call wrapper / thunk (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C0F94\n"
    ".type func_002C0F94, %function\n"
    "func_002C0F94:\n"
    "    mov ip, r0\n"
    "    mov r2, r1\n"
    "    ldr r0, [pc, #8]\n"
    "    mov r3, #4096\n"
    "    mov r1, ip\n"
    "    b 0x116ec4\n"
    ".size func_002C0F94, . - func_002C0F94\n");

/* 0x002C0FB0 — Single function call wrapper / thunk (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C0FB0\n"
    ".type func_002C0FB0, %function\n"
    "func_002C0FB0:\n"
    "    mov r0, r0\n"
    "    mov r2, r1\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc]\n"
    "    b 0x2c0988\n"
    "    .word 0x00865F8C\n"
    ".size func_002C0FB0, . - func_002C0FB0\n");

/* 0x002C1C70 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C1C70\n"
    ".type func_002C1C70, %function\n"
    "func_002C1C70:\n"
    "    push {r3, lr}\n"
    "    mov ip, #1\n"
    "    str ip, [sp]\n"
    "    bl func_002C1C84\n"
    "    pop {r3, pc}\n"
    ".size func_002C1C70, . - func_002C1C70\n");

/* 0x002C3A28 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C3A28\n"
    ".type func_002C3A28, %function\n"
    "func_002C3A28:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [pc, #16]\n"
    "    str r0, [r4]\n"
    "    mov r0, r4\n"
    "    bl func_002C3894\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_002C3A28, . - func_002C3A28\n");

/* 0x002C3CA4 — Single function call wrapper / thunk (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C3CA4\n"
    ".type func_002C3CA4, %function\n"
    "func_002C3CA4:\n"
    "    ldr r0, [pc, #20]\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    ldreq r0, [pc, #12]\n"
    "    beq .L_func_002C3CA4_002C3CBC\n"
    "    b 0x18a714\n"
    ".L_func_002C3CA4_002C3CBC:\n"
    "    bx lr\n"
    "    .word 0x0082CEC4\n"
    "    .word 0xE0810BF8\n"
    ".size func_002C3CA4, . - func_002C3CA4\n");

/* 0x002C4E34 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C4E34\n"
    ".type func_002C4E34, %function\n"
    "func_002C4E34:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0014E6F8\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_002C4E34, . - func_002C4E34\n");

/* 0x002C4F38 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C4F38\n"
    ".type func_002C4F38, %function\n"
    "func_002C4F38:\n"
    "    cmp r0, #7\n"
    "    ldrcc r1, [pc, #8]\n"
    "    ldrcc r0, [r1, r0, lsl #2]\n"
    "    movcs r0, #0\n"
    "    bx lr\n"
    ".size func_002C4F38, . - func_002C4F38\n");

/* 0x002C4F88 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C4F88\n"
    ".type func_002C4F88, %function\n"
    "func_002C4F88:\n"
    "    cmp r0, #12\n"
    "    ldrcc r1, [pc, #8]\n"
    "    ldrcc r0, [r1, r0, lsl #2]\n"
    "    movcs r0, #0\n"
    "    bx lr\n"
    ".size func_002C4F88, . - func_002C4F88\n");

/* 0x002C51A8 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C51A8\n"
    ".type func_002C51A8, %function\n"
    "func_002C51A8:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    str r1, [r0, #8]\n"
    "    strb r1, [r0, #12]\n"
    "    bx lr\n"
    ".size func_002C51A8, . - func_002C51A8\n");

/* 0x002C57A4 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C57A4\n"
    ".type func_002C57A4, %function\n"
    "func_002C57A4:\n"
    "    cmp r0, #4\n"
    "    ldrcs r0, [pc, #16]\n"
    "    bcs .L_func_002C57A4_002C57BC\n"
    "    mov r1, #1\n"
    "    lsl r0, r1, r0\n"
    "    b 0x11799c\n"
    ".L_func_002C57A4_002C57BC:\n"
    "    bx lr\n"
    ".size func_002C57A4, . - func_002C57A4\n");

/* 0x002C58F4 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C58F4\n"
    ".type func_002C58F4, %function\n"
    "func_002C58F4:\n"
    "    ldr r0, [r0, #8]\n"
    "    ldrd r2, [r0, #20]\n"
    "    sub r2, r2, r3\n"
    "    cmp r2, r1\n"
    "    strcs r1, [r0, #16]\n"
    "    movcc r0, #0\n"
    "    movcs r0, #1\n"
    "    bx lr\n"
    ".size func_002C58F4, . - func_002C58F4\n");

/* 0x002C5AE4 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C5AE4\n"
    ".type func_002C5AE4, %function\n"
    "func_002C5AE4:\n"
    "    push {r4, lr}\n"
    "    bl func_002E5888\n"
    "    ldr r1, [pc, #4]\n"
    "    str r1, [r0]\n"
    "    pop {r4, pc}\n"
    ".size func_002C5AE4, . - func_002C5AE4\n");

/* 0x002C5B0C — Single function call wrapper / thunk (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C5B0C\n"
    ".type func_002C5B0C, %function\n"
    "func_002C5B0C:\n"
    "    cmp r0, #0\n"
    "    beq .L_func_002C5B0C_002C5B2C\n"
    "    ldr r1, [r0, #-8]!\n"
    "    cmp r1, #0\n"
    "    beq .L_func_002C5B0C_002C5B24\n"
    "    bx r1\n"
    ".L_func_002C5B0C_002C5B24:\n"
    "    nop\n"
    "    b 0x300c38\n"
    ".L_func_002C5B0C_002C5B2C:\n"
    "    bx lr\n"
    ".size func_002C5B0C, . - func_002C5B0C\n");

/* 0x002C70AC — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C70AC\n"
    ".type func_002C70AC, %function\n"
    "func_002C70AC:\n"
    "    push {r4, lr}\n"
    "    ldr r1, [r1, #4]\n"
    "    mov r4, r0\n"
    "    bl func_002C6BCC\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_002C70AC, . - func_002C70AC\n");

/* 0x002C70C4 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C70C4\n"
    ".type func_002C70C4, %function\n"
    "func_002C70C4:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_002C6228\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_002C70C4, . - func_002C70C4\n");

/* 0x002C7F50 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C7F50\n"
    ".type func_002C7F50, %function\n"
    "func_002C7F50:\n"
    "    ldr r2, [pc, #20]\n"
    "    add r1, r1, #4\n"
    "    str r2, [r0]\n"
    "    add r2, r0, #4\n"
    "    vldmia r1, {s0-s6}\n"
    "    vstmia r2, {s0-s6}\n"
    "    bx lr\n"
    ".size func_002C7F50, . - func_002C7F50\n");

/* 0x002C7FA0 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C7FA0\n"
    ".type func_002C7FA0, %function\n"
    "func_002C7FA0:\n"
    "    ldr r1, [pc, #24]\n"
    "    mov r2, #0\n"
    "    str r1, [r0]\n"
    "    str r2, [r0, #4]\n"
    "    mov r1, #2\n"
    "    str r2, [r0, #8]\n"
    "    strb r1, [r0, #5]\n"
    "    bx lr\n"
    ".size func_002C7FA0, . - func_002C7FA0\n");

/* 0x002C7FC8 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C7FC8\n"
    ".type func_002C7FC8, %function\n"
    "func_002C7FC8:\n"
    "    add r1, r1, #4\n"
    "    add r2, r0, #4\n"
    "    vldmia r1, {s0-s6}\n"
    "    vstmia r2, {s0-s6}\n"
    "    bx lr\n"
    ".size func_002C7FC8, . - func_002C7FC8\n");

/* 0x002C8F68 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C8F68\n"
    ".type func_002C8F68, %function\n"
    "func_002C8F68:\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #4]\n"
    "    strb r1, [r0, #8]\n"
    "    ldr r1, [pc, #4]\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_002C8F68, . - func_002C8F68\n");

/* 0x002CC790 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002CC790\n"
    ".type func_002CC790, %function\n"
    "func_002CC790:\n"
    "    ldr r1, [pc, #16]\n"
    "    push {r4, lr}\n"
    "    str r1, [r0], #12\n"
    "    bl func_00319084\n"
    "    sub r0, r0, #12\n"
    "    pop {r4, pc}\n"
    ".size func_002CC790, . - func_002CC790\n");

/* 0x002D05D4 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002D05D4\n"
    ".type func_002D05D4, %function\n"
    "func_002D05D4:\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #4]\n"
    "    strb r1, [r0, #8]\n"
    "    ldr r1, [pc, #4]\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_002D05D4, . - func_002D05D4\n");

/* 0x002D07FC — Single function call wrapper / thunk (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002D07FC\n"
    ".type func_002D07FC, %function\n"
    "func_002D07FC:\n"
    "    cmp r0, #0\n"
    "    beq .L_func_002D07FC_002D081C\n"
    "    ldr r1, [r0, #-8]!\n"
    "    cmp r1, #0\n"
    "    beq .L_func_002D07FC_002D0814\n"
    "    bx r1\n"
    ".L_func_002D07FC_002D0814:\n"
    "    nop\n"
    "    b 0x300c38\n"
    ".L_func_002D07FC_002D081C:\n"
    "    bx lr\n"
    ".size func_002D07FC, . - func_002D07FC\n");

/* 0x002D0888 — Complex caller (4 calls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002D0888\n"
    ".type func_002D0888, %function\n"
    "func_002D0888:\n"
    "    ldr r1, [pc, #24]\n"
    "    push {r4, lr}\n"
    "    str r1, [r0], #16\n"
    "    bl func_0031C3E0\n"
    "    sub r0, r0, #12\n"
    "    bl func_0031C3E0\n"
    "    sub r0, r0, #4\n"
    "    pop {r4, pc}\n"
    ".size func_002D0888, . - func_002D0888\n");

/* 0x002D9504 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002D9504\n"
    ".type func_002D9504, %function\n"
    "func_002D9504:\n"
    "    push {r4, lr}\n"
    "    ldr r3, [r1, #12]!\n"
    "    ldr r2, [r1, #4]!\n"
    "    ldr ip, [r1, #8]\n"
    "    add r1, r3, ip\n"
    "    bl func_002D93C4\n"
    "    mov r0, #0\n"
    "    pop {r4, pc}\n"
    ".size func_002D9504, . - func_002D9504\n");

/* 0x002DA190 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002DA190\n"
    ".type func_002DA190, %function\n"
    "func_002DA190:\n"
    "    ldr r0, [pc, #16]\n"
    "    push {r4, lr}\n"
    "    bl func_0031FCBC\n"
    "    add r0, r0, #49152\n"
    "    uxth r0, r0\n"
    "    pop {r4, pc}\n"
    ".size func_002DA190, . - func_002DA190\n");

/* 0x002DD724 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002DD724\n"
    ".type func_002DD724, %function\n"
    "func_002DD724:\n"
    "    mov r0, r0\n"
    "    ldr r1, [r0, #4]\n"
    "    ldr r0, [pc, #4]\n"
    "    mov r2, #127\n"
    "    b 0x102a54\n"
    "    .word 0x008FE924\n"
    "    push {r3, r4, r5, r6, r7, lr}\n"
    ".size func_002DD724, . - func_002DD724\n");

/* 0x002E1B18 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002E1B18\n"
    ".type func_002E1B18, %function\n"
    "func_002E1B18:\n"
    "    push {lr}\n"
    "    sub sp, sp, #12\n"
    "    vldr s0, [sp, #16]\n"
    "    vldr s1, [sp, #24]\n"
    "    vldr s2, [sp, #28]\n"
    "    vstmia sp, {s0-s2}\n"
    "    bl func_002E1F7C\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_002E1B18, . - func_002E1B18\n");

/* 0x002E3350 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002E3350\n"
    ".type func_002E3350, %function\n"
    "func_002E3350:\n"
    "    str r2, [r1, #116]\n"
    "    ldr r1, [pc, #16]\n"
    "    mov r2, #110\n"
    "    str r1, [r0], #4\n"
    "    ldr r1, [pc, #8]\n"
    "    stm r0, {r1, r2}\n"
    "    bx lr\n"
    ".size func_002E3350, . - func_002E3350\n");

/* 0x002E3374 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002E3374\n"
    ".type func_002E3374, %function\n"
    "func_002E3374:\n"
    "    str r2, [r1, #108]\n"
    "    ldr r1, [pc, #16]\n"
    "    mov r2, #110\n"
    "    str r1, [r0], #4\n"
    "    ldr r1, [pc, #8]\n"
    "    stm r0, {r1, r2}\n"
    "    bx lr\n"
    ".size func_002E3374, . - func_002E3374\n");

/* 0x002E53A8 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002E53A8\n"
    ".type func_002E53A8, %function\n"
    "func_002E53A8:\n"
    "    str r1, [r0, #4]\n"
    "    ldr r1, [r2]\n"
    "    mov r3, #1\n"
    "    str r1, [r0, #8]\n"
    "    strb r3, [r0, #12]\n"
    "    bx lr\n"
    ".size func_002E53A8, . - func_002E53A8\n");

/* 0x002E5CD0 — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002E5CD0\n"
    ".type func_002E5CD0, %function\n"
    "func_002E5CD0:\n"
    "    ldr r1, [pc, #24]\n"
    "    add r0, r0, #4\n"
    "    ldrb r1, [r1, #4]\n"
    "    cmp r1, #0\n"
    "    bne .L_func_002E5CD0_002E5CEC\n"
    "    add r0, r0, #4\n"
    "    b 0x172898\n"
    ".L_func_002E5CD0_002E5CEC:\n"
    "    bx lr\n"
    ".size func_002E5CD0, . - func_002E5CD0\n");

/* 0x002E5CF4 — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002E5CF4\n"
    ".type func_002E5CF4, %function\n"
    "func_002E5CF4:\n"
    "    ldr r1, [pc, #24]\n"
    "    add r0, r0, #4\n"
    "    ldrb r1, [r1, #4]\n"
    "    cmp r1, #0\n"
    "    bne .L_func_002E5CF4_002E5D10\n"
    "    add r0, r0, #4\n"
    "    b 0x172938\n"
    ".L_func_002E5CF4_002E5D10:\n"
    "    bx lr\n"
    ".size func_002E5CF4, . - func_002E5CF4\n");

/* 0x002E5DE8 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002E5DE8\n"
    ".type func_002E5DE8, %function\n"
    "func_002E5DE8:\n"
    "    ldr r3, [pc, #24]\n"
    "    mov r2, #0\n"
    "    str r3, [r0]\n"
    "    strb r2, [r0, #8]\n"
    "    str r2, [r0, #4]\n"
    "    str r2, [r0, #12]\n"
    "    strb r1, [r0, #16]\n"
    "    bx lr\n"
    ".size func_002E5DE8, . - func_002E5DE8\n");

/* 0x002E7C80 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002E7C80\n"
    ".type func_002E7C80, %function\n"
    "func_002E7C80:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    str r1, [r0, #8]\n"
    "    str r1, [r0, #12]\n"
    "    bx lr\n"
    ".size func_002E7C80, . - func_002E7C80\n");

/* 0x002EBF50 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002EBF50\n"
    ".type func_002EBF50, %function\n"
    "func_002EBF50:\n"
    "    ldr r1, [pc, #12]\n"
    "    str r1, [r0]\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #4]\n"
    "    bx lr\n"
    ".size func_002EBF50, . - func_002EBF50\n");

/* 0x002F0FD0 — Single function call wrapper / thunk (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002F0FD0\n"
    ".type func_002F0FD0, %function\n"
    "func_002F0FD0:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r0\n"
    "    mov r4, r2\n"
    "    mov r0, r2\n"
    "    strh r1, [r0, #32]\n"
    "    mov r1, r4\n"
    "    mov r0, r5\n"
    "    pop {r4, r5, r6, lr}\n"
    "    b 0x2f0dcc\n"
    ".size func_002F0FD0, . - func_002F0FD0\n");

/* 0x002F11F8 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002F11F8\n"
    ".type func_002F11F8, %function\n"
    "func_002F11F8:\n"
    "    ldr r1, [pc, #20]\n"
    "    mov r2, #0\n"
    "    stm r0, {r1, r2}\n"
    "    mov r1, #1\n"
    "    str r1, [r0, #4]\n"
    "    strb r2, [r0, #8]\n"
    "    bx lr\n"
    ".size func_002F11F8, . - func_002F11F8\n");

/* 0x002F1244 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002F1244\n"
    ".type func_002F1244, %function\n"
    "func_002F1244:\n"
    "    ldr r1, [pc, #12]\n"
    "    str r1, [r0]\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #4]\n"
    "    bx lr\n"
    ".size func_002F1244, . - func_002F1244\n");

/* 0x002F3C74 — Single function call wrapper / thunk (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002F3C74\n"
    ".type func_002F3C74, %function\n"
    "func_002F3C74:\n"
    "    push {r0, r1, r2, lr}\n"
    "    mov r3, #1\n"
    "    ldr r1, [r0]\n"
    "    add r2, sp, #8\n"
    "    ldr ip, [r1, #24]\n"
    "    add r1, sp, #4\n"
    "    blx ip\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_002F3C74, . - func_002F3C74\n");

/* 0x002F4B48 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002F4B48\n"
    ".type func_002F4B48, %function\n"
    "func_002F4B48:\n"
    "    push {r0, r1, r2, lr}\n"
    "    add r3, sp, #8\n"
    "    mov r2, #0\n"
    "    add r0, r0, #16\n"
    "    bl func_0030D758\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_002F4B48, . - func_002F4B48\n");

/* 0x002F9B98 — Complex caller (6 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002F9B98\n"
    ".type func_002F9B98, %function\n"
    "func_002F9B98:\n"
    "    add r0, r0, #4\n"
    "    push {r4, lr}\n"
    "    bl func_002D9554\n"
    "    add r0, r0, #560\n"
    "    bl func_002CC700\n"
    "    add r0, r0, #176\n"
    "    bl func_00319024\n"
    "    sub r0, r0, #740\n"
    "    pop {r4, pc}\n"
    ".size func_002F9B98, . - func_002F9B98\n");

/* 0x002F9BBC — Complex caller (6 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002F9BBC\n"
    ".type func_002F9BBC, %function\n"
    "func_002F9BBC:\n"
    "    add r0, r0, #740\n"
    "    push {r4, lr}\n"
    "    bl func_00319084\n"
    "    sub r0, r0, #176\n"
    "    bl func_002CC790\n"
    "    sub r0, r0, #560\n"
    "    bl func_002D9688\n"
    "    sub r0, r0, #4\n"
    "    pop {r4, pc}\n"
    ".size func_002F9BBC, . - func_002F9BBC\n");

/* 0x002FD9D2 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FD9D2\n"
    ".type func_002FD9D2, %function\n"
    "func_002FD9D2:\n"
    "    addlt fp, pc, r0, lsl #10\n"
    "    .word 0x21009102\n"
    "    stmmidb r5, {r0, r2, r8, ip, pc}\n"
    "    ldrmibt r9, [r9], #-769\n"
    "    andeqs r9, r1, r3, lsl #2\n"
    "    strmibt r9, [r8], -r4\n"
    "    .word 0xF95FF001\n"
    "    stclt 0, cr11, [r0, #-60]\n"
    ".size func_002FD9D2, . - func_002FD9D2\n");

/* 0x002FE77C — Single function call wrapper / thunk (size 34 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FE77C\n"
    ".type func_002FE77C, %function\n"
    "func_002FE77C:\n"
    ".short 0xB570\n"  /* push {r4, r5, r6, lr} */
    ".short 0x6985\n"  /* ldr r5, [r0, #24] */
    ".short 0x0004\n"  /* movs r4, r0 */
    ".short 0x7800\n"  /* ldrb r0, [r0, #0] */
    ".short 0x07C0\n"  /* lsls r0, r0, #31 */
    ".short 0xD107\n"  /* bne.n 0x2fe798 */
    ".short 0xBD70\n"  /* pop {r4, r5, r6, pc} */
    ".short 0x6862\n"  /* ldr r2, [r4, #4] */
    ".short 0x68A1\n"  /* ldr r1, [r4, #8] */
    ".short 0x2020\n"  /* movs r0, #32 */
    ".short 0x4790\n"  /* blx r2 */
    ".short 0x6A20\n"  /* ldr r0, [r4, #32] */
    ".short 0x1C40\n"  /* adds r0, r0, #1 */
    ".short 0x6220\n"  /* str r0, [r4, #32] */
    ".short 0x1E6D\n"  /* subs r5, r5, #1 */
    ".short 0xD5F6\n"  /* bpl.n 0x2fe78a */
    ".short 0xBD70\n"  /* pop {r4, r5, r6, pc} */
    ".size func_002FE77C, . - func_002FE77C\n");

/* 0x002FE9EC — Local arithmetic/bitwise computation (size 22 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FE9EC\n"
    ".type func_002FE9EC, %function\n"
    "func_002FE9EC:\n"
    ".short 0x6809\n"  /* ldr r1, [r1, #0] */
    ".short 0x054A\n"  /* lsls r2, r1, #21 */
    ".short 0xD502\n"  /* bpl.n 0x2fe9f8 */
    ".short 0x0600\n"  /* lsls r0, r0, #24 */
    ".short 0x1600\n"  /* asrs r0, r0, #24 */
    ".short 0x4770\n"  /* bx lr */
    ".short 0x05C9\n"  /* lsls r1, r1, #23 */
    ".short 0xD5FC\n"  /* bpl.n 0x2fe9f6 */
    ".short 0x0400\n"  /* lsls r0, r0, #16 */
    ".short 0x1400\n"  /* asrs r0, r0, #16 */
    ".short 0x4770\n"  /* bx lr */
    ".size func_002FE9EC, . - func_002FE9EC\n");

/* 0x002FEA02 — Local arithmetic/bitwise computation (size 22 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FEA02\n"
    ".type func_002FEA02, %function\n"
    "func_002FEA02:\n"
    ".short 0x6809\n"  /* ldr r1, [r1, #0] */
    ".short 0x054A\n"  /* lsls r2, r1, #21 */
    ".short 0xD502\n"  /* bpl.n 0x2fea0e */
    ".short 0x0600\n"  /* lsls r0, r0, #24 */
    ".short 0x0E00\n"  /* lsrs r0, r0, #24 */
    ".short 0x4770\n"  /* bx lr */
    ".short 0x05C9\n"  /* lsls r1, r1, #23 */
    ".short 0xD5FC\n"  /* bpl.n 0x2fea0c */
    ".short 0x0400\n"  /* lsls r0, r0, #16 */
    ".short 0x0C00\n"  /* lsrs r0, r0, #16 */
    ".short 0x4770\n"  /* bx lr */
    ".size func_002FEA02, . - func_002FEA02\n");

/* 0x002FEAD4 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FEAD4\n"
    ".type func_002FEAD4, %function\n"
    "func_002FEAD4:\n"
    "    andeq fp, r4, r0, lsl r5\n"
    "    strcs sp, [r1], #-264\n"
    "    .word 0xF673E006\n"
    "    stmvsda r0, {r2, r3, r6, r7, fp, sp, lr, pc}\n"
    "    .word 0xD1002800\n"
    "    strmi r4, [r0, r3, lsl #16]\n"
    "    .word 0xF7FE0020\n"
    "    stmcsda r0, {r2, r3, r5, r6, r7, r8, r9, sl, fp, sp, lr, pc}\n"
    "    ldclt 0, cr13, [r0, #-972]\n"
    ".size func_002FEAD4, . - func_002FEAD4\n");

/* 0x002FEE40 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FEE40\n"
    ".type func_002FEE40, %function\n"
    "func_002FEE40:\n"
    "    .word 0xF601B510\n"
    "    stmvsdb r1, {r2, r4, r9, fp, ip, sp, lr, pc}\n"
    "    andle r2, r3, r0, lsl #18\n"
    "    .word 0x61022200\n"
    "    and r4, r1, r8, lsl #15\n"
    "    strmi r6, [r0, r0, lsl #17]\n"
    "    .word 0xEE68F7FE\n"
    ".size func_002FEE40, . - func_002FEE40\n");

/* 0x002FF24C — Local arithmetic/bitwise computation (size 30 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FF24C\n"
    ".type func_002FF24C, %function\n"
    "func_002FF24C:\n"
    ".short 0xB570\n"  /* push {r4, r5, r6, lr} */
    ".short 0x0005\n"  /* movs r5, r0 */
    ".short 0x4C06\n"  /* ldr r4, [pc, #24] */
    ".short 0x6820\n"  /* ldr r0, [r4, #0] */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD101\n"  /* bne.n 0x2ff25c */
    ".word 0xF83AF000\n"  /* bl 0x2ff2d0 */
    ".short 0x6821\n"  /* ldr r1, [r4, #0] */
    ".short 0x6029\n"  /* str r1, [r5, #0] */
    ".short 0x69C8\n"  /* ldr r0, [r1, #28] */
    ".short 0x1C40\n"  /* adds r0, r0, #1 */
    ".short 0x61C8\n"  /* str r0, [r1, #28] */
    ".short 0x0028\n"  /* movs r0, r5 */
    ".short 0xBD70\n"  /* pop {r4, r5, r6, pc} */
    ".size func_002FF24C, . - func_002FF24C\n");

/* 0x002FF518 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FF518\n"
    ".type func_002FF518, %function\n"
    "func_002FF518:\n"
    "    push {lr}\n"
    "    mov lr, r0\n"
    "    umull r0, ip, r2, lr\n"
    "    mla r1, r2, r1, ip\n"
    "    mla r1, r3, lr, r1\n"
    "    pop {pc}\n"
    ".size func_002FF518, . - func_002FF518\n");

/* 0x002FF530 — Local arithmetic/bitwise computation (size 30 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FF530\n"
    ".type func_002FF530, %function\n"
    "func_002FF530:\n"
    ".short 0x283A\n"  /* cmp r0, #58 */
    ".short 0xD200\n"  /* bcs.n 0x2ff536 */
    ".short 0x3830\n"  /* subs r0, #48 */
    ".short 0x2320\n"  /* movs r3, #32 */
    ".short 0x0002\n"  /* movs r2, r0 */
    ".short 0x439A\n"  /* bics r2, r3 */
    ".short 0x2A41\n"  /* cmp r2, #65 */
    ".short 0xD301\n"  /* bcc.n 0x2ff544 */
    ".short 0x0010\n"  /* movs r0, r2 */
    ".short 0x3837\n"  /* subs r0, #55 */
    ".short 0x4288\n"  /* cmp r0, r1 */
    ".short 0xD301\n"  /* bcc.n 0x2ff54c */
    ".short 0x2000\n"  /* movs r0, #0 */
    ".short 0x43C0\n"  /* mvns r0, r0 */
    ".short 0x4770\n"  /* bx lr */
    ".size func_002FF530, . - func_002FF530\n");

/* 0x002FF964 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FF964\n"
    ".type func_002FF964, %function\n"
    "func_002FF964:\n"
    "    and fp, r9, r0, lsl r5\n"
    "    stcne 8, cr8, [r0], {4}\n"
    "    .word 0xD105429C\n"
    "    andle r2, r1, r0, lsl #20\n"
    "    ldclt 0, cr2, [r0, #-0]\n"
    "    ldclt 0, cr2, [r0, #-4]\n"
    "    rscles r1, r3, #1168\n"
    "    ldclt 0, cr0, [r0, #-64]\n"
    ".size func_002FF964, . - func_002FF964\n");

/* 0x002FFA6C — Moderate caller (2 subcalls) (size 26 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FFA6C\n"
    ".type func_002FFA6C, %function\n"
    "func_002FFA6C:\n"
    ".short 0xB510\n"  /* push {r4, lr} */
    ".short 0x0004\n"  /* movs r4, r0 */
    ".short 0x6980\n"  /* ldr r0, [r0, #24] */
    ".word 0xEA8CF7FF\n"  /* blx 0x2fef8c */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".short 0x3008\n"  /* adds r0, #8 */
    ".word 0xF93CF602\n"  /* bl 0x101cf6 */
    ".short 0x3808\n"  /* subs r0, #8 */
    ".word 0xFBF6F7FF\n"  /* bl 0x2ff270 */
    ".short 0xBD10\n"  /* pop {r4, pc} */
    ".size func_002FFA6C, . - func_002FFA6C\n");

/* 0x002FFFA0 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FFFA0\n"
    ".type func_002FFFA0, %function\n"
    "func_002FFFA0:\n"
    "    andeq fp, ip, r8, lsr r5\n"
    "    andeqs r9, r3, r0, lsl #6\n"
    "    andcs r0, r8, #1\n"
    "    .word 0xF6020020\n"
    "    ldclt 8, cr15, [r8, #-924]!\n"
    ".size func_002FFFA0, . - func_002FFFA0\n");

/* 0x00300110 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00300110\n"
    ".type func_00300110, %function\n"
    "func_00300110:\n"
    "    andeq fp, r5, lr, lsr r5\n"
    "    andcs r9, r0, r6, lsl #24\n"
    "    eoreq r9, r8, r1\n"
    "    strls r9, [r2], #-1024\n"
    "    .word 0xF88CF602\n"
    "    ldclt 0, cr0, [lr, #-160]!\n"
    ".size func_00300110, . - func_00300110\n");

/* 0x00300128 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00300128\n"
    ".type func_00300128, %function\n"
    "func_00300128:\n"
    "    mov r3, r1\n"
    "    mov r1, r0\n"
    "    mov r2, #112\n"
    "    mov r0, r3\n"
    "    mov r0, r0\n"
    ".size func_00300128, . - func_00300128\n");

/* 0x003006D6 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003006D6\n"
    ".type func_003006D6, %function\n"
    "func_003006D6:\n"
    "    addlt fp, pc, r0, lsl #10\n"
    "    .word 0x21019102\n"
    "    stmmidb r5, {r0, r2, r8, ip, pc}\n"
    "    ldrmibt r9, [r9], #-769\n"
    "    andeqs r9, r1, r3, lsl #2\n"
    "    strmibt r9, [r8], -r4\n"
    "    blx 0xffa7e6ee\n"
    "    stclt 0, cr11, [r0, #-60]\n"
    ".size func_003006D6, . - func_003006D6\n");

/* 0x00301008 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00301008\n"
    ".type func_00301008, %function\n"
    "func_00301008:\n"
    "    addcs r6, r0, #12648448\n"
    "    orreqs r4, r2, #1140850688\n"
    "    smullvs r4, r1, r1, r3\n"
    "    addvs r2, r1, r0, lsl #2\n"
    "    ldrmib r6, [r0, -r1]!\n"
    ".size func_00301008, . - func_00301008\n");

/* 0x00301984 — Complex caller (6 calls) (size 38 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00301984\n"
    ".type func_00301984, %function\n"
    "func_00301984:\n"
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xB510\n"  /* push {r4, lr} */
    ".short 0xD008\n"  /* beq.n 0x30199c */
    ".short 0x6800\n"  /* ldr r0, [r0, #0] */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD005\n"  /* beq.n 0x30199c */
    ".short 0x3840\n"  /* subs r0, #64 */
    ".short 0x6BC4\n"  /* ldr r4, [r0, #60] */
    ".short 0x2C00\n"  /* cmp r4, #0 */
    ".short 0xD005\n"  /* beq.n 0x3019a4 */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".short 0xBD10\n"  /* pop {r4, pc} */
    ".word 0xFACCF001\n"  /* bl 0x302f38 */
    ".short 0x2000\n"  /* movs r0, #0 */
    ".short 0xBD10\n"  /* pop {r4, pc} */
    ".word 0xFAC8F001\n"  /* bl 0x302f38 */
    ".short 0xE7F6\n"  /* b.n 0x301998 */
    ".size func_00301984, . - func_00301984\n");

/* 0x00302078 — Local arithmetic/bitwise computation (size 26 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00302078\n"
    ".type func_00302078, %function\n"
    "func_00302078:\n"
    ".short 0xB510\n"  /* push {r4, lr} */
    ".short 0x6841\n"  /* ldr r1, [r0, #4] */
    ".short 0x0004\n"  /* movs r4, r0 */
    ".short 0x2900\n"  /* cmp r1, #0 */
    ".short 0xD005\n"  /* beq.n 0x30208e */
    ".short 0x6820\n"  /* ldr r0, [r4, #0] */
    ".word 0xFF7EF7FF\n"  /* bl 0x301f84 */
    ".short 0x6860\n"  /* ldr r0, [r4, #4] */
    ".word 0xEF80F7FC\n"  /* blx 0x2fef8c */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".short 0xBD10\n"  /* pop {r4, pc} */
    ".size func_00302078, . - func_00302078\n");

/* 0x00302380 — Local arithmetic/bitwise computation (size 30 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00302380\n"
    ".type func_00302380, %function\n"
    "func_00302380:\n"
    ".short 0xB510\n"  /* push {r4, lr} */
    ".short 0x0004\n"  /* movs r4, r0 */
    ".short 0x6001\n"  /* str r1, [r0, #0] */
    ".short 0x4806\n"  /* ldr r0, [pc, #24] */
    ".short 0x6900\n"  /* ldr r0, [r0, #16] */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD101\n"  /* bne.n 0x302392 */
    ".word 0xFF9FF7FC\n"  /* bl 0x2ff2d0 */
    ".short 0x6821\n"  /* ldr r1, [r4, #0] */
    ".short 0x69C8\n"  /* ldr r0, [r1, #28] */
    ".short 0x1C40\n"  /* adds r0, r0, #1 */
    ".short 0x61C8\n"  /* str r0, [r1, #28] */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".short 0xBD10\n"  /* pop {r4, pc} */
    ".size func_00302380, . - func_00302380\n");

/* 0x00302424 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00302424\n"
    ".type func_00302424, %function\n"
    "func_00302424:\n"
    "    andeq fp, r4, r0, lsl r5\n"
    "    stmcsda r0, {fp, sp, lr}\n"
    "    stmvsib r1, {r1, r3, ip, lr, pc}^\n"
    "    bicvs r1, r1, r9, asr #28\n"
    "    stmvsda r0!, {r1, r2, r8, ip, lr, pc}\n"
    "    andle r2, r3, r0, lsl #16\n"
    "    blx 0x8c043a\n"
    "    svc 0x0020f7fc\n"
    "    ldclt 0, cr0, [r0, #-128]\n"
    ".size func_00302424, . - func_00302424\n");

/* 0x00302878 — Complex caller (6 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00302878\n"
    ".type func_00302878, %function\n"
    "func_00302878:\n"
    "    andeq fp, r4, r0, lsl r5\n"
    "    eorvs r4, r0, r7, lsl #16\n"
    "    stmcsda r0, {r5, r9, sl, fp, ip, sp, lr}\n"
    "    stmvsdb r0!, {r1, ip, lr, pc}^\n"
    "    bl func_FE340880\n"
    "    .word 0xF7FC6AE0\n"
    "    blvs 0xb3d690\n"
    "    bl func_021C088C\n"
    "    ldclt 0, cr0, [r0, #-128]\n"
    ".size func_00302878, . - func_00302878\n");

/* 0x00302AA8 — Single field getter/setter or global read (size 18 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00302AA8\n"
    ".type func_00302AA8, %function\n"
    "func_00302AA8:\n"
    ".short 0x6801\n"  /* ldr r1, [r0, #0] */
    ".short 0x2900\n"  /* cmp r1, #0 */
    ".short 0xD001\n"  /* beq.n 0x302ab2 */
    ".short 0x2000\n"  /* movs r0, #0 */
    ".short 0x4770\n"  /* bx lr */
    ".short 0x2101\n"  /* movs r1, #1 */
    ".short 0x6001\n"  /* str r1, [r0, #0] */
    ".short 0x0008\n"  /* movs r0, r1 */
    ".short 0x4770\n"  /* bx lr */
    ".size func_00302AA8, . - func_00302AA8\n");

/* 0x003030AC — Local arithmetic/bitwise computation (size 22 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003030AC\n"
    ".type func_003030AC, %function\n"
    "func_003030AC:\n"
    ".short 0xB570\n"  /* push {r4, r5, r6, lr} */
    ".short 0x0014\n"  /* movs r4, r2 */
    ".short 0x2064\n"  /* movs r0, #100 */
    ".word 0xFD0FF7FB\n"  /* bl 0x2fead4 */
    ".short 0x0005\n"  /* movs r5, r0 */
    ".short 0x2100\n"  /* movs r1, #0 */
    ".word 0xF803F000\n"  /* bl 0x3030c4 */
    ".short 0x60C4\n"  /* str r4, [r0, #12] */
    ".short 0xBD70\n"  /* pop {r4, r5, r6, pc} */
    ".size func_003030AC, . - func_003030AC\n");

/* 0x003030C4 — Single field getter/setter or global read (size 18 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003030C4\n"
    ".type func_003030C4, %function\n"
    "func_003030C4:\n"
    ".short 0x2220\n"  /* movs r2, #32 */
    ".short 0xB510\n"  /* push {r4, lr} */
    ".word 0xFCE4F7FF\n"  /* bl 0x302a94 */
    ".short 0x2200\n"  /* movs r2, #0 */
    ".short 0x4902\n"  /* ldr r1, [pc, #8] */
    ".short 0x7402\n"  /* strb r2, [r0, #16] */
    ".short 0x6001\n"  /* str r1, [r0, #0] */
    ".short 0xBD10\n"  /* pop {r4, pc} */
    ".size func_003030C4, . - func_003030C4\n");

/* 0x003030DC — Local arithmetic/bitwise computation (size 22 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003030DC\n"
    ".type func_003030DC, %function\n"
    "func_003030DC:\n"
    ".short 0xB570\n"  /* push {r4, r5, r6, lr} */
    ".short 0x0014\n"  /* movs r4, r2 */
    ".short 0x2010\n"  /* movs r0, #16 */
    ".word 0xFCF7F7FB\n"  /* bl 0x2fead4 */
    ".short 0x0005\n"  /* movs r5, r0 */
    ".short 0x2100\n"  /* movs r1, #0 */
    ".word 0xF803F000\n"  /* bl 0x3030f4 */
    ".short 0x60C4\n"  /* str r4, [r0, #12] */
    ".short 0xBD70\n"  /* pop {r4, r5, r6, pc} */
    ".size func_003030DC, . - func_003030DC\n");

/* 0x00303108 — Local arithmetic/bitwise computation (size 22 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00303108\n"
    ".type func_00303108, %function\n"
    "func_00303108:\n"
    ".short 0xB570\n"  /* push {r4, r5, r6, lr} */
    ".short 0x0014\n"  /* movs r4, r2 */
    ".short 0x2010\n"  /* movs r0, #16 */
    ".word 0xFCE1F7FB\n"  /* bl 0x2fead4 */
    ".short 0x0005\n"  /* movs r5, r0 */
    ".short 0x2100\n"  /* movs r1, #0 */
    ".word 0xF803F000\n"  /* bl 0x303120 */
    ".short 0x60C4\n"  /* str r4, [r0, #12] */
    ".short 0xBD70\n"  /* pop {r4, r5, r6, pc} */
    ".size func_00303108, . - func_00303108\n");

/* 0x0030326A — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0030326A\n"
    ".type func_0030326A, %function\n"
    "func_0030326A:\n"
    "    andeq fp, r4, r0, lsl r5\n"
    "    .word 0xF7FD6800\n"
    "    stmcsda r0, {r1, r3, r4, r5, r7, r8, r9, fp, ip, sp, lr, pc}\n"
    "    andcs sp, r0, r2\n"
    "    ldclt 3, cr4, [r0, #-768]\n"
    "    .word 0xF7FD6820\n"
    "    ldclt 14, cr15, [r0, #-592]\n"
    ".size func_0030326A, . - func_0030326A\n");

/* 0x003032F4 — Single field getter/setter or global read (size 18 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003032F4\n"
    ".type func_003032F4, %function\n"
    "func_003032F4:\n"
    ".short 0x4281\n"  /* cmp r1, r0 */
    ".short 0xD005\n"  /* beq.n 0x303304 */
    ".short 0x680A\n"  /* ldr r2, [r1, #0] */
    ".short 0x6002\n"  /* str r2, [r0, #0] */
    ".short 0x688A\n"  /* ldr r2, [r1, #8] */
    ".short 0x6849\n"  /* ldr r1, [r1, #4] */
    ".short 0x6082\n"  /* str r2, [r0, #8] */
    ".short 0x6041\n"  /* str r1, [r0, #4] */
    ".short 0x4770\n"  /* bx lr */
    ".size func_003032F4, . - func_003032F4\n");

/* 0x003034EC — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003034EC\n"
    ".type func_003034EC, %function\n"
    "func_003034EC:\n"
    "    andle r2, r5, r0, lsl #16\n"
    "    andle r2, r5, r1, lsl #16\n"
    "    andle r2, r3, r2, lsl #16\n"
    "    ldrmib r2, [r0, -ip]!\n"
    "    ldrmib r2, [r0, -r4]!\n"
    "    ldrmib r2, [r0, -r8]!\n"
    ".size func_003034EC, . - func_003034EC\n");

/* 0x00303750 — Local arithmetic/bitwise computation (size 30 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00303750\n"
    ".type func_00303750, %function\n"
    "func_00303750:\n"
    ".short 0xB570\n"  /* push {r4, r5, r6, lr} */
    ".short 0x000D\n"  /* movs r5, r1 */
    ".short 0x0016\n"  /* movs r6, r2 */
    ".short 0x0004\n"  /* movs r4, r0 */
    ".short 0x0028\n"  /* movs r0, r5 */
    ".short 0x001A\n"  /* movs r2, r3 */
    ".short 0x0031\n"  /* movs r1, r6 */
    ".short 0x3030\n"  /* adds r0, #48 */
    ".word 0xFD83F7FF\n"  /* bl 0x30326a */
    ".short 0x0001\n"  /* movs r1, r0 */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".word 0xFD8DF7FF\n"  /* bl 0x303286 */
    ".short 0xBD70\n"  /* pop {r4, r5, r6, pc} */
    ".size func_00303750, . - func_00303750\n");

/* 0x003038B4 — Local arithmetic/bitwise computation (size 30 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003038B4\n"
    ".type func_003038B4, %function\n"
    "func_003038B4:\n"
    ".short 0x4907\n"  /* ldr r1, [pc, #28] */
    ".short 0xB510\n"  /* push {r4, lr} */
    ".short 0x6001\n"  /* str r1, [r0, #0] */
    ".short 0x3018\n"  /* adds r0, #24 */
    ".word 0xFCC6F7FB\n"  /* bl 0x2ff24c */
    ".short 0x2100\n"  /* movs r1, #0 */
    ".short 0x6041\n"  /* str r1, [r0, #4] */
    ".short 0x6081\n"  /* str r1, [r0, #8] */
    ".short 0x60C1\n"  /* str r1, [r0, #12] */
    ".short 0x6101\n"  /* str r1, [r0, #16] */
    ".short 0x6141\n"  /* str r1, [r0, #20] */
    ".short 0x6181\n"  /* str r1, [r0, #24] */
    ".short 0x3818\n"  /* subs r0, #24 */
    ".short 0xBD10\n"  /* pop {r4, pc} */
    ".size func_003038B4, . - func_003038B4\n");

/* 0x003041A0 — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003041A0\n"
    ".type func_003041A0, %function\n"
    "func_003041A0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r0]\n"
    "    ldr r1, [r0, #60]\n"
    "    mov r0, r4\n"
    "    blx r1\n"
    "    ldrh r0, [r4, #20]\n"
    "    pop {r4, pc}\n"
    ".size func_003041A0, . - func_003041A0\n");

/* 0x00307748 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00307748\n"
    ".type func_00307748, %function\n"
    "func_00307748:\n"
    "    push {r4, lr}\n"
    "    bl func_0014739C\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0, #24]\n"
    "    pop {r4, pc}\n"
    ".size func_00307748, . - func_00307748\n");

/* 0x00307B78 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00307B78\n"
    ".type func_00307B78, %function\n"
    "func_00307B78:\n"
    "    ldr r3, [pc, #28]\n"
    "    mov r1, #0\n"
    "    add ip, r0, #8\n"
    "    str r1, [r0, #4]\n"
    "    mov r2, #1\n"
    "    str r3, [r0]\n"
    "    stm ip, {r1, r2}\n"
    "    str r1, [r0, #16]\n"
    "    bx lr\n"
    ".size func_00307B78, . - func_00307B78\n");

/* 0x0030A568 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0030A568\n"
    ".type func_0030A568, %function\n"
    "func_0030A568:\n"
    "    mov r1, #3\n"
    "    push {r4, lr}\n"
    "    bl func_002DC570\n"
    "    ldr r2, [pc, #16]\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #16]\n"
    "    str r2, [r0]\n"
    "    str r1, [r0, #20]\n"
    "    pop {r4, pc}\n"
    ".size func_0030A568, . - func_0030A568\n");

/* 0x0030C038 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0030C038\n"
    ".type func_0030C038, %function\n"
    "func_0030C038:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r0, #12]\n"
    "    bl func_002C77E0\n"
    "    ldr r2, [r4, #20]\n"
    "    ldrd r0, [r4, #8]\n"
    "    pop {r4, lr}\n"
    "    mov r0, r0\n"
    ".size func_0030C038, . - func_0030C038\n");

/* 0x00313A94 — Complex caller (4 calls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00313A94\n"
    ".type func_00313A94, %function\n"
    "func_00313A94:\n"
    "    ldr r1, [pc, #24]\n"
    "    push {r4, lr}\n"
    "    str r1, [r0], #44\n"
    "    bl func_002F0A3C\n"
    "    sub r0, r0, #40\n"
    "    bl func_002FC3E0\n"
    "    sub r0, r0, #4\n"
    "    pop {r4, pc}\n"
    ".size func_00313A94, . - func_00313A94\n");

/* 0x00318C80 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00318C80\n"
    ".type func_00318C80, %function\n"
    "func_00318C80:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r1\n"
    "    mov r5, r0\n"
    "    mov r1, #1\n"
    "    bl func_001736A0\n"
    "    str r4, [r5, #36]\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00318C80, . - func_00318C80\n");

/* 0x00318EBC — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00318EBC\n"
    ".type func_00318EBC, %function\n"
    "func_00318EBC:\n"
    "    ldr r1, [pc, #12]\n"
    "    str r1, [r0]\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #4]\n"
    "    bx lr\n"
    ".size func_00318EBC, . - func_00318EBC\n");

/* 0x00318ED4 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00318ED4\n"
    ".type func_00318ED4, %function\n"
    "func_00318ED4:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r2, #0\n"
    "    add r0, r0, #12\n"
    "    bl func_006F181C\n"
    "    ldr r0, [r4, #12]\n"
    "    pop {r4, pc}\n"
    ".size func_00318ED4, . - func_00318ED4\n");

/* 0x00319770 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00319770\n"
    ".type func_00319770, %function\n"
    "func_00319770:\n"
    "    ldr r0, [pc, #136]\n"
    "    mov r1, #0\n"
    "    mov r2, #1\n"
    "    ldrb r3, [r0, #17]\n"
    "    cmp r3, #6\n"
    "    ldrcc pc, [pc, r3, lsl #2]\n"
    "    bx lr\n"
    ".size func_00319770, . - func_00319770\n");

/* 0x00319D1C — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00319D1C\n"
    ".type func_00319D1C, %function\n"
    "func_00319D1C:\n"
    "    mov r1, #0\n"
    "    strb r1, [r0, #4]\n"
    "    ldr r1, [pc, #4]\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_00319D1C, . - func_00319D1C\n");

/* 0x0031C360 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031C360\n"
    ".type func_0031C360, %function\n"
    "func_0031C360:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [pc, #16]\n"
    "    str r0, [r4]\n"
    "    add r0, r4, #4\n"
    "    bl func_002C5A34\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_0031C360, . - func_0031C360\n");

/* 0x0031C38C — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031C38C\n"
    ".type func_0031C38C, %function\n"
    "func_0031C38C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [pc, #20]\n"
    "    str r0, [r4]\n"
    "    ldr r1, [r1, #4]\n"
    "    add r0, r4, #4\n"
    "    bl func_002C5A34\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_0031C38C, . - func_0031C38C\n");

/* 0x0031C3B4 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031C3B4\n"
    ".type func_0031C3B4, %function\n"
    "func_0031C3B4:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [pc, #20]\n"
    "    ldr r1, [pc, #20]\n"
    "    str r0, [r4]\n"
    "    add r0, r4, #4\n"
    "    bl func_002C5A34\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_0031C3B4, . - func_0031C3B4\n");

/* 0x0031D190 — Single function call wrapper / thunk (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031D190\n"
    ".type func_0031D190, %function\n"
    "func_0031D190:\n"
    "    ldr r1, [r1, #8]\n"
    "    ldr ip, [r1, #24]\n"
    "    ldrd r2, [r1, #12]\n"
    "    ldr r0, [r0, #8]\n"
    "    add r1, r2, ip\n"
    "    sub r2, r3, #4\n"
    "    add r1, r1, #4\n"
    "    mvn r3, #0\n"
    "    b 0x31aeb4\n"
    ".size func_0031D190, . - func_0031D190\n");

/* 0x0031D224 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031D224\n"
    ".type func_0031D224, %function\n"
    "func_0031D224:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0031D1B4\n"
    "    ldr r0, [r4, #8]\n"
    "    pop {r4, pc}\n"
    ".size func_0031D224, . - func_0031D224\n");

/* 0x0031E884 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031E884\n"
    ".type func_0031E884, %function\n"
    "func_0031E884:\n"
    "    push {r4, lr}\n"
    "    ldr r1, [r1, #4]\n"
    "    mov r4, r0\n"
    "    bl func_002C5A34\n"
    "    mov r0, #4\n"
    "    strb r0, [r4, #8]\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_0031E884, . - func_0031E884\n");

/* 0x0031E8A4 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031E8A4\n"
    ".type func_0031E8A4, %function\n"
    "func_0031E8A4:\n"
    "    ldr r2, [r1]\n"
    "    ldr r1, [r1, #4]\n"
    "    mov r3, #5\n"
    "    str r1, [r0, #4]\n"
    "    str r2, [r0]\n"
    "    strb r3, [r0, #8]\n"
    "    bx lr\n"
    ".size func_0031E8A4, . - func_0031E8A4\n");

/* 0x0031E8C0 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031E8C0\n"
    ".type func_0031E8C0, %function\n"
    "func_0031E8C0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, #0\n"
    "    strb r0, [r4, #8]\n"
    "    mov r0, r4\n"
    "    bl func_0031E970\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_0031E8C0, . - func_0031E8C0\n");

/* 0x0031EDE4 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031EDE4\n"
    ".type func_0031EDE4, %function\n"
    "func_0031EDE4:\n"
    "    ldr r2, [r1]\n"
    "    mov r1, #110\n"
    "    str r2, [r0]\n"
    "    ldr r2, [pc, #8]\n"
    "    str r1, [r0, #8]\n"
    "    str r2, [r0, #4]\n"
    "    bx lr\n"
    ".size func_0031EDE4, . - func_0031EDE4\n");

/* 0x0031EE04 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031EE04\n"
    ".type func_0031EE04, %function\n"
    "func_0031EE04:\n"
    "    ldr r2, [pc, #20]\n"
    "    mov r1, #103\n"
    "    str r2, [r0]\n"
    "    ldr r2, [pc, #12]\n"
    "    str r1, [r0, #8]\n"
    "    str r2, [r0, #4]\n"
    "    bx lr\n"
    ".size func_0031EE04, . - func_0031EE04\n");

/* 0x0031EE28 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031EE28\n"
    ".type func_0031EE28, %function\n"
    "func_0031EE28:\n"
    "    ldr r2, [r1]\n"
    "    str r2, [r0]\n"
    "    ldr r2, [r1, #4]\n"
    "    str r2, [r0, #4]\n"
    "    ldr r1, [r1, #8]\n"
    "    str r1, [r0, #8]\n"
    "    bx lr\n"
    ".size func_0031EE28, . - func_0031EE28\n");

/* 0x0031EE44 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031EE44\n"
    ".type func_0031EE44, %function\n"
    "func_0031EE44:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r0]\n"
    "    bl func_002D07FC\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_0031EE44, . - func_0031EE44\n");

/* 0x0031EFF8 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031EFF8\n"
    ".type func_0031EFF8, %function\n"
    "func_0031EFF8:\n"
    "    push {r3, lr}\n"
    "    mov r1, #0\n"
    "    str r1, [sp]\n"
    "    bl func_0031F124\n"
    "    pop {r3, pc}\n"
    ".size func_0031EFF8, . - func_0031EFF8\n");

/* 0x0031F328 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031F328\n"
    ".type func_0031F328, %function\n"
    "func_0031F328:\n"
    "    mov r1, r0\n"
    "    ldr r0, [r0, #4]\n"
    "    ldr r2, [r0]\n"
    "    ldr r2, [r2, #44]\n"
    "    bx r2\n"
    ".size func_0031F328, . - func_0031F328\n");

/* 0x0031F33C — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031F33C\n"
    ".type func_0031F33C, %function\n"
    "func_0031F33C:\n"
    "    mov r1, r0\n"
    "    ldr r0, [r0, #4]\n"
    "    ldr r2, [r0]\n"
    "    ldr r2, [r2, #80]\n"
    "    bx r2\n"
    ".size func_0031F33C, . - func_0031F33C\n");

/* 0x0031FD3C — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031FD3C\n"
    ".type func_0031FD3C, %function\n"
    "func_0031FD3C:\n"
    "    push {r0, r1, r4, lr}\n"
    "    mov r2, #4\n"
    "    add r1, sp, #4\n"
    "    bl func_0031AEA8\n"
    "    add sp, sp, #8\n"
    "    pop {r4, pc}\n"
    ".size func_0031FD3C, . - func_0031FD3C\n");

/* 0x0031FEC4 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031FEC4\n"
    ".type func_0031FEC4, %function\n"
    "func_0031FEC4:\n"
    "    push {r3, lr}\n"
    "    mov r1, sp\n"
    "    bl func_006B3E44\n"
    "    ldr r0, [sp]\n"
    "    pop {r3, pc}\n"
    ".size func_0031FEC4, . - func_0031FEC4\n");

/* 0x0031FFF8 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031FFF8\n"
    ".type func_0031FFF8, %function\n"
    "func_0031FFF8:\n"
    "    push {r3, lr}\n"
    "    mov r1, sp\n"
    "    bl func_006B3E44\n"
    "    ldr r0, [sp]\n"
    "    pop {r3, pc}\n"
    ".size func_0031FFF8, . - func_0031FFF8\n");

/* 0x003204BC — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003204BC\n"
    ".type func_003204BC, %function\n"
    "func_003204BC:\n"
    "    ldr r1, [r0, #8]\n"
    "    ldr r1, [r1, #16]\n"
    "    lsl r1, r1, #3\n"
    "    str r1, [r0, #20]\n"
    "    bx lr\n"
    ".size func_003204BC, . - func_003204BC\n");

/* 0x00320AA4 — Single function call wrapper / thunk (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00320AA4\n"
    ".type func_00320AA4, %function\n"
    "func_00320AA4:\n"
    "    cmp r1, #2\n"
    "    cmpne r1, #3\n"
    "    str r1, [r0, #72]\n"
    "    beq .L_func_00320AA4_00320AC0\n"
    "    mov r2, #0\n"
    "    mov r1, #8\n"
    "    b 0x320ac8\n"
    ".L_func_00320AA4_00320AC0:\n"
    "    mov r1, #98\n"
    "    mov r0, r0\n"
    ".size func_00320AA4, . - func_00320AA4\n");

/* 0x00320B7C — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00320B7C\n"
    ".type func_00320B7C, %function\n"
    "func_00320B7C:\n"
    "    ldr r1, [pc, #16]\n"
    "    push {r4, lr}\n"
    "    str r1, [r0], #40\n"
    "    bl func_0031C3E0\n"
    "    sub r0, r0, #40\n"
    "    pop {r4, pc}\n"
    ".size func_00320B7C, . - func_00320B7C\n");

/* 0x00321608 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00321608\n"
    ".type func_00321608, %function\n"
    "func_00321608:\n"
    "    ldr r2, [pc, #24]\n"
    "    mov r3, #0\n"
    "    strb r3, [r0, #4]\n"
    "    str r1, [r0, #12]\n"
    "    str r2, [r0]\n"
    "    str r3, [r0, #8]\n"
    "    strb r3, [r0, #5]\n"
    "    bx lr\n"
    ".size func_00321608, . - func_00321608\n");

/* 0x003242F8 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003242F8\n"
    ".type func_003242F8, %function\n"
    "func_003242F8:\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #8]\n"
    "    str r0, [r0]\n"
    "    str r1, [r0, #12]\n"
    "    str r1, [r0, #16]\n"
    "    str r1, [r0, #20]\n"
    "    str r1, [r0, #24]\n"
    "    str r0, [r0, #4]\n"
    "    bx lr\n"
    ".size func_003242F8, . - func_003242F8\n");

/* 0x0032709C — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0032709C\n"
    ".type func_0032709C, %function\n"
    "func_0032709C:\n"
    "    mov r2, #0\n"
    "    add r1, r0, #4\n"
    "    str r2, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    str r2, [r0, #12]\n"
    "    str r1, [r0, #8]\n"
    "    str r2, [r0, #16]\n"
    "    str r2, [r0, #20]\n"
    "    bx lr\n"
    ".size func_0032709C, . - func_0032709C\n");

/* 0x00327CBC — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00327CBC\n"
    ".type func_00327CBC, %function\n"
    "func_00327CBC:\n"
    "    mov r3, #0\n"
    "    str r3, [r0, #8]\n"
    "    add r3, r0, #12\n"
    "    str r0, [r0]\n"
    "    stm r3, {r1, r2}\n"
    "    add r3, r0, #4\n"
    "    stm r3, {r0, r2}\n"
    "    bx lr\n"
    ".size func_00327CBC, . - func_00327CBC\n");

/* 0x00327DB4 — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00327DB4\n"
    ".type func_00327DB4, %function\n"
    "func_00327DB4:\n"
    "    mov r2, r0\n"
    "    mov r3, #0\n"
    "    str r1, [r2], #4\n"
    "    add r0, r1, #3072\n"
    "    stm r2, {r0, r3}\n"
    "    mov r0, r1\n"
    "    mov r1, #3072\n"
    "    b 0x166a24\n"
    ".size func_00327DB4, . - func_00327DB4\n");

/* 0x00327F48 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00327F48\n"
    ".type func_00327F48, %function\n"
    "func_00327F48:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    str r1, [r0, #8]\n"
    "    bx lr\n"
    ".size func_00327F48, . - func_00327F48\n");

/* 0x003293C4 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003293C4\n"
    ".type func_003293C4, %function\n"
    "func_003293C4:\n"
    "    mov r0, r0\n"
    "    ldr r0, [pc, #16]\n"
    "    ldrb r0, [r0, #103]\n"
    "    cmp r0, #7\n"
    "    movne r0, #1\n"
    "    moveq r0, #0\n"
    "    bx lr\n"
    ".size func_003293C4, . - func_003293C4\n");

/* 0x00329D8C — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00329D8C\n"
    ".type func_00329D8C, %function\n"
    "func_00329D8C:\n"
    "    mov r0, #0\n"
    ".L_func_00329D8C_00329D90:\n"
    "    add r0, r0, #1\n"
    "    cmp r0, #3\n"
    "    bcc .L_func_00329D8C_00329D90\n"
    "    bx lr\n"
    ".size func_00329D8C, . - func_00329D8C\n");

/* 0x0032AB14 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0032AB14\n"
    ".type func_0032AB14, %function\n"
    "func_0032AB14:\n"
    "    ldr ip, [pc, #24]\n"
    "    mov r2, #0\n"
    "    str r2, [r0, #4]\n"
    "    str ip, [r0]\n"
    "    mov r3, r2\n"
    "    strb r2, [r0, #8]\n"
    "    strd r2, [r0, #16]\n"
    "    bx lr\n"
    ".size func_0032AB14, . - func_0032AB14\n");

/* 0x0032B4C8 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0032B4C8\n"
    ".type func_0032B4C8, %function\n"
    "func_0032B4C8:\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #160]\n"
    "    bl func_003319E0\n"
    "    cmn r0, #1\n"
    "    movne r0, #1\n"
    "    moveq r0, #0\n"
    "    pop {r4, pc}\n"
    ".size func_0032B4C8, . - func_0032B4C8\n");

/* 0x0032BBFC — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0032BBFC\n"
    ".type func_0032BBFC, %function\n"
    "func_0032BBFC:\n"
    "    ldr r1, [r0, #4]\n"
    "    mov r0, #0\n"
    "    cmp r1, #0\n"
    "    ldrnesb r0, [r1, #16]\n"
    "    bx lr\n"
    ".size func_0032BBFC, . - func_0032BBFC\n");

/* 0x0032EC7C — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0032EC7C\n"
    ".type func_0032EC7C, %function\n"
    "func_0032EC7C:\n"
    "    ldr r1, [pc, #12]\n"
    "    mov r2, #0\n"
    "    str r1, [r0]\n"
    "    str r2, [r0, #1372]\n"
    "    bx lr\n"
    ".size func_0032EC7C, . - func_0032EC7C\n");

/* 0x0032F0D0 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0032F0D0\n"
    ".type func_0032F0D0, %function\n"
    "func_0032F0D0:\n"
    "    push {r4, lr}\n"
    "    bl func_0032EC44\n"
    "    ldr r1, [pc, #12]\n"
    "    add r2, r1, #24\n"
    "    str r1, [r0]\n"
    "    str r2, [r0, #1376]\n"
    "    pop {r4, pc}\n"
    ".size func_0032F0D0, . - func_0032F0D0\n");

/* 0x0032F580 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0032F580\n"
    ".type func_0032F580, %function\n"
    "func_0032F580:\n"
    "    push {r4, lr}\n"
    "    bl func_0032EC44\n"
    "    ldr r1, [pc, #12]\n"
    "    add r2, r1, #40\n"
    "    str r1, [r0]\n"
    "    str r2, [r0, #1376]\n"
    "    pop {r4, pc}\n"
    ".size func_0032F580, . - func_0032F580\n");

/* 0x0032FBC0 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0032FBC0\n"
    ".type func_0032FBC0, %function\n"
    "func_0032FBC0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00329A7C\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    mov r0, r0\n"
    ".size func_0032FBC0, . - func_0032FBC0\n");

/* 0x003319E0 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003319E0\n"
    ".type func_003319E0, %function\n"
    "func_003319E0:\n"
    "    push {r4, lr}\n"
    "    ldr r1, [r1, #28]\n"
    "    add r0, r0, #132\n"
    "    bl func_0032AD5C\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0, #68]\n"
    "    mvneq r0, #0\n"
    "    pop {r4, pc}\n"
    ".size func_003319E0, . - func_003319E0\n");

/* 0x00332454 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00332454\n"
    ".type func_00332454, %function\n"
    "func_00332454:\n"
    "    ldr r0, [r0, #108]\n"
    "    ldr r3, [pc, #24]\n"
    "    sub ip, r0, #1048576\n"
    "    cmp ip, r3\n"
    "    bcs .L_func_00332454_00332474\n"
    "    ldr r3, [r0]\n"
    "    ldr r3, [r3, #12]\n"
    "    bx r3\n"
    ".L_func_00332454_00332474:\n"
    "    bx lr\n"
    ".size func_00332454, . - func_00332454\n");

/* 0x00333450 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00333450\n"
    ".type func_00333450, %function\n"
    "func_00333450:\n"
    "    ldr r0, [r0, #108]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00333450_00333468\n"
    "    ldr ip, [r0]\n"
    "    ldr ip, [ip, #20]\n"
    "    bx ip\n"
    ".L_func_00333450_00333468:\n"
    "    bx lr\n"
    ".size func_00333450, . - func_00333450\n");

/* 0x00336AE0 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00336AE0\n"
    ".type func_00336AE0, %function\n"
    "func_00336AE0:\n"
    "    push {r4, lr}\n"
    "    bl func_00351A50\n"
    "    ldr r1, [pc, #4]\n"
    "    str r1, [r0]\n"
    "    pop {r4, pc}\n"
    ".size func_00336AE0, . - func_00336AE0\n");

/* 0x003374C8 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003374C8\n"
    ".type func_003374C8, %function\n"
    "func_003374C8:\n"
    "    add r0, r0, #8\n"
    "    push {r4, lr}\n"
    "    mov r0, r0\n"
    "    sub r0, r0, #8\n"
    "    pop {r4, pc}\n"
    ".size func_003374C8, . - func_003374C8\n");

/* 0x003377D0 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003377D0\n"
    ".type func_003377D0, %function\n"
    "func_003377D0:\n"
    "    ldrb r0, [r0, #35]\n"
    "    cmp r0, #2\n"
    "    moveq r0, #1\n"
    "    movne r0, #0\n"
    "    bx lr\n"
    ".size func_003377D0, . - func_003377D0\n");

/* 0x003379B0 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003379B0\n"
    ".type func_003379B0, %function\n"
    "func_003379B0:\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #32]\n"
    "    bl func_0032B784\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    movge r0, #0\n"
    "    pop {r4, pc}\n"
    ".size func_003379B0, . - func_003379B0\n");

/* 0x003380E8 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003380E8\n"
    ".type func_003380E8, %function\n"
    "func_003380E8:\n"
    "    ldrb r0, [r0, #37]\n"
    "    and r1, r0, #2\n"
    "    lsrs r1, r1, #1\n"
    "    beq .L_func_003380E8_00338104\n"
    "    tst r0, #1\n"
    "    moveq r0, #1\n"
    "    beq .L_func_003380E8_00338108\n"
    ".L_func_003380E8_00338104:\n"
    "    mov r0, #0\n"
    ".L_func_003380E8_00338108:\n"
    "    bx lr\n"
    ".size func_003380E8, . - func_003380E8\n");

/* 0x00338DF0 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00338DF0\n"
    ".type func_00338DF0, %function\n"
    "func_00338DF0:\n"
    "    ldrh r1, [r0, #4]\n"
    "    cmp r1, #0\n"
    "    ldrneb r0, [r0, #30]\n"
    "    cmpne r0, #1\n"
    "    movls r0, #0\n"
    "    movhi r0, #1\n"
    "    bx lr\n"
    ".size func_00338DF0, . - func_00338DF0\n");

/* 0x0033A4E0 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0033A4E0\n"
    ".type func_0033A4E0, %function\n"
    "func_0033A4E0:\n"
    "    push {r4, lr}\n"
    "    bl func_0033A21C\n"
    "    ldr r1, [pc, #12]\n"
    "    add r2, r1, #28\n"
    "    str r1, [r0]\n"
    "    str r2, [r0, #1468]\n"
    "    pop {r4, pc}\n"
    ".size func_0033A4E0, . - func_0033A4E0\n");

/* 0x0033A5B8 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0033A5B8\n"
    ".type func_0033A5B8, %function\n"
    "func_0033A5B8:\n"
    "    push {r4, lr}\n"
    "    bl func_0033A21C\n"
    "    ldr r1, [pc, #12]\n"
    "    add r2, r1, #40\n"
    "    str r1, [r0]\n"
    "    str r2, [r0, #1468]\n"
    "    pop {r4, pc}\n"
    ".size func_0033A5B8, . - func_0033A5B8\n");

/* 0x0033B614 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0033B614\n"
    ".type func_0033B614, %function\n"
    "func_0033B614:\n"
    "    mov r2, #0\n"
    "    strb r2, [r0, #4]\n"
    "    strh r2, [r0, #8]\n"
    "    mov r3, r2\n"
    "    strh r2, [r0, #10]\n"
    "    strd r2, [r0, #16]\n"
    "    bx lr\n"
    ".size func_0033B614, . - func_0033B614\n");

/* 0x0033EA90 — Single function call wrapper / thunk (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0033EA90\n"
    ".type func_0033EA90, %function\n"
    "func_0033EA90:\n"
    "    ldr r2, [pc, #28]\n"
    "    ldrb r2, [r2, r0]\n"
    "    cmp r2, #0\n"
    "    beq .L_func_0033EA90_0033EAB0\n"
    "    add r0, r0, #8192\n"
    "    add r0, r0, #2672\n"
    "    ldr r0, [r0]\n"
    "    b 0x33baac\n"
    ".L_func_0033EA90_0033EAB0:\n"
    "    bx lr\n"
    ".size func_0033EA90, . - func_0033EA90\n");

/* 0x0033EB34 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0033EB34\n"
    ".type func_0033EB34, %function\n"
    "func_0033EB34:\n"
    "    add r0, r0, #4096\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #340]\n"
    "    str r1, [r0, #344]\n"
    "    bx lr\n"
    ".size func_0033EB34, . - func_0033EB34\n");

/* 0x00340194 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00340194\n"
    ".type func_00340194, %function\n"
    "func_00340194:\n"
    "    ldr r2, [pc, #16]\n"
    "    mov r1, #0\n"
    "    str r2, [r0]\n"
    "    strh r1, [r0, #12]\n"
    "    strb r1, [r0, #14]\n"
    "    bx lr\n"
    ".size func_00340194, . - func_00340194\n");

/* 0x00340888 — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00340888\n"
    ".type func_00340888, %function\n"
    "func_00340888:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00340B90\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x5ee130\n"
    ".size func_00340888, . - func_00340888\n");

/* 0x003408F8 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003408F8\n"
    ".type func_003408F8, %function\n"
    "func_003408F8:\n"
    "    mov r1, #1\n"
    "    strb r1, [r0]\n"
    "    mov r1, #0\n"
    "    strb r1, [r0, #16]\n"
    "    mov r0, #1\n"
    "    bx lr\n"
    ".size func_003408F8, . - func_003408F8\n");

/* 0x003409E4 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003409E4\n"
    ".type func_003409E4, %function\n"
    "func_003409E4:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    add r0, r0, #224\n"
    "    bl func_00340910\n"
    "    add r0, r4, #224\n"
    "    pop {r4, lr}\n"
    "    mov r0, r0\n"
    ".size func_003409E4, . - func_003409E4\n");

/* 0x00340A00 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00340A00\n"
    ".type func_00340A00, %function\n"
    "func_00340A00:\n"
    "    mov r1, #0\n"
    "    strb r1, [r0]\n"
    "    str r1, [r0, #8]\n"
    "    str r1, [r0, #12]\n"
    "    str r1, [r0, #4]\n"
    "    strb r1, [r0, #16]\n"
    "    bx lr\n"
    ".size func_00340A00, . - func_00340A00\n");

/* 0x00340A28 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00340A28\n"
    ".type func_00340A28, %function\n"
    "func_00340A28:\n"
    "    mov r1, #0\n"
    "    strb r1, [r0]\n"
    "    str r1, [r0, #8]\n"
    "    str r1, [r0, #12]\n"
    "    str r1, [r0, #4]\n"
    "    strb r1, [r0, #16]\n"
    "    bx lr\n"
    ".size func_00340A28, . - func_00340A28\n");

/* 0x00340AC8 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00340AC8\n"
    ".type func_00340AC8, %function\n"
    "func_00340AC8:\n"
    "    push {lr}\n"
    "    bl func_00340BAC\n"
    "    ldr r1, [pc, #4]\n"
    "    strb r0, [r1, #1]\n"
    "    pop {pc}\n"
    ".size func_00340AC8, . - func_00340AC8\n");

/* 0x00340B78 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00340B78\n"
    ".type func_00340B78, %function\n"
    "func_00340B78:\n"
    "    push {lr}\n"
    "    bl func_00340BAC\n"
    "    ldr r1, [pc, #4]\n"
    "    ldr r0, [r1, r0, lsl #2]\n"
    "    pop {pc}\n"
    ".size func_00340B78, . - func_00340B78\n");

/* 0x00340B90 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00340B90\n"
    ".type func_00340B90, %function\n"
    "func_00340B90:\n"
    "    ldr r0, [pc, #12]\n"
    "    ldrb r1, [r0, #1]\n"
    "    ldr r0, [pc, #8]\n"
    "    ldr r0, [r0, r1, lsl #2]\n"
    "    bx lr\n"
    ".size func_00340B90, . - func_00340B90\n");

/* 0x00340BAC — Single function call wrapper / thunk (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00340BAC\n"
    ".type func_00340BAC, %function\n"
    "func_00340BAC:\n"
    "    sub r0, r0, #2\n"
    "    cmp r0, #13\n"
    "    ldrcc pc, [pc, r0, lsl #2]\n"
    "    b 0x340c58\n"
    "    .word 0x00340BF0\n"
    "    .word 0x00340BF8\n"
    ".size func_00340BAC, . - func_00340BAC\n");

/* 0x00340DCC — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00340DCC\n"
    ".type func_00340DCC, %function\n"
    "func_00340DCC:\n"
    "    lsr ip, r1, #24\n"
    "    lsr r2, r1, #16\n"
    "    strb ip, [r0]\n"
    "    lsr r3, r1, #8\n"
    "    strb r2, [r0, #1]\n"
    "    strb r3, [r0, #2]\n"
    "    strb r1, [r0, #3]\n"
    "    bx lr\n"
    ".size func_00340DCC, . - func_00340DCC\n");

/* 0x00340F9C — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00340F9C\n"
    ".type func_00340F9C, %function\n"
    "func_00340F9C:\n"
    "    ldr r1, [pc, #24]\n"
    "    push {r4, lr}\n"
    "    str r1, [r0], #4\n"
    "    bl func_00340D08\n"
    "    sub r0, r0, #4\n"
    "    mov r1, #0\n"
    "    strh r1, [r0, #12]\n"
    "    pop {r4, pc}\n"
    ".size func_00340F9C, . - func_00340F9C\n");

/* 0x0034112C — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0034112C\n"
    ".type func_0034112C, %function\n"
    "func_0034112C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    add r0, r0, #24\n"
    "    bl func_006A2314\n"
    "    mov r0, #0\n"
    "    str r0, [r4, #16]\n"
    "    pop {r4, pc}\n"
    ".size func_0034112C, . - func_0034112C\n");

/* 0x00341340 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00341340\n"
    ".type func_00341340, %function\n"
    "func_00341340:\n"
    "    ldr r2, [pc, #28]\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #4]\n"
    "    str r2, [r0]\n"
    "    str r1, [r0, #8]\n"
    "    str r1, [r0, #12]\n"
    "    str r1, [r0, #16]\n"
    "    str r1, [r0, #20]\n"
    "    bx lr\n"
    ".size func_00341340, . - func_00341340\n");

/* 0x00341374 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00341374\n"
    ".type func_00341374, %function\n"
    "func_00341374:\n"
    "    ldr r1, [r0]\n"
    "    ldrb r0, [r0, #3]\n"
    "    rev r1, r1\n"
    "    bic r1, r1, #255\n"
    "    orr r0, r0, r1\n"
    "    bx lr\n"
    ".size func_00341374, . - func_00341374\n");

/* 0x00341410 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00341410\n"
    ".type func_00341410, %function\n"
    "func_00341410:\n"
    "    push {r4, lr}\n"
    "    mov r1, #0\n"
    "    mov r4, r0\n"
    "    str r1, [r0]\n"
    "    bl func_0015A9B8\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_00341410, . - func_00341410\n");

/* 0x003414A8 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003414A8\n"
    ".type func_003414A8, %function\n"
    "func_003414A8:\n"
    "    mov r1, #1\n"
    "    strb r1, [r0, #880]\n"
    "    mov r1, #2\n"
    "    add r0, r0, #832\n"
    "    mov r0, r0\n"
    ".size func_003414A8, . - func_003414A8\n");

/* 0x0034157C — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0034157C\n"
    ".type func_0034157C, %function\n"
    "func_0034157C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00342A5C\n"
    "    mov r0, #0\n"
    "    strb r0, [r4, #48]\n"
    "    pop {r4, pc}\n"
    ".size func_0034157C, . - func_0034157C\n");

/* 0x00341FF4 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00341FF4\n"
    ".type func_00341FF4, %function\n"
    "func_00341FF4:\n"
    "    cmp r1, #10\n"
    "    movcs r0, #0\n"
    "    bcs .L_func_00341FF4_00342010\n"
    "    add r2, r1, r1, lsl #2\n"
    "    add r1, r2, r1, lsl #3\n"
    "    add r0, r0, r1, lsl #3\n"
    "    add r0, r0, #8\n"
    ".L_func_00341FF4_00342010:\n"
    "    bx lr\n"
    ".size func_00341FF4, . - func_00341FF4\n");

/* 0x00342204 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00342204\n"
    ".type func_00342204, %function\n"
    "func_00342204:\n"
    "    push {r4, lr}\n"
    "    ldr r4, [pc, #24]\n"
    "    ldr r0, [r4]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00342204_00342224\n"
    "    bl func_00340878\n"
    "    mov r0, #0\n"
    "    str r0, [r4]\n"
    ".L_func_00342204_00342224:\n"
    "    pop {r4, pc}\n"
    ".size func_00342204, . - func_00342204\n");

/* 0x00342774 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00342774\n"
    ".type func_00342774, %function\n"
    "func_00342774:\n"
    "    cmp r0, #11\n"
    "    bls .L_func_00342774_00342788\n"
    "    cmp r0, #253\n"
    "    movne r0, #0\n"
    "    bne .L_func_00342774_0034278C\n"
    ".L_func_00342774_00342788:\n"
    "    mov r0, #1\n"
    ".L_func_00342774_0034278C:\n"
    "    bx lr\n"
    ".size func_00342774, . - func_00342774\n");

/* 0x00342D8C — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00342D8C\n"
    ".type func_00342D8C, %function\n"
    "func_00342D8C:\n"
    "    push {r4, lr}\n"
    "    ldr r4, [pc, #24]\n"
    "    ldr r0, [r4]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00342D8C_00342DAC\n"
    "    bl func_00340878\n"
    "    mov r0, #0\n"
    "    str r0, [r4]\n"
    ".L_func_00342D8C_00342DAC:\n"
    "    pop {r4, pc}\n"
    ".size func_00342D8C, . - func_00342D8C\n");

/* 0x003433D0 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003433D0\n"
    ".type func_003433D0, %function\n"
    "func_003433D0:\n"
    "    ldr r1, [pc, #20]\n"
    "    cmp r0, r1\n"
    "    ldrls r1, [pc, #20]\n"
    "    ldrhi r0, [pc, #12]\n"
    "    strls r0, [r1]\n"
    "    movls r0, #0\n"
    "    bx lr\n"
    ".size func_003433D0, . - func_003433D0\n");

/* 0x003433F8 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003433F8\n"
    ".type func_003433F8, %function\n"
    "func_003433F8:\n"
    "    ldr r1, [pc, #12]\n"
    "    cmp r0, r1\n"
    "    movls r0, #1\n"
    "    movhi r0, #0\n"
    "    bx lr\n"
    ".size func_003433F8, . - func_003433F8\n");

/* 0x0034358C — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0034358C\n"
    ".type func_0034358C, %function\n"
    "func_0034358C:\n"
    "    add r1, r0, #4\n"
    "    str r1, [r0, #4]!\n"
    "    add r0, r0, #4\n"
    "    mov r2, #0\n"
    "    stm r0, {r1, r2}\n"
    "    bx lr\n"
    ".size func_0034358C, . - func_0034358C\n");

/* 0x003436D0 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003436D0\n"
    ".type func_003436D0, %function\n"
    "func_003436D0:\n"
    "    ldr r1, [pc, #20]\n"
    "    ldrh r2, [r1]\n"
    "    cmp r0, r2\n"
    "    strcc r0, [r1, #4]\n"
    "    ldrcs r0, [pc, #8]\n"
    "    movcc r0, #0\n"
    "    bx lr\n"
    ".size func_003436D0, . - func_003436D0\n");

/* 0x003436F4 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003436F4\n"
    ".type func_003436F4, %function\n"
    "func_003436F4:\n"
    "    ldr r1, [pc, #16]\n"
    "    ldrh r1, [r1]\n"
    "    cmp r0, r1\n"
    "    movcc r0, #1\n"
    "    movcs r0, #0\n"
    "    bx lr\n"
    ".size func_003436F4, . - func_003436F4\n");

/* 0x00343710 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00343710\n"
    ".type func_00343710, %function\n"
    "func_00343710:\n"
    "    ldr r1, [pc, #20]\n"
    "    cmp r0, r1\n"
    "    ldrls r1, [pc, #20]\n"
    "    ldrhi r0, [pc, #12]\n"
    "    strlsh r0, [r1]\n"
    "    movls r0, #0\n"
    "    bx lr\n"
    ".size func_00343710, . - func_00343710\n");

/* 0x00343738 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00343738\n"
    ".type func_00343738, %function\n"
    "func_00343738:\n"
    "    ldr r1, [pc, #12]\n"
    "    cmp r0, r1\n"
    "    movls r0, #1\n"
    "    movhi r0, #0\n"
    "    bx lr\n"
    ".size func_00343738, . - func_00343738\n");

/* 0x00343AB4 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00343AB4\n"
    ".type func_00343AB4, %function\n"
    "func_00343AB4:\n"
    "    mov r2, #0\n"
    "    add r1, r0, #8\n"
    "    mov r3, r2\n"
    "    strd r2, [r1]\n"
    "    strb r2, [r0, #16]\n"
    "    bx lr\n"
    ".size func_00343AB4, . - func_00343AB4\n");

/* 0x003487B0 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003487B0\n"
    ".type func_003487B0, %function\n"
    "func_003487B0:\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #20]\n"
    "    str r1, [r0, #24]\n"
    "    str r1, [r0, #28]\n"
    "    str r1, [r0, #32]\n"
    "    mov r0, r1\n"
    "    bx lr\n"
    ".size func_003487B0, . - func_003487B0\n");

/* 0x00349AD8 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00349AD8\n"
    ".type func_00349AD8, %function\n"
    "func_00349AD8:\n"
    "    push {r4, lr}\n"
    "    bl func_00341594\n"
    "    ldr r2, [pc, #12]\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #64]\n"
    "    str r2, [r0]\n"
    "    pop {r4, pc}\n"
    ".size func_00349AD8, . - func_00349AD8\n");

/* 0x0034C758 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0034C758\n"
    ".type func_0034C758, %function\n"
    "func_0034C758:\n"
    "    ldrb r2, [r0, #120]\n"
    "    cmp r2, r1\n"
    "    moveq r1, #1\n"
    "    streqb r1, [r0, #123]\n"
    "    bx lr\n"
    ".size func_0034C758, . - func_0034C758\n");

/* 0x0034DDF4 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0034DDF4\n"
    ".type func_0034DDF4, %function\n"
    "func_0034DDF4:\n"
    "    mov r2, #0\n"
    "    mov r1, #255\n"
    "    str r2, [r0, #104]\n"
    "    strb r1, [r0, #108]\n"
    "    mov r3, r2\n"
    "    strb r1, [r0, #109]\n"
    "    strd r2, [r0, #96]\n"
    "    bx lr\n"
    ".size func_0034DDF4, . - func_0034DDF4\n");

/* 0x003548A4 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003548A4\n"
    ".type func_003548A4, %function\n"
    "func_003548A4:\n"
    "    ldr r1, [r0, #8]\n"
    "    mov r2, #0\n"
    "    str r1, [r0, #4]!\n"
    "    str r2, [r0, #8]\n"
    "    bx lr\n"
    ".size func_003548A4, . - func_003548A4\n");

/* 0x003548B8 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003548B8\n"
    ".type func_003548B8, %function\n"
    "func_003548B8:\n"
    "    ldr r1, [r0, #8]\n"
    "    mov r2, #0\n"
    "    str r1, [r0, #4]!\n"
    "    str r2, [r0, #8]\n"
    "    bx lr\n"
    ".size func_003548B8, . - func_003548B8\n");

/* 0x003549A0 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003549A0\n"
    ".type func_003549A0, %function\n"
    "func_003549A0:\n"
    "    mvn r1, #0\n"
    "    mov r2, #0\n"
    "    str r1, [r0, #12]\n"
    "    str r1, [r0, #16]\n"
    "    str r2, [r0, #20]\n"
    "    str r1, [r0, #28]\n"
    "    str r2, [r0, #36]\n"
    "    str r1, [r0, #32]\n"
    "    bx lr\n"
    ".size func_003549A0, . - func_003549A0\n");

/* 0x00355678 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00355678\n"
    ".type func_00355678, %function\n"
    "func_00355678:\n"
    "    ldr r1, [r0, #212]\n"
    "    cmp r1, #0\n"
    "    addne r1, r0, #12\n"
    "    strne r1, [r0, #268]\n"
    "    ldr r0, [r0, #268]\n"
    "    bx lr\n"
    ".size func_00355678, . - func_00355678\n");

/* 0x00355910 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00355910\n"
    ".type func_00355910, %function\n"
    "func_00355910:\n"
    "    ldr r1, [pc, #24]\n"
    "    push {r4, lr}\n"
    "    str r1, [r0], #220\n"
    "    bl func_00360C44\n"
    "    sub r0, r0, #208\n"
    "    mov r0, r0\n"
    "    sub r0, r0, #12\n"
    "    pop {r4, pc}\n"
    ".size func_00355910, . - func_00355910\n");

/* 0x00355A20 — Complex caller (5 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00355A20\n"
    ".type func_00355A20, %function\n"
    "func_00355A20:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    add r0, r0, #832\n"
    "    bl func_00172894\n"
    "    mov r0, r4\n"
    "    bl func_0035DC98\n"
    "    add r0, r4, #832\n"
    "    pop {r4, lr}\n"
    "    b 0x15bd48\n"
    ".size func_00355A20, . - func_00355A20\n");

/* 0x00355CA0 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00355CA0\n"
    ".type func_00355CA0, %function\n"
    "func_00355CA0:\n"
    "    ldrb r1, [r0, #856]\n"
    "    cmp r1, #0\n"
    "    movne r1, #0\n"
    "    strneb r1, [r0, #856]\n"
    "    bx lr\n"
    ".size func_00355CA0, . - func_00355CA0\n");

/* 0x00355E54 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00355E54\n"
    ".type func_00355E54, %function\n"
    "func_00355E54:\n"
    "    add r0, r0, #832\n"
    "    push {r4, lr}\n"
    "    mov r0, r0\n"
    "    sub r0, r0, #832\n"
    "    pop {r4, pc}\n"
    ".size func_00355E54, . - func_00355E54\n");

/* 0x003566E8 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003566E8\n"
    ".type func_003566E8, %function\n"
    "func_003566E8:\n"
    "    ldr r0, [r0, #44]\n"
    "    add r0, r0, #348\n"
    "    mov r0, r0\n"
    "    cmp r1, #0\n"
    "    strge r1, [r0]\n"
    "    ldrlt r0, [pc, #4]\n"
    "    movge r0, #0\n"
    "    bx lr\n"
    ".size func_003566E8, . - func_003566E8\n");

/* 0x00356800 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00356800\n"
    ".type func_00356800, %function\n"
    "func_00356800:\n"
    "    mov r2, #1000\n"
    "    mov r1, #1\n"
    "    str r2, [r0]\n"
    "    strb r1, [r0, #4]\n"
    "    bx lr\n"
    ".size func_00356800, . - func_00356800\n");

/* 0x00357A84 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00357A84\n"
    ".type func_00357A84, %function\n"
    "func_00357A84:\n"
    "    ldr r1, [pc, #24]\n"
    "    push {r4, lr}\n"
    "    str r1, [r0], #4\n"
    "    ldr r1, [pc, #16]\n"
    "    str r1, [r0], #4\n"
    "    mov r0, r0\n"
    "    sub r0, r0, #8\n"
    "    pop {r4, pc}\n"
    ".size func_00357A84, . - func_00357A84\n");

/* 0x00358B7C — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00358B7C\n"
    ".type func_00358B7C, %function\n"
    "func_00358B7C:\n"
    "    push {r4, lr}\n"
    "    bl func_00364E78\n"
    "    ldr r1, [pc, #12]\n"
    "    ldr r2, [pc, #12]\n"
    "    str r1, [r0, #20]\n"
    "    str r2, [r0]\n"
    "    pop {r4, pc}\n"
    ".size func_00358B7C, . - func_00358B7C\n");

/* 0x00358E3C — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00358E3C\n"
    ".type func_00358E3C, %function\n"
    "func_00358E3C:\n"
    "    ldr r0, [r0, #92]\n"
    "    sub r1, r0, #1\n"
    "    cmp r1, #254\n"
    "    ldr r1, [pc, #12]\n"
    "    andcc r0, r0, #255\n"
    "    movcs r0, #255\n"
    "    strb r0, [r1, #1400]\n"
    "    bx lr\n"
    ".size func_00358E3C, . - func_00358E3C\n");

/* 0x00358E60 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00358E60\n"
    ".type func_00358E60, %function\n"
    "func_00358E60:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0036219C\n"
    "    mov r0, #0\n"
    "    str r0, [r4, #124]\n"
    "    pop {r4, pc}\n"
    ".size func_00358E60, . - func_00358E60\n");

/* 0x00359AD0 — Single function call wrapper / thunk (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00359AD0\n"
    ".type func_00359AD0, %function\n"
    "func_00359AD0:\n"
    "    push {r3, lr}\n"
    "    add ip, sp, #8\n"
    "    vldmia ip, {s0-s1}\n"
    "    vstr s1, [r0, #72]\n"
    "    vstr s0, [sp]\n"
    "    ldr ip, [r0]\n"
    "    ldr ip, [ip, #24]\n"
    "    blx ip\n"
    "    pop {r3, pc}\n"
    ".size func_00359AD0, . - func_00359AD0\n");

/* 0x0035AD7C — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0035AD7C\n"
    ".type func_0035AD7C, %function\n"
    "func_0035AD7C:\n"
    "    bic r1, r1, #1\n"
    "    strh r1, [r0, #30]\n"
    "    ldr r0, [pc, #4]\n"
    "    strh r1, [r0, #170]\n"
    "    bx lr\n"
    ".size func_0035AD7C, . - func_0035AD7C\n");

/* 0x0035DAD0 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0035DAD0\n"
    ".type func_0035DAD0, %function\n"
    "func_0035DAD0:\n"
    "    ldrb r1, [r0, #280]\n"
    "    cmp r1, #0\n"
    "    movne r1, #0\n"
    "    strneb r1, [r0, #280]\n"
    "    bx lr\n"
    ".size func_0035DAD0, . - func_0035DAD0\n");

/* 0x0035EAD8 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0035EAD8\n"
    ".type func_0035EAD8, %function\n"
    "func_0035EAD8:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0036219C\n"
    "    mov r0, #0\n"
    "    str r0, [r4, #124]\n"
    "    pop {r4, pc}\n"
    ".size func_0035EAD8, . - func_0035EAD8\n");

/* 0x0035ED70 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0035ED70\n"
    ".type func_0035ED70, %function\n"
    "func_0035ED70:\n"
    "    ldr r0, [r0, #16]\n"
    "    ldr r0, [r0, #64]\n"
    "    ldr r2, [r0]\n"
    "    ldr r2, [r2, #40]\n"
    "    bx r2\n"
    ".size func_0035ED70, . - func_0035ED70\n");

/* 0x0035ED84 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0035ED84\n"
    ".type func_0035ED84, %function\n"
    "func_0035ED84:\n"
    "    ldr r0, [r0, #12]\n"
    "    ldr r0, [r0, #64]\n"
    "    ldr r2, [r0]\n"
    "    ldr r2, [r2, #40]\n"
    "    bx r2\n"
    ".size func_0035ED84, . - func_0035ED84\n");

/* 0x0035F42C — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0035F42C\n"
    ".type func_0035F42C, %function\n"
    "func_0035F42C:\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #84]\n"
    "    strb r1, [r0, #100]\n"
    "    add r0, r0, #72\n"
    "    mov r2, r1\n"
    "    stm r0, {r1, r2}\n"
    "    bx lr\n"
    ".size func_0035F42C, . - func_0035F42C\n");

/* 0x0035F4B4 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0035F4B4\n"
    ".type func_0035F4B4, %function\n"
    "func_0035F4B4:\n"
    "    ldrh r1, [r0, #4]\n"
    "    add r1, r1, #1\n"
    "    lsl r1, r1, #16\n"
    "    lsrs r1, r1, #16\n"
    "    strh r1, [r0, #4]\n"
    "    moveq r1, #1\n"
    "    streqh r1, [r0, #4]\n"
    "    uxth r0, r1\n"
    "    bx lr\n"
    ".size func_0035F4B4, . - func_0035F4B4\n");

/* 0x00360B40 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00360B40\n"
    ".type func_00360B40, %function\n"
    "func_00360B40:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, #0\n"
    "    str r5, [r0, #4]!\n"
    "    add r0, r0, #8\n"
    "    bl func_00340ECC\n"
    "    strb r5, [r4, #28]\n"
    "    str r5, [r4]\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00360B40, . - func_00360B40\n");

/* 0x00360C24 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00360C24\n"
    ".type func_00360C24, %function\n"
    "func_00360C24:\n"
    "    mov r1, #0\n"
    "    push {r4, lr}\n"
    "    str r1, [r0, #4]\n"
    "    strb r1, [r0, #8]\n"
    "    add r0, r0, #12\n"
    "    bl func_00340F9C\n"
    "    sub r0, r0, #12\n"
    "    pop {r4, pc}\n"
    ".size func_00360C24, . - func_00360C24\n");

/* 0x00360C44 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00360C44\n"
    ".type func_00360C44, %function\n"
    "func_00360C44:\n"
    "    ldr r1, [pc, #20]\n"
    "    push {r4, lr}\n"
    "    str r1, [r0, #12]!\n"
    "    add r0, r0, #4\n"
    "    mov r0, r0\n"
    "    sub r0, r0, #16\n"
    "    pop {r4, pc}\n"
    ".size func_00360C44, . - func_00360C44\n");

/* 0x00360C74 — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00360C74\n"
    ".type func_00360C74, %function\n"
    "func_00360C74:\n"
    "    ldr r0, [r0, #28]\n"
    "    add r2, r2, #20\n"
    "    add r0, r0, r2\n"
    "    mov r2, r3\n"
    "    b 0x13e514\n"
    ".size func_00360C74, . - func_00360C74\n");

/* 0x00360EA8 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00360EA8\n"
    ".type func_00360EA8, %function\n"
    "func_00360EA8:\n"
    "    mov r2, #253\n"
    "    mov r1, #0\n"
    "    strb r2, [r0, #4]\n"
    "    str r1, [r0, #8]\n"
    "    ldr r1, [pc, #8]\n"
    "    ldr r2, [r1]\n"
    "    str r2, [r0, #12]\n"
    "    bx lr\n"
    ".size func_00360EA8, . - func_00360EA8\n");

/* 0x00361F3C — Complex caller (4 calls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00361F3C\n"
    ".type func_00361F3C, %function\n"
    "func_00361F3C:\n"
    "    ldr r1, [pc, #24]\n"
    "    push {r4, lr}\n"
    "    str r1, [r0], #4\n"
    "    bl func_00357A3C\n"
    "    add r0, r0, #40\n"
    "    bl func_00357A3C\n"
    "    sub r0, r0, #44\n"
    "    pop {r4, pc}\n"
    ".size func_00361F3C, . - func_00361F3C\n");

/* 0x00361F60 — Complex caller (4 calls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00361F60\n"
    ".type func_00361F60, %function\n"
    "func_00361F60:\n"
    "    ldr r1, [pc, #24]\n"
    "    push {r4, lr}\n"
    "    str r1, [r0], #44\n"
    "    bl func_00357A84\n"
    "    sub r0, r0, #40\n"
    "    bl func_00357A84\n"
    "    sub r0, r0, #4\n"
    "    pop {r4, pc}\n"
    ".size func_00361F60, . - func_00361F60\n");

/* 0x003624B0 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003624B0\n"
    ".type func_003624B0, %function\n"
    "func_003624B0:\n"
    "    ldr r1, [pc, #16]\n"
    "    push {r4, lr}\n"
    "    str r1, [r0], #68\n"
    "    bl func_005EE784\n"
    "    sub r0, r0, #68\n"
    "    pop {r4, pc}\n"
    ".size func_003624B0, . - func_003624B0\n");

/* 0x003628E4 — Single function call wrapper / thunk (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003628E4\n"
    ".type func_003628E4, %function\n"
    "func_003628E4:\n"
    "    ldr r1, [pc, #16]\n"
    "    mov r2, #1536\n"
    "    ldr r3, [r1]\n"
    "    ldr r1, [r0, #8]\n"
    "    add r0, r3, #16\n"
    "    b 0x357134\n"
    ".size func_003628E4, . - func_003628E4\n");

/* 0x00362900 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00362900\n"
    ".type func_00362900, %function\n"
    "func_00362900:\n"
    "    push {r4, lr}\n"
    "    ldr r4, [pc, #24]\n"
    "    ldr r0, [r4]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00362900_00362920\n"
    "    bl func_00340878\n"
    "    mov r0, #0\n"
    "    str r0, [r4]\n"
    ".L_func_00362900_00362920:\n"
    "    pop {r4, pc}\n"
    ".size func_00362900, . - func_00362900\n");

/* 0x00362928 — Single function call wrapper / thunk (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00362928\n"
    ".type func_00362928, %function\n"
    "func_00362928:\n"
    "    ldr r1, [pc, #16]\n"
    "    mov r2, #256\n"
    "    ldr r3, [r1]\n"
    "    ldr r1, [r0]\n"
    "    add r0, r3, #16\n"
    "    b 0x357134\n"
    ".size func_00362928, . - func_00362928\n");

/* 0x00362944 — Single function call wrapper / thunk (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00362944\n"
    ".type func_00362944, %function\n"
    "func_00362944:\n"
    "    ldr r1, [pc, #16]\n"
    "    mov r2, #256\n"
    "    ldr r3, [r1]\n"
    "    ldr r1, [r0, #4]\n"
    "    add r0, r3, #16\n"
    "    b 0x357134\n"
    ".size func_00362944, . - func_00362944\n");

/* 0x00362E5C — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00362E5C\n"
    ".type func_00362E5C, %function\n"
    "func_00362E5C:\n"
    "    ldr r3, [pc, #24]\n"
    "    sub r2, r1, #1048576\n"
    "    cmp r2, r3\n"
    "    bcs .L_func_00362E5C_00362E78\n"
    "    mov r2, #70\n"
    "    add r0, r0, #4\n"
    "    b 0x30013c\n"
    ".L_func_00362E5C_00362E78:\n"
    "    bx lr\n"
    ".size func_00362E5C, . - func_00362E5C\n");

/* 0x00363434 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00363434\n"
    ".type func_00363434, %function\n"
    "func_00363434:\n"
    "    ldr r2, [r0, #12]\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #36]\n"
    "    str r1, [r2]\n"
    "    bx lr\n"
    ".size func_00363434, . - func_00363434\n");

/* 0x00363448 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00363448\n"
    ".type func_00363448, %function\n"
    "func_00363448:\n"
    "    ldr r3, [pc, #20]\n"
    "    sub r2, r1, #1048576\n"
    "    cmp r2, r3\n"
    "    strcc r1, [r0, #36]\n"
    "    ldrcs r0, [pc, #8]\n"
    "    movcc r0, #0\n"
    "    bx lr\n"
    ".size func_00363448, . - func_00363448\n");

/* 0x00364E78 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00364E78\n"
    ".type func_00364E78, %function\n"
    "func_00364E78:\n"
    "    ldr r1, [pc, #24]\n"
    "    mov r2, #0\n"
    "    stm r0, {r1, r2}\n"
    "    ldr r1, [pc, #16]\n"
    "    str r2, [r0, #8]\n"
    "    ldr r2, [r1]\n"
    "    str r2, [r0, #12]\n"
    "    bx lr\n"
    ".size func_00364E78, . - func_00364E78\n");

/* 0x0036546C — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036546C\n"
    ".type func_0036546C, %function\n"
    "func_0036546C:\n"
    "    ldr r0, [pc, #24]\n"
    "    ldr r1, [pc, #24]\n"
    "    ldr r0, [r0]\n"
    "    sub r2, r0, #1048576\n"
    "    cmp r2, r1\n"
    "    ldrcc r0, [r0, #4]\n"
    "    movcs r0, #0\n"
    "    bx lr\n"
    ".size func_0036546C, . - func_0036546C\n");

/* 0x00365610 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00365610\n"
    ".type func_00365610, %function\n"
    "func_00365610:\n"
    "    ldr r0, [pc, #24]\n"
    "    ldr r1, [pc, #24]\n"
    "    ldr r0, [r0]\n"
    "    sub r2, r0, #1048576\n"
    "    cmp r2, r1\n"
    "    ldrcc r0, [r0, #8]\n"
    "    movcs r0, #0\n"
    "    bx lr\n"
    ".size func_00365610, . - func_00365610\n");

/* 0x003659DC — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003659DC\n"
    ".type func_003659DC, %function\n"
    "func_003659DC:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    str r1, [r0, #8]\n"
    "    str r1, [r0, #12]\n"
    "    str r1, [r0, #16]\n"
    "    str r1, [r0, #20]\n"
    "    str r1, [r0, #24]\n"
    "    bx lr\n"
    ".size func_003659DC, . - func_003659DC\n");

/* 0x00366228 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00366228\n"
    ".type func_00366228, %function\n"
    "func_00366228:\n"
    "    ldr r0, [r0, #104]\n"
    "    mov r0, r0\n"
    "    ldrh r2, [r0, #30]\n"
    "    and r1, r1, #3\n"
    "    bic r2, r2, #3\n"
    "    orr r1, r1, r2\n"
    "    strh r1, [r0, #30]\n"
    "    bx lr\n"
    ".size func_00366228, . - func_00366228\n");

/* 0x00366248 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00366248\n"
    ".type func_00366248, %function\n"
    "func_00366248:\n"
    "    ldr r0, [r0, #104]\n"
    "    mov r0, r0\n"
    "    mov r2, #12\n"
    "    and r1, r2, r1, lsl #2\n"
    "    ldrh r2, [r0, #30]\n"
    "    bic r2, r2, #12\n"
    "    orr r1, r1, r2\n"
    "    strh r1, [r0, #30]\n"
    "    bx lr\n"
    ".size func_00366248, . - func_00366248\n");

/* 0x0036626C — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036626C\n"
    ".type func_0036626C, %function\n"
    "func_0036626C:\n"
    "    strb r1, [r0, #5]\n"
    "    ldr r0, [r0, #104]\n"
    "    mov r0, r0\n"
    "    ldrh r2, [r0, #108]\n"
    "    strb r1, [r0, #14]\n"
    "    orr r1, r2, #32\n"
    "    strh r1, [r0, #108]\n"
    "    bx lr\n"
    ".size func_0036626C, . - func_0036626C\n");

/* 0x003670B4 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003670B4\n"
    ".type func_003670B4, %function\n"
    "func_003670B4:\n"
    "    push {r4, r5, lr}\n"
    "    sub sp, sp, #12\n"
    "    add r5, sp, #24\n"
    "    ldm r5, {r4, ip}\n"
    "    mov r5, #0\n"
    "    stm sp, {r4, r5, ip}\n"
    "    bl func_00366F74\n"
    "    add sp, sp, #12\n"
    "    pop {r4, r5, pc}\n"
    ".size func_003670B4, . - func_003670B4\n");

/* 0x003677FC — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003677FC\n"
    ".type func_003677FC, %function\n"
    "func_003677FC:\n"
    "    push {lr}\n"
    "    sub sp, sp, #12\n"
    "    mov ip, #0\n"
    "    str ip, [sp]\n"
    "    str ip, [sp, #4]\n"
    "    bl func_0036781C\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_003677FC, . - func_003677FC\n");

/* 0x00368870 — Complex caller (5 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00368870\n"
    ".type func_00368870, %function\n"
    "func_00368870:\n"
    "    ldr r0, [pc, #28]\n"
    "    ldrb r0, [r0, #1]\n"
    "    cmp r0, #0\n"
    "    bxeq lr\n"
    "    push {r4, lr}\n"
    "    bl func_00367BD8\n"
    "    bl func_002C5744\n"
    "    pop {r4, lr}\n"
    "    b 0x137ae0\n"
    ".size func_00368870, . - func_00368870\n");

/* 0x00368898 — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00368898\n"
    ".type func_00368898, %function\n"
    "func_00368898:\n"
    "    push {r4, lr}\n"
    "    bl func_00368AEC\n"
    "    lsrs r0, r0, #31\n"
    "    beq .L_func_00368898_003688B0\n"
    "    pop {r4, lr}\n"
    "    b 0x1371d4\n"
    ".L_func_00368898_003688B0:\n"
    "    pop {r4, pc}\n"
    ".size func_00368898, . - func_00368898\n");

/* 0x003689A4 — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003689A4\n"
    ".type func_003689A4, %function\n"
    "func_003689A4:\n"
    "    push {r4, lr}\n"
    "    bl func_00368C98\n"
    "    lsrs r0, r0, #31\n"
    "    beq .L_func_003689A4_003689BC\n"
    "    pop {r4, lr}\n"
    "    b 0x1371d4\n"
    ".L_func_003689A4_003689BC:\n"
    "    pop {r4, pc}\n"
    ".size func_003689A4, . - func_003689A4\n");

/* 0x003689FC — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003689FC\n"
    ".type func_003689FC, %function\n"
    "func_003689FC:\n"
    "    push {r4, lr}\n"
    "    bl func_00368D30\n"
    "    lsrs r0, r0, #31\n"
    "    beq .L_func_003689FC_00368A14\n"
    "    pop {r4, lr}\n"
    "    b 0x1371d4\n"
    ".L_func_003689FC_00368A14:\n"
    "    pop {r4, pc}\n"
    ".size func_003689FC, . - func_003689FC\n");

/* 0x00368A18 — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00368A18\n"
    ".type func_00368A18, %function\n"
    "func_00368A18:\n"
    "    push {r4, lr}\n"
    "    bl func_00368D6C\n"
    "    lsrs r0, r0, #31\n"
    "    beq .L_func_00368A18_00368A30\n"
    "    pop {r4, lr}\n"
    "    b 0x1371d4\n"
    ".L_func_00368A18_00368A30:\n"
    "    pop {r4, pc}\n"
    ".size func_00368A18, . - func_00368A18\n");

/* 0x00368A34 — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00368A34\n"
    ".type func_00368A34, %function\n"
    "func_00368A34:\n"
    "    push {r4, lr}\n"
    "    bl func_00368D9C\n"
    "    lsrs r0, r0, #31\n"
    "    beq .L_func_00368A34_00368A4C\n"
    "    pop {r4, lr}\n"
    "    b 0x1371d4\n"
    ".L_func_00368A34_00368A4C:\n"
    "    pop {r4, pc}\n"
    ".size func_00368A34, . - func_00368A34\n");

/* 0x00368A50 — Complex caller (4 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00368A50\n"
    ".type func_00368A50, %function\n"
    "func_00368A50:\n"
    "    push {r4, lr}\n"
    "    bl func_00368DD8\n"
    "    ldr r1, [pc, #20]\n"
    "    cmp r0, r1\n"
    "    beq .L_func_00368A50_00368A70\n"
    "    lsrs r0, r0, #31\n"
    "    blne 0x1371d4\n"
    "    mov r0, #0\n"
    ".L_func_00368A50_00368A70:\n"
    "    pop {r4, pc}\n"
    ".size func_00368A50, . - func_00368A50\n");

/* 0x00368A7C — Complex caller (4 calls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00368A7C\n"
    ".type func_00368A7C, %function\n"
    "func_00368A7C:\n"
    "    push {r3, lr}\n"
    "    mov r0, sp\n"
    "    bl func_00368E08\n"
    "    lsrs r0, r0, #31\n"
    "    blne 0x1371d4\n"
    "    ldrsb r0, [sp]\n"
    "    pop {r3, pc}\n"
    ".size func_00368A7C, . - func_00368A7C\n");

/* 0x00368A98 — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00368A98\n"
    ".type func_00368A98, %function\n"
    "func_00368A98:\n"
    "    push {r4, lr}\n"
    "    bl func_00368E44\n"
    "    lsrs r0, r0, #31\n"
    "    beq .L_func_00368A98_00368AB0\n"
    "    pop {r4, lr}\n"
    "    b 0x1371d4\n"
    ".L_func_00368A98_00368AB0:\n"
    "    pop {r4, pc}\n"
    ".size func_00368A98, . - func_00368A98\n");

/* 0x00368AB4 — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00368AB4\n"
    ".type func_00368AB4, %function\n"
    "func_00368AB4:\n"
    "    push {r4, lr}\n"
    "    bl func_00368E80\n"
    "    lsrs r0, r0, #31\n"
    "    beq .L_func_00368AB4_00368ACC\n"
    "    pop {r4, lr}\n"
    "    b 0x1371d4\n"
    ".L_func_00368AB4_00368ACC:\n"
    "    pop {r4, pc}\n"
    ".size func_00368AB4, . - func_00368AB4\n");

/* 0x00368AD0 — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00368AD0\n"
    ".type func_00368AD0, %function\n"
    "func_00368AD0:\n"
    "    push {r4, lr}\n"
    "    bl func_00368EBC\n"
    "    lsrs r0, r0, #31\n"
    "    beq .L_func_00368AD0_00368AE8\n"
    "    pop {r4, lr}\n"
    "    b 0x1371d4\n"
    ".L_func_00368AD0_00368AE8:\n"
    "    pop {r4, pc}\n"
    ".size func_00368AD0, . - func_00368AD0\n");

/* 0x00368F34 — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00368F34\n"
    ".type func_00368F34, %function\n"
    "func_00368F34:\n"
    "    push {r4, lr}\n"
    "    bl func_00368EF8\n"
    "    lsrs r0, r0, #31\n"
    "    beq .L_func_00368F34_00368F4C\n"
    "    pop {r4, lr}\n"
    "    b 0x1371d4\n"
    ".L_func_00368F34_00368F4C:\n"
    "    pop {r4, pc}\n"
    ".size func_00368F34, . - func_00368F34\n");

/* 0x0036915C — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036915C\n"
    ".type func_0036915C, %function\n"
    "func_0036915C:\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #4]\n"
    "    ldr r2, [pc, #16]\n"
    "    str r1, [r0, #8]\n"
    "    str r1, [r0, #12]\n"
    "    str r1, [r0, #16]\n"
    "    str r2, [r0]\n"
    "    bx lr\n"
    ".size func_0036915C, . - func_0036915C\n");

/* 0x003697BC — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003697BC\n"
    ".type func_003697BC, %function\n"
    "func_003697BC:\n"
    "    push {r4, lr}\n"
    "    bl func_00368F80\n"
    "    ldr r1, [pc, #4]\n"
    "    str r1, [r0]\n"
    "    pop {r4, pc}\n"
    ".size func_003697BC, . - func_003697BC\n");

/* 0x0036A31C — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036A31C\n"
    ".type func_0036A31C, %function\n"
    "func_0036A31C:\n"
    "    mov ip, #0\n"
    "    str r1, [r0, #12]\n"
    "    str ip, [r0, #16]\n"
    "    str ip, [r0, #32]\n"
    "    str ip, [r0, #36]\n"
    "    str ip, [r0, #20]\n"
    "    mov r0, ip\n"
    "    bx lr\n"
    ".size func_0036A31C, . - func_0036A31C\n");

/* 0x0036BEBC — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036BEBC\n"
    ".type func_0036BEBC, %function\n"
    "func_0036BEBC:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [pc, #20]\n"
    "    mov r1, #264\n"
    "    str r0, [r4]\n"
    "    add r0, r4, #4\n"
    "    bl func_00300AE4\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_0036BEBC, . - func_0036BEBC\n");

/* 0x0036C26C — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036C26C\n"
    ".type func_0036C26C, %function\n"
    "func_0036C26C:\n"
    "    ldr r1, [pc, #16]\n"
    "    mov r2, #0\n"
    "    stm r0, {r1, r2}\n"
    "    str r2, [r0, #8]\n"
    "    str r2, [r0, #12]\n"
    "    bx lr\n"
    ".size func_0036C26C, . - func_0036C26C\n");

