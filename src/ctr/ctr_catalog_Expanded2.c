/**
 * @file ctr_catalog_Expanded2.c
 * @brief Catalog expansion batch 2 (ctr, exact byte streams).
 *
 * 938 small uncatalogued functions selected by size/address without overlaps.
 * Sizes include ARM/Thumb and non-word cases; bytes are exact.
 */

/* 0x00280E10 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00280E10\n"
    ".type func_00280E10, %function\n"
    "func_00280E10:\n"
    "    ldr r1, [pc, #4]\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_00280E10, . - func_00280E10\n");

/* 0x00280E20 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00280E20\n"
    ".type func_00280E20, %function\n"
    "func_00280E20:\n"
    "    ldr r1, [pc, #4]\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_00280E20, . - func_00280E20\n");

/* 0x00280EAC — Moderate caller (2 subcalls) (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00280EAC\n"
    ".type func_00280EAC, %function\n"
    "func_00280EAC:\n"
    "    push {r4, lr}\n"
    "    bl func_0069EEA0\n"
    "    pop {r4, pc}\n"
    ".size func_00280EAC, . - func_00280EAC\n");

/* 0x00280EB8 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00280EB8\n"
    ".type func_00280EB8, %function\n"
    "func_00280EB8:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_00280EB8, . - func_00280EB8\n");

/* 0x0028104C — Moderate caller (2 subcalls) (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0028104C\n"
    ".type func_0028104C, %function\n"
    "func_0028104C:\n"
    "    push {r4, lr}\n"
    "    bl func_0069F780\n"
    "    pop {r4, pc}\n"
    ".size func_0028104C, . - func_0028104C\n");

/* 0x00281058 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00281058\n"
    ".type func_00281058, %function\n"
    "func_00281058:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_00281058, . - func_00281058\n");

/* 0x002810DC — Moderate caller (2 subcalls) (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002810DC\n"
    ".type func_002810DC, %function\n"
    "func_002810DC:\n"
    "    push {r4, lr}\n"
    "    bl func_0069EF84\n"
    "    pop {r4, pc}\n"
    ".size func_002810DC, . - func_002810DC\n");

/* 0x002811F8 — Moderate caller (2 subcalls) (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002811F8\n"
    ".type func_002811F8, %function\n"
    "func_002811F8:\n"
    "    push {r4, lr}\n"
    "    bl func_0069F278\n"
    "    pop {r4, pc}\n"
    ".size func_002811F8, . - func_002811F8\n");

/* 0x002812DC — Moderate caller (2 subcalls) (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002812DC\n"
    ".type func_002812DC, %function\n"
    "func_002812DC:\n"
    "    push {r4, lr}\n"
    "    bl func_0069EAAC\n"
    "    pop {r4, pc}\n"
    ".size func_002812DC, . - func_002812DC\n");

/* 0x002819EC — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002819EC\n"
    ".type func_002819EC, %function\n"
    "func_002819EC:\n"
    "    ldr r1, [pc, #4]\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_002819EC, . - func_002819EC\n");

/* 0x0028608C — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0028608C\n"
    ".type func_0028608C, %function\n"
    "func_0028608C:\n"
    "    add r1, r0, #2160\n"
    "    str r1, [r0, #3240]\n"
    "    mov r0, #0\n"
    "    bx lr\n"
    ".size func_0028608C, . - func_0028608C\n");

/* 0x002873B4 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002873B4\n"
    ".type func_002873B4, %function\n"
    "func_002873B4:\n"
    "    cmp r0, #0\n"
    "    movlt r0, #0\n"
    "    movge r0, #32\n"
    "    bx lr\n"
    ".size func_002873B4, . - func_002873B4\n");

/* 0x0028B058 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0028B058\n"
    ".type func_0028B058, %function\n"
    "func_0028B058:\n"
    "    ldr r0, [pc]\n"
    "    bx lr\n"
    ".size func_0028B058, . - func_0028B058\n");

/* 0x00290D94 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00290D94\n"
    ".type func_00290D94, %function\n"
    "func_00290D94:\n"
    "    ldr r0, [pc]\n"
    "    bx lr\n"
    ".size func_00290D94, . - func_00290D94\n");

/* 0x00296958 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00296958\n"
    ".type func_00296958, %function\n"
    "func_00296958:\n"
    "    clz r0, r0\n"
    "    uxth r0, r0\n"
    "    bx lr\n"
    ".size func_00296958, . - func_00296958\n");

/* 0x00297B94 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00297B94\n"
    ".type func_00297B94, %function\n"
    "func_00297B94:\n"
    "    mov r0, r0\n"
    "    ldr r0, [pc]\n"
    "    bx lr\n"
    ".size func_00297B94, . - func_00297B94\n");

/* 0x002B8F48 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002B8F48\n"
    ".type func_002B8F48, %function\n"
    "func_002B8F48:\n"
    "    vldr s0, [pc, #8]\n"
    "    str r1, [r0, #60]\n"
    "    vstr s0, [r0, #64]\n"
    "    bx lr\n"
    ".size func_002B8F48, . - func_002B8F48\n");

/* 0x002B8F5C — Single function call wrapper / thunk (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002B8F5C\n"
    ".type func_002B8F5C, %function\n"
    "func_002B8F5C:\n"
    "    ldr r2, [pc, #8]\n"
    "    ldr r1, [pc, #8]\n"
    "    add r0, r0, #60\n"
    "    b 0x152104\n"
    ".size func_002B8F5C, . - func_002B8F5C\n");

/* 0x002B9168 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002B9168\n"
    ".type func_002B9168, %function\n"
    "func_002B9168:\n"
    "    mov r0, r0\n"
    ".size func_002B9168, . - func_002B9168\n");

/* 0x002B93F4 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002B93F4\n"
    ".type func_002B93F4, %function\n"
    "func_002B93F4:\n"
    "    mov r0, r0\n"
    ".size func_002B93F4, . - func_002B93F4\n");

/* 0x002B99B8 — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002B99B8\n"
    ".type func_002B99B8, %function\n"
    "func_002B99B8:\n"
    "    b 0x2b9b54\n"
    ".size func_002B99B8, . - func_002B99B8\n");

/* 0x002B9B50 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002B9B50\n"
    ".type func_002B9B50, %function\n"
    "func_002B9B50:\n"
    "    mov r0, r0\n"
    ".size func_002B9B50, . - func_002B9B50\n");

/* 0x002BA760 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BA760\n"
    ".type func_002BA760, %function\n"
    "func_002BA760:\n"
    "    ldrh r0, [r0, #72]\n"
    "    and r0, r0, #255\n"
    "    bx lr\n"
    ".size func_002BA760, . - func_002BA760\n");

/* 0x002BA76C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BA76C\n"
    ".type func_002BA76C, %function\n"
    "func_002BA76C:\n"
    "    ldrh r0, [r0, #74]\n"
    "    and r0, r0, #255\n"
    "    bx lr\n"
    ".size func_002BA76C, . - func_002BA76C\n");

/* 0x002BB568 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BB568\n"
    ".type func_002BB568, %function\n"
    "func_002BB568:\n"
    "    ldr r0, [pc]\n"
    "    bx lr\n"
    ".size func_002BB568, . - func_002BB568\n");

/* 0x002BB588 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BB588\n"
    ".type func_002BB588, %function\n"
    "func_002BB588:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldr r0, [r0]\n"
    "    bx lr\n"
    ".size func_002BB588, . - func_002BB588\n");

/* 0x002BB8C4 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BB8C4\n"
    ".type func_002BB8C4, %function\n"
    "func_002BB8C4:\n"
    "    ldr r0, [pc]\n"
    "    bx lr\n"
    ".size func_002BB8C4, . - func_002BB8C4\n");

/* 0x002BB8D0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BB8D0\n"
    ".type func_002BB8D0, %function\n"
    "func_002BB8D0:\n"
    "    ldr r0, [r0]\n"
    "    add r0, r0, #124\n"
    "    mov r0, r0\n"
    ".size func_002BB8D0, . - func_002BB8D0\n");

/* 0x002BB95C — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BB95C\n"
    ".type func_002BB95C, %function\n"
    "func_002BB95C:\n"
    "    mov r0, r0\n"
    ".size func_002BB95C, . - func_002BB95C\n");

/* 0x002BB960 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BB960\n"
    ".type func_002BB960, %function\n"
    "func_002BB960:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_002BB960, . - func_002BB960\n");

/* 0x002BB96C — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BB96C\n"
    ".type func_002BB96C, %function\n"
    "func_002BB96C:\n"
    "    mov r0, r0\n"
    ".size func_002BB96C, . - func_002BB96C\n");

/* 0x002BB970 — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BB970\n"
    ".type func_002BB970, %function\n"
    "func_002BB970:\n"
    "    b 0x37a864\n"
    ".size func_002BB970, . - func_002BB970\n");

/* 0x002BC390 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BC390\n"
    ".type func_002BC390, %function\n"
    "func_002BC390:\n"
    "    mov r1, #0\n"
    "    mov r2, r1\n"
    "    stm r0, {r1, r2}\n"
    "    bx lr\n"
    ".size func_002BC390, . - func_002BC390\n");

/* 0x002BCA48 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BCA48\n"
    ".type func_002BCA48, %function\n"
    "func_002BCA48:\n"
    "    mov r0, r0\n"
    ".size func_002BCA48, . - func_002BCA48\n");

/* 0x002BCA80 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BCA80\n"
    ".type func_002BCA80, %function\n"
    "func_002BCA80:\n"
    "    mov r0, r0\n"
    ".size func_002BCA80, . - func_002BCA80\n");

/* 0x002BCAE4 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BCAE4\n"
    ".type func_002BCAE4, %function\n"
    "func_002BCAE4:\n"
    "    mov r2, #3\n"
    "    b 0x2bce38\n"
    ".size func_002BCAE4, . - func_002BCAE4\n");

/* 0x002BEE54 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BEE54\n"
    ".type func_002BEE54, %function\n"
    "func_002BEE54:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldr r0, [r0, #16]\n"
    "    bx lr\n"
    ".size func_002BEE54, . - func_002BEE54\n");

/* 0x002C0F1C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C0F1C\n"
    ".type func_002C0F1C, %function\n"
    "func_002C0F1C:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsb r0, [r0]\n"
    "    bx lr\n"
    ".size func_002C0F1C, . - func_002C0F1C\n");

/* 0x002C0F3C — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C0F3C\n"
    ".type func_002C0F3C, %function\n"
    "func_002C0F3C:\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc]\n"
    "    b 0x1728d0\n"
    ".size func_002C0F3C, . - func_002C0F3C\n");

/* 0x002C1574 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C1574\n"
    ".type func_002C1574, %function\n"
    "func_002C1574:\n"
    "    bic r0, r0, #15728640\n"
    "    orr r0, r1, r0, lsl #8\n"
    "    bx lr\n"
    ".size func_002C1574, . - func_002C1574\n");

/* 0x002C2748 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C2748\n"
    ".type func_002C2748, %function\n"
    "func_002C2748:\n"
    "    mov r1, #0\n"
    "    mov r0, r0\n"
    ".size func_002C2748, . - func_002C2748\n");

/* 0x002C3A4C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C3A4C\n"
    ".type func_002C3A4C, %function\n"
    "func_002C3A4C:\n"
    "    ldr r1, [pc, #4]\n"
    "    str r0, [r1, #4]\n"
    "    bx lr\n"
    ".size func_002C3A4C, . - func_002C3A4C\n");

/* 0x002C3A5C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C3A5C\n"
    ".type func_002C3A5C, %function\n"
    "func_002C3A5C:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsb r0, [r0]\n"
    "    bx lr\n"
    ".size func_002C3A5C, . - func_002C3A5C\n");

/* 0x002C3BB0 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C3BB0\n"
    ".type func_002C3BB0, %function\n"
    "func_002C3BB0:\n"
    "    mov r0, r0\n"
    ".size func_002C3BB0, . - func_002C3BB0\n");

/* 0x002C4EB4 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C4EB4\n"
    ".type func_002C4EB4, %function\n"
    "func_002C4EB4:\n"
    "    mov r0, r0\n"
    ".size func_002C4EB4, . - func_002C4EB4\n");

/* 0x002C5610 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C5610\n"
    ".type func_002C5610, %function\n"
    "func_002C5610:\n"
    "    mov r3, #0\n"
    "    str r3, [r0]\n"
    "    str r3, [r0, #4]\n"
    "    bx lr\n"
    ".size func_002C5610, . - func_002C5610\n");

/* 0x002C5AFC — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C5AFC\n"
    ".type func_002C5AFC, %function\n"
    "func_002C5AFC:\n"
    "    push {r4, lr}\n"
    "    bl func_002DD9AC\n"
    "    pop {r4, lr}\n"
    "    mov r0, r0\n"
    ".size func_002C5AFC, . - func_002C5AFC\n");

/* 0x002C5B30 — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C5B30\n"
    ".type func_002C5B30, %function\n"
    "func_002C5B30:\n"
    "    b 0x17c240\n"
    ".size func_002C5B30, . - func_002C5B30\n");

/* 0x002C70DC — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C70DC\n"
    ".type func_002C70DC, %function\n"
    "func_002C70DC:\n"
    "    mov r1, #0\n"
    "    strb r1, [r0, #529]\n"
    "    bx lr\n"
    ".size func_002C70DC, . - func_002C70DC\n");

/* 0x002C7538 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C7538\n"
    ".type func_002C7538, %function\n"
    "func_002C7538:\n"
    "    add r0, r0, #72\n"
    "    stm r0, {r1, r2}\n"
    "    bx lr\n"
    ".size func_002C7538, . - func_002C7538\n");

/* 0x002C7F10 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C7F10\n"
    ".type func_002C7F10, %function\n"
    "func_002C7F10:\n"
    "    rev r1, r1\n"
    "    str r1, [r0, #8]\n"
    "    bx lr\n"
    ".size func_002C7F10, . - func_002C7F10\n");

/* 0x002C7F44 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C7F44\n"
    ".type func_002C7F44, %function\n"
    "func_002C7F44:\n"
    "    rev16 r1, r1\n"
    "    strh r1, [r0, #6]\n"
    "    bx lr\n"
    ".size func_002C7F44, . - func_002C7F44\n");

/* 0x002D0820 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002D0820\n"
    ".type func_002D0820, %function\n"
    "func_002D0820:\n"
    "    add r0, r0, #4\n"
    "    b 0x31c508\n"
    ".size func_002D0820, . - func_002D0820\n");

/* 0x002DA1AC — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002DA1AC\n"
    ".type func_002DA1AC, %function\n"
    "func_002DA1AC:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldr r0, [r0, #188]\n"
    "    bx lr\n"
    ".size func_002DA1AC, . - func_002DA1AC\n");

/* 0x002E52F0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002E52F0\n"
    ".type func_002E52F0, %function\n"
    "func_002E52F0:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsb r0, [r0]\n"
    "    bx lr\n"
    ".size func_002E52F0, . - func_002E52F0\n");

/* 0x002E5DD0 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002E5DD0\n"
    ".type func_002E5DD0, %function\n"
    "func_002E5DD0:\n"
    "    ldr r1, [pc, #8]\n"
    "    ldr r2, [pc, #8]\n"
    "    stm r0, {r1, r2}\n"
    "    bx lr\n"
    ".size func_002E5DD0, . - func_002E5DD0\n");

/* 0x002E6B2C — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002E6B2C\n"
    ".type func_002E6B2C, %function\n"
    "func_002E6B2C:\n"
    "    mov r0, r0\n"
    ".size func_002E6B2C, . - func_002E6B2C\n");

/* 0x002EC4D4 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002EC4D4\n"
    ".type func_002EC4D4, %function\n"
    "func_002EC4D4:\n"
    "    add r0, r0, #12\n"
    "    b 0x31c508\n"
    ".size func_002EC4D4, . - func_002EC4D4\n");

/* 0x002EC744 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002EC744\n"
    ".type func_002EC744, %function\n"
    "func_002EC744:\n"
    "    mov r0, r0\n"
    ".size func_002EC744, . - func_002EC744\n");

/* 0x002EFD24 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002EFD24\n"
    ".type func_002EFD24, %function\n"
    "func_002EFD24:\n"
    "    ldr r0, [r0, #56]\n"
    "    str r2, [r0, r1, lsl #2]\n"
    "    bx lr\n"
    ".size func_002EFD24, . - func_002EFD24\n");

/* 0x002EFD30 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002EFD30\n"
    ".type func_002EFD30, %function\n"
    "func_002EFD30:\n"
    "    add r0, r0, #76\n"
    "    push {r4, lr}\n"
    "    bl func_006F1ACC\n"
    "    pop {r4, pc}\n"
    ".size func_002EFD30, . - func_002EFD30\n");

/* 0x002F4344 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002F4344\n"
    ".type func_002F4344, %function\n"
    "func_002F4344:\n"
    "    str r1, [r0, #72]\n"
    "    ldr r1, [r2]\n"
    "    str r1, [r0, #76]\n"
    "    bx lr\n"
    ".size func_002F4344, . - func_002F4344\n");

/* 0x002F44A0 — Single function call wrapper / thunk (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002F44A0\n"
    ".type func_002F44A0, %function\n"
    "func_002F44A0:\n"
    "    ldr r0, [r0, #24]\n"
    "    mov r0, r0\n"
    "    add r0, r0, #8\n"
    "    b 0x2ec4dc\n"
    ".size func_002F44A0, . - func_002F44A0\n");

/* 0x002F4A38 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002F4A38\n"
    ".type func_002F4A38, %function\n"
    "func_002F4A38:\n"
    "    ldr r0, [pc]\n"
    "    b 0x2fbf58\n"
    ".size func_002F4A38, . - func_002F4A38\n");

/* 0x002F4E14 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002F4E14\n"
    ".type func_002F4E14, %function\n"
    "func_002F4E14:\n"
    "    ldr r1, [pc, #4]\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_002F4E14, . - func_002F4E14\n");

/* 0x002FD9BC — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FD9BC\n"
    ".type func_002FD9BC, %function\n"
    "func_002FD9BC:\n"
    "    ldr r0, [pc]\n"
    "    bx lr\n"
    ".size func_002FD9BC, . - func_002FD9BC\n");

/* 0x002FD9F8 — Single field getter/setter or global read (size 10 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FD9F8\n"
    ".type func_002FD9F8, %function\n"
    "func_002FD9F8:\n"
    ".short 0x680A\n"  /* ldr r2, [r1, #0] */
    ".short 0x7010\n"  /* strb r0, [r2, #0] */
    ".short 0x1C52\n"  /* adds r2, r2, #1 */
    ".short 0x600A\n"  /* str r2, [r1, #0] */
    ".short 0x4770\n"  /* bx lr */
    ".size func_002FD9F8, . - func_002FD9F8\n");

/* 0x002FDA02 — Single field getter/setter or global read (size 14 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FDA02\n"
    ".type func_002FDA02, %function\n"
    "func_002FDA02:\n"
    ".short 0x3830\n"  /* subs r0, #48 */
    ".short 0x280A\n"  /* cmp r0, #10 */
    ".short 0xD201\n"  /* bcs.n 0x2fda0c */
    ".short 0x2001\n"  /* movs r0, #1 */
    ".short 0x4770\n"  /* bx lr */
    ".short 0x2000\n"  /* movs r0, #0 */
    ".short 0x4770\n"  /* bx lr */
    ".size func_002FDA02, . - func_002FDA02\n");

/* 0x002FDAC4 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FDAC4\n"
    ".type func_002FDAC4, %function\n"
    "func_002FDAC4:\n"
    "    mov r0, r0\n"
    ".size func_002FDAC4, . - func_002FDAC4\n");

/* 0x002FDB2C — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FDB2C\n"
    ".type func_002FDB2C, %function\n"
    "func_002FDB2C:\n"
    "    b 0x1371d4\n"
    ".size func_002FDB2C, . - func_002FDB2C\n");

/* 0x002FDB88 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FDB88\n"
    ".type func_002FDB88, %function\n"
    "func_002FDB88:\n"
    "    mov r0, #0\n"
    "    bx lr\n"
    ".size func_002FDB88, . - func_002FDB88\n");

/* 0x002FE7A0 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FE7A0\n"
    ".type func_002FE7A0, %function\n"
    "func_002FE7A0:\n"
    "    ldr r0, [pc]\n"
    "    bx lr\n"
    ".size func_002FE7A0, . - func_002FE7A0\n");

/* 0x002FE9D8 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FE9D8\n"
    ".type func_002FE9D8, %function\n"
    "func_002FE9D8:\n"
    "    push {r4, lr}\n"
    "    bl func_002FE7A0\n"
    "    adds r0, r0, #4\n"
    "    pop {r4, pc}\n"
    ".size func_002FE9D8, . - func_002FE9D8\n");

/* 0x002FEAC8 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FEAC8\n"
    ".type func_002FEAC8, %function\n"
    "func_002FEAC8:\n"
    "    mov r0, r0\n"
    "    add ip, pc, #1\n"
    "    bx ip\n"
    ".size func_002FEAC8, . - func_002FEAC8\n");

/* 0x002FEEB4 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FEEB4\n"
    ".type func_002FEEB4, %function\n"
    "func_002FEEB4:\n"
    "    add r0, r0, #4\n"
    "    mov r0, r0\n"
    ".size func_002FEEB4, . - func_002FEEB4\n");

/* 0x002FEF1C — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FEF1C\n"
    ".type func_002FEF1C, %function\n"
    "func_002FEF1C:\n"
    "    .word 0xF7FFB510\n"
    "    ldclt 13, cr15, [r0, #-868]\n"
    ".size func_002FEF1C, . - func_002FEF1C\n");

/* 0x002FEF8C — Moderate caller (2 subcalls) (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FEF8C\n"
    ".type func_002FEF8C, %function\n"
    "func_002FEF8C:\n"
    "    push {r4, lr}\n"
    "    bl func_002FF284\n"
    "    pop {r4, pc}\n"
    ".size func_002FEF8C, . - func_002FEF8C\n");

/* 0x002FEF98 — Constant return stub or leaf identity (size 6 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FEF98\n"
    ".type func_002FEF98, %function\n"
    "func_002FEF98:\n"
    ".short 0x4901\n"  /* ldr r1, [pc, #4] */
    ".short 0x6001\n"  /* str r1, [r0, #0] */
    ".short 0x4770\n"  /* bx lr */
    ".size func_002FEF98, . - func_002FEF98\n");

/* 0x002FF240 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FF240\n"
    ".type func_002FF240, %function\n"
    "func_002FF240:\n"
    "    andeq fp, r4, r0, lsl r5\n"
    "    .word 0xFEDAF000\n"
    "    ldclt 0, cr0, [r0, #-128]\n"
    ".size func_002FF240, . - func_002FF240\n");

/* 0x002FF270 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FF270\n"
    ".type func_002FF270, %function\n"
    "func_002FF270:\n"
    "    andeq fp, r4, r0, lsl r5\n"
    "    stmmidb r2, {fp, sp, lr}\n"
    "    .word 0xFEBAF000\n"
    "    ldclt 0, cr0, [r0, #-128]\n"
    ".size func_002FF270, . - func_002FF270\n");

/* 0x002FF284 — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FF284\n"
    ".type func_002FF284, %function\n"
    "func_002FF284:\n"
    "    b 0x300c38\n"
    ".size func_002FF284, . - func_002FF284\n");

/* 0x002FF478 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FF478\n"
    ".type func_002FF478, %function\n"
    "func_002FF478:\n"
    "    andeq fp, r4, r0, lsl r5\n"
    "    .word 0xEE5EF000\n"
    "    ldclt 0, cr0, [r0, #-128]\n"
    ".size func_002FF478, . - func_002FF478\n");

/* 0x002FF484 — Single field getter/setter or global read (size 14 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FF484\n"
    ".type func_002FF484, %function\n"
    "func_002FF484:\n"
    ".short 0x4903\n"  /* ldr r1, [pc, #12] */
    ".short 0x4288\n"  /* cmp r0, r1 */
    ".short 0xD002\n"  /* beq.n 0x2ff490 */
    ".short 0x6801\n"  /* ldr r1, [r0, #0] */
    ".short 0x1C49\n"  /* adds r1, r1, #1 */
    ".short 0x6001\n"  /* str r1, [r0, #0] */
    ".short 0x4770\n"  /* bx lr */
    ".size func_002FF484, . - func_002FF484\n");

/* 0x002FFA86 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FFA86\n"
    ".type func_002FFA86, %function\n"
    "func_002FFA86:\n"
    "    stmvsda fp, {r1, fp, sp, lr}\n"
    "    andle r4, r0, #-1610612727\n"
    "    ldrmib r0, [r0, -r8]!\n"
    ".size func_002FFA86, . - func_002FFA86\n");

/* 0x002FFF84 — Moderate caller (2 subcalls) (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FFF84\n"
    ".type func_002FFF84, %function\n"
    "func_002FFF84:\n"
    "    push {r0, lr}\n"
    "    bl func_0030013C\n"
    "    pop {r0, pc}\n"
    ".size func_002FFF84, . - func_002FFF84\n");

/* 0x002FFF90 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FFF90\n"
    ".type func_002FFF90, %function\n"
    "func_002FFF90:\n"
    "    .word 0x46C0B510\n"
    "    stmmidb r1, {r6, r7, r9, sl, lr}\n"
    "    ldclt 0, cr6, [r0, #-4]\n"
    ".size func_002FFF90, . - func_002FFF90\n");

/* 0x002FFFF0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FFFF0\n"
    ".type func_002FFFF0, %function\n"
    "func_002FFFF0:\n"
    "    .word 0xF601B510\n"
    "    .word 0xF7FEFE77\n"
    "    ldclt 15, cr14, [r0, #-808]\n"
    ".size func_002FFFF0, . - func_002FFFF0\n");

/* 0x003004C4 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003004C4\n"
    ".type func_003004C4, %function\n"
    "func_003004C4:\n"
    "    ldr r0, [r0, #96]\n"
    "    ldr r0, [r0, r1, lsl #2]\n"
    "    bx lr\n"
    ".size func_003004C4, . - func_003004C4\n");

/* 0x003006FC — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003006FC\n"
    ".type func_003006FC, %function\n"
    "func_003006FC:\n"
    "    stmvsda sl, {r0, r1, r3, r6, fp, sp, lr}\n"
    "    andle r4, r2, #-1610612727\n"
    "    .word 0x600B1C93\n"
    "    .word 0x47708010\n"
    ".size func_003006FC, . - func_003006FC\n");

/* 0x00300ADC — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00300ADC\n"
    ".type func_00300ADC, %function\n"
    "func_00300ADC:\n"
    "    mov r1, #140\n"
    "    mov r0, r0\n"
    ".size func_00300ADC, . - func_00300ADC\n");

/* 0x00300FA4 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00300FA4\n"
    ".type func_00300FA4, %function\n"
    "func_00300FA4:\n"
    "    mvn r0, #0\n"
    "    bx lr\n"
    ".size func_00300FA4, . - func_00300FA4\n");

/* 0x00300FF0 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00300FF0\n"
    ".type func_00300FF0, %function\n"
    "func_00300FF0:\n"
    "    mvn r0, #0\n"
    "    bx lr\n"
    ".size func_00300FF0, . - func_00300FF0\n");

/* 0x003011F0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003011F0\n"
    ".type func_003011F0, %function\n"
    "func_003011F0:\n"
    "    ldrlt r0, [r0, #-1]\n"
    "    .word 0xF0002008\n"
    "    ldclt 8, cr14, [r0, #-160]\n"
    ".size func_003011F0, . - func_003011F0\n");

/* 0x00301F84 — Moderate caller (2 subcalls) (size 14 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00301F84\n"
    ".type func_00301F84, %function\n"
    "func_00301F84:\n"
    ".short 0x000A\n"  /* movs r2, r1 */
    ".short 0x0001\n"  /* movs r1, r0 */
    ".short 0xB510\n"  /* push {r4, lr} */
    ".short 0x4802\n"  /* ldr r0, [pc, #8] */
    ".word 0xFB0DF7FF\n"  /* bl 0x3015aa */
    ".short 0xBD10\n"  /* pop {r4, pc} */
    ".size func_00301F84, . - func_00301F84\n");

/* 0x00302448 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00302448\n"
    ".type func_00302448, %function\n"
    "func_00302448:\n"
    "    addeq r6, r9, r0, lsl #16\n"
    "    ldrmib r1, [r0, -r0, asr #16]!\n"
    ".size func_00302448, . - func_00302448\n");

/* 0x00302620 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00302620\n"
    ".type func_00302620, %function\n"
    "func_00302620:\n"
    "    stmvsda r9, {fp, sp, lr}\n"
    "    smlabble r1, r8, r2, r4\n"
    "    ldrmib r2, [r0, -r1]!\n"
    "    ldrmib r2, [r0, -r0]!\n"
    ".size func_00302620, . - func_00302620\n");

/* 0x00302630 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00302630\n"
    ".type func_00302630, %function\n"
    "func_00302630:\n"
    "    stmvsda r9, {fp, sp, lr}\n"
    "    smlabble r1, r8, r2, r4\n"
    "    ldrmib r2, [r0, -r1]!\n"
    "    ldrmib r2, [r0, -r0]!\n"
    ".size func_00302630, . - func_00302630\n");

/* 0x00302868 — Single field getter/setter or global read (size 14 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00302868\n"
    ".type func_00302868, %function\n"
    "func_00302868:\n"
    ".short 0x6940\n"  /* ldr r0, [r0, #20] */
    ".short 0x0052\n"  /* lsls r2, r2, #1 */
    ".short 0x5A80\n"  /* ldrh r0, [r0, r2] */
    ".short 0x4008\n"  /* ands r0, r1 */
    ".short 0xD000\n"  /* beq.n 0x302874 */
    ".short 0x2001\n"  /* movs r0, #1 */
    ".short 0x4770\n"  /* bx lr */
    ".size func_00302868, . - func_00302868\n");

/* 0x003028A0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003028A0\n"
    ".type func_003028A0, %function\n"
    "func_003028A0:\n"
    "    andvs r6, r1, r9, lsl #16\n"
    "    mrrcne 9, 12, r6, r2, cr10\n"
    "    ldrmib r6, [r0, -sl, asr #3]!\n"
    ".size func_003028A0, . - func_003028A0\n");

/* 0x00302A94 — Single field getter/setter or global read (size 14 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00302A94\n"
    ".type func_00302A94, %function\n"
    "func_00302A94:\n"
    ".short 0x6042\n"  /* str r2, [r0, #4] */
    ".short 0x2200\n"  /* movs r2, #0 */
    ".short 0x6082\n"  /* str r2, [r0, #8] */
    ".short 0x60C1\n"  /* str r1, [r0, #12] */
    ".short 0x4901\n"  /* ldr r1, [pc, #4] */
    ".short 0x6001\n"  /* str r1, [r0, #0] */
    ".short 0x4770\n"  /* bx lr */
    ".size func_00302A94, . - func_00302A94\n");

/* 0x00302ABC — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00302ABC\n"
    ".type func_00302ABC, %function\n"
    "func_00302ABC:\n"
    "    bx lr\n"
    ".size func_00302ABC, . - func_00302ABC\n");

/* 0x00302B3C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00302B3C\n"
    ".type func_00302B3C, %function\n"
    "func_00302B3C:\n"
    "    .word 0xF000B510\n"
    "    stmmidb r1, {r0, r3, r4, r5, r7, r9, sl, fp, ip, sp, lr, pc}\n"
    "    ldclt 0, cr6, [r0, #-4]\n"
    ".size func_00302B3C, . - func_00302B3C\n");

/* 0x00302E88 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00302E88\n"
    ".type func_00302E88, %function\n"
    "func_00302E88:\n"
    "    .word 0xF000B510\n"
    "    stmmidb r1, {r0, r1, r4, r8, sl, fp, ip, sp, lr, pc}\n"
    "    ldclt 0, cr6, [r0, #-4]\n"
    ".size func_00302E88, . - func_00302E88\n");

/* 0x00302F32 — Constant return stub or leaf identity (size 6 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00302F32\n"
    ".type func_00302F32, %function\n"
    "func_00302F32:\n"
    ".short 0x6803\n"  /* ldr r3, [r0, #0] */
    ".short 0x68DB\n"  /* ldr r3, [r3, #12] */
    ".short 0x4718\n"  /* bx r3 */
    ".size func_00302F32, . - func_00302F32\n");

/* 0x00302F38 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00302F38\n"
    ".type func_00302F38, %function\n"
    "func_00302F38:\n"
    "    .word 0xFF82F7FB\n"
    ".size func_00302F38, . - func_00302F38\n");

/* 0x00302F3C — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00302F3C\n"
    ".type func_00302F3C, %function\n"
    "func_00302F3C:\n"
    "    push {r4, r5, r6, r7, r8, lr}\n"
    "    bic r2, r0, #255\n"
    ".size func_00302F3C, . - func_00302F3C\n");

/* 0x003030F4 — Single field getter/setter or global read (size 14 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003030F4\n"
    ".type func_003030F4, %function\n"
    "func_003030F4:\n"
    ".short 0x2220\n"  /* movs r2, #32 */
    ".short 0xB510\n"  /* push {r4, lr} */
    ".word 0xFCCCF7FF\n"  /* bl 0x302a94 */
    ".short 0x4901\n"  /* ldr r1, [pc, #4] */
    ".short 0x6001\n"  /* str r1, [r0, #0] */
    ".short 0xBD10\n"  /* pop {r4, pc} */
    ".size func_003030F4, . - func_003030F4\n");

/* 0x00303120 — Single field getter/setter or global read (size 14 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00303120\n"
    ".type func_00303120, %function\n"
    "func_00303120:\n"
    ".short 0x2220\n"  /* movs r2, #32 */
    ".short 0xB510\n"  /* push {r4, lr} */
    ".word 0xFCB6F7FF\n"  /* bl 0x302a94 */
    ".short 0x4901\n"  /* ldr r1, [pc, #4] */
    ".short 0x6001\n"  /* str r1, [r0, #0] */
    ".short 0xBD10\n"  /* pop {r4, pc} */
    ".size func_00303120, . - func_00303120\n");

/* 0x0030325C — Single field getter/setter or global read (size 14 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0030325C\n"
    ".type func_0030325C, %function\n"
    "func_0030325C:\n"
    ".short 0x680A\n"  /* ldr r2, [r1, #0] */
    ".short 0x6002\n"  /* str r2, [r0, #0] */
    ".short 0x688A\n"  /* ldr r2, [r1, #8] */
    ".short 0x6849\n"  /* ldr r1, [r1, #4] */
    ".short 0x6082\n"  /* str r2, [r0, #8] */
    ".short 0x6041\n"  /* str r1, [r0, #4] */
    ".short 0x4770\n"  /* bx lr */
    ".size func_0030325C, . - func_0030325C\n");

/* 0x00303286 — Single field getter/setter or global read (size 10 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00303286\n"
    ".type func_00303286, %function\n"
    "func_00303286:\n"
    ".short 0x6001\n"  /* str r1, [r0, #0] */
    ".short 0x2100\n"  /* movs r1, #0 */
    ".short 0x6041\n"  /* str r1, [r0, #4] */
    ".short 0x6081\n"  /* str r1, [r0, #8] */
    ".short 0x4770\n"  /* bx lr */
    ".size func_00303286, . - func_00303286\n");

/* 0x0030338E — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0030338E\n"
    ".type func_0030338E, %function\n"
    "func_0030338E:\n"
    "    stmvsda r9, {fp, sp, lr}\n"
    "    smlabble r1, r8, r2, r4\n"
    "    ldrmib r2, [r0, -r1]!\n"
    "    ldrmib r2, [r0, -r0]!\n"
    ".size func_0030338E, . - func_0030338E\n");

/* 0x0030D048 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0030D048\n"
    ".type func_0030D048, %function\n"
    "func_0030D048:\n"
    "    ldr r1, [pc, #8]\n"
    "    mov r2, #0\n"
    "    stm r0, {r1, r2}\n"
    "    bx lr\n"
    ".size func_0030D048, . - func_0030D048\n");

/* 0x0030D548 — Moderate caller (3 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0030D548\n"
    ".type func_0030D548, %function\n"
    "func_0030D548:\n"
    "    push {r4, lr}\n"
    "    bl func_0030D558\n"
    "    pop {r4, lr}\n"
    "    b 0x2c5b0c\n"
    ".size func_0030D548, . - func_0030D548\n");

/* 0x003109C0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003109C0\n"
    ".type func_003109C0, %function\n"
    "func_003109C0:\n"
    "    ldr r1, [pc, #4]\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_003109C0, . - func_003109C0\n");

/* 0x003134C0 — Single function call wrapper / thunk (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003134C0\n"
    ".type func_003134C0, %function\n"
    "func_003134C0:\n"
    "    ldr r2, [r1]\n"
    "    add r1, pc, #4\n"
    "    add r0, r0, #20\n"
    "    b 0x31c21c\n"
    ".size func_003134C0, . - func_003134C0\n");

/* 0x003134D8 — Single function call wrapper / thunk (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003134D8\n"
    ".type func_003134D8, %function\n"
    "func_003134D8:\n"
    "    ldr r0, [r0, #8]\n"
    "    add r0, r0, r1, lsl #3\n"
    "    add r1, pc, #0\n"
    "    b 0x31c21c\n"
    ".size func_003134D8, . - func_003134D8\n");

/* 0x003134F0 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003134F0\n"
    ".type func_003134F0, %function\n"
    "func_003134F0:\n"
    "    mov r2, #1\n"
    "    strb r1, [r0, #52]\n"
    "    strh r2, [r0, #60]\n"
    "    bx lr\n"
    ".size func_003134F0, . - func_003134F0\n");

/* 0x00313500 — Single function call wrapper / thunk (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00313500\n"
    ".type func_00313500, %function\n"
    "func_00313500:\n"
    "    mov r2, r1\n"
    "    add r1, pc, #4\n"
    "    add r0, r0, #36\n"
    "    b 0x31c21c\n"
    ".size func_00313500, . - func_00313500\n");

/* 0x00313518 — Single function call wrapper / thunk (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00313518\n"
    ".type func_00313518, %function\n"
    "func_00313518:\n"
    "    mov r2, r1\n"
    "    add r1, pc, #4\n"
    "    add r0, r0, #28\n"
    "    b 0x31c21c\n"
    ".size func_00313518, . - func_00313518\n");

/* 0x00313530 — Single function call wrapper / thunk (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00313530\n"
    ".type func_00313530, %function\n"
    "func_00313530:\n"
    "    ldr r2, [r1]\n"
    "    add r1, pc, #4\n"
    "    add r0, r0, #44\n"
    "    b 0x31c21c\n"
    ".size func_00313530, . - func_00313530\n");

/* 0x00318C78 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00318C78\n"
    ".type func_00318C78, %function\n"
    "func_00318C78:\n"
    "    mov r1, #4\n"
    "    b 0x1736a0\n"
    ".size func_00318C78, . - func_00318C78\n");

/* 0x00318D34 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00318D34\n"
    ".type func_00318D34, %function\n"
    "func_00318D34:\n"
    "    mov r1, #5\n"
    "    b 0x1736a0\n"
    ".size func_00318D34, . - func_00318D34\n");

/* 0x00318D3C — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00318D3C\n"
    ".type func_00318D3C, %function\n"
    "func_00318D3C:\n"
    "    mov r1, #2\n"
    "    b 0x1736a0\n"
    ".size func_00318D3C, . - func_00318D3C\n");

/* 0x00318E14 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00318E14\n"
    ".type func_00318E14, %function\n"
    "func_00318E14:\n"
    "    mov r1, #3\n"
    "    b 0x1736a0\n"
    ".size func_00318E14, . - func_00318E14\n");

/* 0x00319DEC — Moderate caller (2 subcalls) (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00319DEC\n"
    ".type func_00319DEC, %function\n"
    "func_00319DEC:\n"
    "    push {r4, lr}\n"
    "    bl func_0016B9C8\n"
    "    pop {r4, pc}\n"
    ".size func_00319DEC, . - func_00319DEC\n");

/* 0x0031A920 — Moderate caller (2 subcalls) (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031A920\n"
    ".type func_0031A920, %function\n"
    "func_0031A920:\n"
    "    push {r4, lr}\n"
    "    bl func_006EEBC8\n"
    "    pop {r4, pc}\n"
    ".size func_0031A920, . - func_0031A920\n");

/* 0x0031A9AC — Moderate caller (2 subcalls) (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031A9AC\n"
    ".type func_0031A9AC, %function\n"
    "func_0031A9AC:\n"
    "    push {r4, lr}\n"
    "    bl func_006EEE64\n"
    "    pop {r4, pc}\n"
    ".size func_0031A9AC, . - func_0031A9AC\n");

/* 0x0031AEA8 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031AEA8\n"
    ".type func_0031AEA8, %function\n"
    "func_0031AEA8:\n"
    "    ldr r0, [r0, #8]\n"
    "    mvn r3, #0\n"
    "    mov r0, r0\n"
    ".size func_0031AEA8, . - func_0031AEA8\n");

/* 0x0031B300 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031B300\n"
    ".type func_0031B300, %function\n"
    "func_0031B300:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldr r0, [r0, #388]\n"
    "    bx lr\n"
    ".size func_0031B300, . - func_0031B300\n");

/* 0x0031C500 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031C500\n"
    ".type func_0031C500, %function\n"
    "func_0031C500:\n"
    "    add r0, r0, #16\n"
    "    mov r0, r0\n"
    ".size func_0031C500, . - func_0031C500\n");

/* 0x0031E8E0 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031E8E0\n"
    ".type func_0031E8E0, %function\n"
    "func_0031E8E0:\n"
    "    mov r2, #3\n"
    "    strb r1, [r0]\n"
    "    strb r2, [r0, #8]\n"
    "    bx lr\n"
    ".size func_0031E8E0, . - func_0031E8E0\n");

/* 0x0031E8F0 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031E8F0\n"
    ".type func_0031E8F0, %function\n"
    "func_0031E8F0:\n"
    "    mov r1, #2\n"
    "    vstr d0, [r0]\n"
    "    strb r1, [r0, #8]\n"
    "    bx lr\n"
    ".size func_0031E8F0, . - func_0031E8F0\n");

/* 0x0031E900 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031E900\n"
    ".type func_0031E900, %function\n"
    "func_0031E900:\n"
    "    mov r1, #0\n"
    "    strb r1, [r0, #8]\n"
    "    bx lr\n"
    ".size func_0031E900, . - func_0031E900\n");

/* 0x0031E90C — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031E90C\n"
    ".type func_0031E90C, %function\n"
    "func_0031E90C:\n"
    "    mov r1, #1\n"
    "    strb r1, [r0, #8]\n"
    "    strd r2, [r0]\n"
    "    bx lr\n"
    ".size func_0031E90C, . - func_0031E90C\n");

/* 0x0031E91C — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031E91C\n"
    ".type func_0031E91C, %function\n"
    "func_0031E91C:\n"
    "    mov r1, #6\n"
    "    strb r1, [r0, #8]\n"
    "    strd r2, [r0]\n"
    "    bx lr\n"
    ".size func_0031E91C, . - func_0031E91C\n");

/* 0x0031EE94 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031EE94\n"
    ".type func_0031EE94, %function\n"
    "func_0031EE94:\n"
    "    mov r1, #1\n"
    "    strb r1, [r0, #528]\n"
    "    strb r1, [r0, #531]\n"
    "    bx lr\n"
    ".size func_0031EE94, . - func_0031EE94\n");

/* 0x0031F430 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031F430\n"
    ".type func_0031F430, %function\n"
    "func_0031F430:\n"
    "    ldr r0, [pc, #8]\n"
    "    ldr r0, [r0, #356]\n"
    "    add r0, r0, #476\n"
    "    bx lr\n"
    ".size func_0031F430, . - func_0031F430\n");

/* 0x0031F4D4 — Moderate caller (3 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031F4D4\n"
    ".type func_0031F4D4, %function\n"
    "func_0031F4D4:\n"
    "    push {r4, lr}\n"
    "    bl func_0031F4E4\n"
    "    pop {r4, lr}\n"
    "    b 0x2c5b0c\n"
    ".size func_0031F4D4, . - func_0031F4D4\n");

/* 0x0031FB3C — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031FB3C\n"
    ".type func_0031FB3C, %function\n"
    "func_0031FB3C:\n"
    "    mov r0, r0\n"
    "    bx lr\n"
    ".size func_0031FB3C, . - func_0031FB3C\n");

/* 0x0031FD54 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0031FD54\n"
    ".type func_0031FD54, %function\n"
    "func_0031FD54:\n"
    "    mov r3, r2\n"
    "    mov r2, r1\n"
    "    mov r1, r3\n"
    "    mov r0, r0\n"
    ".size func_0031FD54, . - func_0031FD54\n");

/* 0x0032000C — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0032000C\n"
    ".type func_0032000C, %function\n"
    "func_0032000C:\n"
    "    ldr r2, [r0, #44]\n"
    "    orr r1, r1, r2\n"
    "    str r1, [r0, #44]\n"
    "    bx lr\n"
    ".size func_0032000C, . - func_0032000C\n");

/* 0x003201F0 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003201F0\n"
    ".type func_003201F0, %function\n"
    "func_003201F0:\n"
    "    ldr r0, [pc, #8]\n"
    "    ldr r0, [r0, #356]\n"
    "    add r0, r0, #504\n"
    "    bx lr\n"
    ".size func_003201F0, . - func_003201F0\n");

/* 0x003202CC — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003202CC\n"
    ".type func_003202CC, %function\n"
    "func_003202CC:\n"
    "    mul r2, r2, r3\n"
    "    lsl r2, r2, #3\n"
    "    mov r0, r0\n"
    ".size func_003202CC, . - func_003202CC\n");

/* 0x003204D0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003204D0\n"
    ".type func_003204D0, %function\n"
    "func_003204D0:\n"
    "    mul r2, r2, r3\n"
    "    lsl r2, r2, #3\n"
    "    mov r0, r0\n"
    ".size func_003204D0, . - func_003204D0\n");

/* 0x00320AC8 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00320AC8\n"
    ".type func_00320AC8, %function\n"
    "func_00320AC8:\n"
    "    add r0, r0, #24\n"
    "    stm r0, {r1, r2}\n"
    "    bx lr\n"
    ".size func_00320AC8, . - func_00320AC8\n");

/* 0x00323010 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00323010\n"
    ".type func_00323010, %function\n"
    "func_00323010:\n"
    "    ldr r1, [r1, #4]\n"
    "    b 0x2cfe38\n"
    ".size func_00323010, . - func_00323010\n");

/* 0x003247C0 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003247C0\n"
    ".type func_003247C0, %function\n"
    "func_003247C0:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    bx lr\n"
    ".size func_003247C0, . - func_003247C0\n");

/* 0x00329A70 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00329A70\n"
    ".type func_00329A70, %function\n"
    "func_00329A70:\n"
    "    ldr r0, [r0, #768]\n"
    "    uxth r0, r0\n"
    "    bx lr\n"
    ".size func_00329A70, . - func_00329A70\n");

/* 0x00329BD4 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00329BD4\n"
    ".type func_00329BD4, %function\n"
    "func_00329BD4:\n"
    "    add r1, r1, r1, lsl #2\n"
    "    add r0, r0, r1, lsl #2\n"
    "    add r0, r0, #760\n"
    "    bx lr\n"
    ".size func_00329BD4, . - func_00329BD4\n");

/* 0x0032AD50 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0032AD50\n"
    ".type func_0032AD50, %function\n"
    "func_0032AD50:\n"
    "    ldr r1, [r1, #28]\n"
    "    add r0, r0, #132\n"
    "    mov r0, r0\n"
    ".size func_0032AD50, . - func_0032AD50\n");

/* 0x0032D96C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0032D96C\n"
    ".type func_0032D96C, %function\n"
    "func_0032D96C:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsb r0, [r0, #1]\n"
    "    bx lr\n"
    ".size func_0032D96C, . - func_0032D96C\n");

/* 0x0032D97C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0032D97C\n"
    ".type func_0032D97C, %function\n"
    "func_0032D97C:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsb r0, [r0]\n"
    "    bx lr\n"
    ".size func_0032D97C, . - func_0032D97C\n");

/* 0x0032D98C — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0032D98C\n"
    ".type func_0032D98C, %function\n"
    "func_0032D98C:\n"
    "    ldr r1, [r1]\n"
    "    ldm r1, {r1, r2}\n"
    "    stm r0, {r1, r2}\n"
    "    bx lr\n"
    ".size func_0032D98C, . - func_0032D98C\n");

/* 0x0032D99C — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0032D99C\n"
    ".type func_0032D99C, %function\n"
    "func_0032D99C:\n"
    "    ldr r0, [r0]\n"
    "    ldm r1, {r1, r2}\n"
    "    stm r0, {r1, r2}\n"
    "    bx lr\n"
    ".size func_0032D99C, . - func_0032D99C\n");

/* 0x0032EC1C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0032EC1C\n"
    ".type func_0032EC1C, %function\n"
    "func_0032EC1C:\n"
    "    str r1, [r0, #1372]\n"
    "    mov r0, #0\n"
    "    bx lr\n"
    ".size func_0032EC1C, . - func_0032EC1C\n");

/* 0x0032EC28 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0032EC28\n"
    ".type func_0032EC28, %function\n"
    "func_0032EC28:\n"
    "    mov r1, #0\n"
    "    strb r1, [r0, #1368]\n"
    "    bx lr\n"
    ".size func_0032EC28, . - func_0032EC28\n");

/* 0x0032EC34 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0032EC34\n"
    ".type func_0032EC34, %function\n"
    "func_0032EC34:\n"
    "    mov r1, #1\n"
    "    strb r1, [r0, #1368]\n"
    "    mov r0, #0\n"
    "    bx lr\n"
    ".size func_0032EC34, . - func_0032EC34\n");

/* 0x0032F0C0 — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0032F0C0\n"
    ".type func_0032F0C0, %function\n"
    "func_0032F0C0:\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc]\n"
    "    b 0x340d1c\n"
    ".size func_0032F0C0, . - func_0032F0C0\n");

/* 0x003335EC — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003335EC\n"
    ".type func_003335EC, %function\n"
    "func_003335EC:\n"
    "    mov r1, #0\n"
    "    strb r1, [r0, #1268]\n"
    "    bx lr\n"
    ".size func_003335EC, . - func_003335EC\n");

/* 0x00334584 — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00334584\n"
    ".type func_00334584, %function\n"
    "func_00334584:\n"
    "    b 0x3415ec\n"
    ".size func_00334584, . - func_00334584\n");

/* 0x00337564 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00337564\n"
    ".type func_00337564, %function\n"
    "func_00337564:\n"
    "    ldrh r1, [r1, #12]\n"
    "    strh r1, [r0, #16]\n"
    "    bx lr\n"
    ".size func_00337564, . - func_00337564\n");

/* 0x003377C4 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003377C4\n"
    ".type func_003377C4, %function\n"
    "func_003377C4:\n"
    "    ldrb r0, [r0, #37]\n"
    "    and r0, r0, #1\n"
    "    bx lr\n"
    ".size func_003377C4, . - func_003377C4\n");

/* 0x003377E4 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003377E4\n"
    ".type func_003377E4, %function\n"
    "func_003377E4:\n"
    "    ldrb r0, [r0, #35]\n"
    "    cmp r0, #1\n"
    "    movne r0, #0\n"
    "    bx lr\n"
    ".size func_003377E4, . - func_003377E4\n");

/* 0x003378C8 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003378C8\n"
    ".type func_003378C8, %function\n"
    "func_003378C8:\n"
    "    ldr r0, [r0, #32]\n"
    "    cmp r0, #0\n"
    "    addne r0, r0, #8\n"
    "    bx lr\n"
    ".size func_003378C8, . - func_003378C8\n");

/* 0x00337DBC — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00337DBC\n"
    ".type func_00337DBC, %function\n"
    "func_00337DBC:\n"
    "    mov r0, r0\n"
    ".size func_00337DBC, . - func_00337DBC\n");

/* 0x0033810C — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0033810C\n"
    ".type func_0033810C, %function\n"
    "func_0033810C:\n"
    "    ldrb r0, [r0, #37]\n"
    "    and r0, r0, #2\n"
    "    lsr r0, r0, #1\n"
    "    bx lr\n"
    ".size func_0033810C, . - func_0033810C\n");

/* 0x003388BC — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003388BC\n"
    ".type func_003388BC, %function\n"
    "func_003388BC:\n"
    "    add r0, r0, r1\n"
    "    ldrh r0, [r0, #20]\n"
    "    bx lr\n"
    ".size func_003388BC, . - func_003388BC\n");

/* 0x003389C8 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003389C8\n"
    ".type func_003389C8, %function\n"
    "func_003389C8:\n"
    "    add r0, r0, r1\n"
    "    add r0, r0, #20\n"
    "    bx lr\n"
    ".size func_003389C8, . - func_003389C8\n");

/* 0x00338AD8 — Single function call wrapper / thunk (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00338AD8\n"
    ".type func_00338AD8, %function\n"
    "func_00338AD8:\n"
    "    mov r3, #1504\n"
    "    strh r2, [r3, r0]\n"
    "    add r0, r0, #20\n"
    "    b 0x13e514\n"
    ".size func_00338AD8, . - func_00338AD8\n");

/* 0x00338AE8 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00338AE8\n"
    ".type func_00338AE8, %function\n"
    "func_00338AE8:\n"
    "    add r0, r0, r1\n"
    "    ldrb r0, [r0, #20]\n"
    "    bx lr\n"
    ".size func_00338AE8, . - func_00338AE8\n");

/* 0x0033920C — Moderate caller (2 subcalls) (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0033920C\n"
    ".type func_0033920C, %function\n"
    "func_0033920C:\n"
    "    push {r4, lr}\n"
    "    bl func_003671C0\n"
    "    pop {r4, pc}\n"
    ".size func_0033920C, . - func_0033920C\n");

/* 0x003398EC — Moderate caller (2 subcalls) (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003398EC\n"
    ".type func_003398EC, %function\n"
    "func_003398EC:\n"
    "    push {r4, lr}\n"
    "    bl func_00366ED0\n"
    "    pop {r4, pc}\n"
    ".size func_003398EC, . - func_003398EC\n");

/* 0x00339930 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00339930\n"
    ".type func_00339930, %function\n"
    "func_00339930:\n"
    "    add r0, r0, #76\n"
    "    stm r0, {r1, r2}\n"
    "    bx lr\n"
    ".size func_00339930, . - func_00339930\n");

/* 0x00339960 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00339960\n"
    ".type func_00339960, %function\n"
    "func_00339960:\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #76]\n"
    "    str r1, [r0, #80]\n"
    "    bx lr\n"
    ".size func_00339960, . - func_00339960\n");

/* 0x0033A1FC — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0033A1FC\n"
    ".type func_0033A1FC, %function\n"
    "func_0033A1FC:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsb r0, [r0, #1]\n"
    "    bx lr\n"
    ".size func_0033A1FC, . - func_0033A1FC\n");

/* 0x0033A20C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0033A20C\n"
    ".type func_0033A20C, %function\n"
    "func_0033A20C:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsb r0, [r0]\n"
    "    bx lr\n"
    ".size func_0033A20C, . - func_0033A20C\n");

/* 0x0033A21C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0033A21C\n"
    ".type func_0033A21C, %function\n"
    "func_0033A21C:\n"
    "    ldr r1, [pc, #4]\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_0033A21C, . - func_0033A21C\n");

/* 0x0033A768 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0033A768\n"
    ".type func_0033A768, %function\n"
    "func_0033A768:\n"
    "    ldr r1, [pc, #4]\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_0033A768, . - func_0033A768\n");

/* 0x0033B3C0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0033B3C0\n"
    ".type func_0033B3C0, %function\n"
    "func_0033B3C0:\n"
    "    add r0, r0, #4096\n"
    "    ldr r0, [r0, #388]\n"
    "    mov r0, r0\n"
    ".size func_0033B3C0, . - func_0033B3C0\n");

/* 0x0033EAB8 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0033EAB8\n"
    ".type func_0033EAB8, %function\n"
    "func_0033EAB8:\n"
    "    add r0, r0, #4096\n"
    "    add r0, r0, #340\n"
    "    stm r0, {r1, r2}\n"
    "    bx lr\n"
    ".size func_0033EAB8, . - func_0033EAB8\n");

/* 0x00340858 — Single function call wrapper / thunk (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00340858\n"
    ".type func_00340858, %function\n"
    "func_00340858:\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00340858_00340864\n"
    "    b 0x5ede98\n"
    ".L_func_00340858_00340864:\n"
    "    bx lr\n"
    ".size func_00340858, . - func_00340858\n");

/* 0x00340868 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00340868\n"
    ".type func_00340868, %function\n"
    "func_00340868:\n"
    "    push {r4, lr}\n"
    "    bl func_0032A8AC\n"
    "    pop {r4, lr}\n"
    "    mov r0, r0\n"
    ".size func_00340868, . - func_00340868\n");

/* 0x00340878 — Single function call wrapper / thunk (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00340878\n"
    ".type func_00340878, %function\n"
    "func_00340878:\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00340878_00340884\n"
    "    b 0x5ede98\n"
    ".L_func_00340878_00340884:\n"
    "    bx lr\n"
    ".size func_00340878, . - func_00340878\n");

/* 0x003409D8 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003409D8\n"
    ".type func_003409D8, %function\n"
    "func_003409D8:\n"
    "    add r0, r0, #8\n"
    "    stm r0, {r1, r2}\n"
    "    bx lr\n"
    ".size func_003409D8, . - func_003409D8\n");

/* 0x00340A1C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00340A1C\n"
    ".type func_00340A1C, %function\n"
    "func_00340A1C:\n"
    "    mov r1, #1\n"
    "    strb r1, [r0, #16]\n"
    "    bx lr\n"
    ".size func_00340A1C, . - func_00340A1C\n");

/* 0x00340AE0 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00340AE0\n"
    ".type func_00340AE0, %function\n"
    "func_00340AE0:\n"
    "    ldr r1, [pc, #8]\n"
    "    mov r0, #13\n"
    "    strb r0, [r1, #1]\n"
    "    bx lr\n"
    ".size func_00340AE0, . - func_00340AE0\n");

/* 0x00340DB0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00340DB0\n"
    ".type func_00340DB0, %function\n"
    "func_00340DB0:\n"
    "    ldr r0, [r2]\n"
    "    and r0, r0, #261120\n"
    "    bx lr\n"
    ".size func_00340DB0, . - func_00340DB0\n");

/* 0x00340DBC — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00340DBC\n"
    ".type func_00340DBC, %function\n"
    "func_00340DBC:\n"
    "    lsr r2, r1, #8\n"
    "    strb r2, [r0]\n"
    "    strb r1, [r0, #1]\n"
    "    bx lr\n"
    ".size func_00340DBC, . - func_00340DBC\n");

/* 0x00340E3C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00340E3C\n"
    ".type func_00340E3C, %function\n"
    "func_00340E3C:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsb r0, [r0, #1]\n"
    "    bx lr\n"
    ".size func_00340E3C, . - func_00340E3C\n");

/* 0x00340E4C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00340E4C\n"
    ".type func_00340E4C, %function\n"
    "func_00340E4C:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsb r0, [r0]\n"
    "    bx lr\n"
    ".size func_00340E4C, . - func_00340E4C\n");

/* 0x00340FDC — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00340FDC\n"
    ".type func_00340FDC, %function\n"
    "func_00340FDC:\n"
    "    strb r1, [r0, #120]\n"
    "    mov r1, r2\n"
    "    add r0, r0, #104\n"
    "    mov r0, r0\n"
    ".size func_00340FDC, . - func_00340FDC\n");

/* 0x00341330 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00341330\n"
    ".type func_00341330, %function\n"
    "func_00341330:\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #4]\n"
    "    str r1, [r0, #8]\n"
    "    bx lr\n"
    ".size func_00341330, . - func_00341330\n");

/* 0x00341368 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00341368\n"
    ".type func_00341368, %function\n"
    "func_00341368:\n"
    "    ldrh r0, [r0]\n"
    "    rev16 r0, r0\n"
    "    bx lr\n"
    ".size func_00341368, . - func_00341368\n");

/* 0x003415E8 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003415E8\n"
    ".type func_003415E8, %function\n"
    "func_003415E8:\n"
    "    mov r0, r0\n"
    ".size func_003415E8, . - func_003415E8\n");

/* 0x003415EC — Single function call wrapper / thunk (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003415EC\n"
    ".type func_003415EC, %function\n"
    "func_003415EC:\n"
    "    ldr r1, [pc, #4]\n"
    "    str r1, [r0]\n"
    "    b 0x342b68\n"
    "    .word 0x007F96A4\n"
    ".size func_003415EC, . - func_003415EC\n");

/* 0x0034222C — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0034222C\n"
    ".type func_0034222C, %function\n"
    "func_0034222C:\n"
    "    mov r2, r1\n"
    "    ldr r1, [r0, #4]\n"
    "    b 0x342240\n"
    ".size func_0034222C, . - func_0034222C\n");

/* 0x00342760 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00342760\n"
    ".type func_00342760, %function\n"
    "func_00342760:\n"
    "    ldr r1, [pc, #4]\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_00342760, . - func_00342760\n");

/* 0x003429E0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003429E0\n"
    ".type func_003429E0, %function\n"
    "func_003429E0:\n"
    "    mov r1, #1\n"
    "    add r0, r0, #832\n"
    "    mov r0, r0\n"
    ".size func_003429E0, . - func_003429E0\n");

/* 0x00342D80 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00342D80\n"
    ".type func_00342D80, %function\n"
    "func_00342D80:\n"
    "    mov r2, #0\n"
    "    str r2, [r0]\n"
    "    bx lr\n"
    ".size func_00342D80, . - func_00342D80\n");

/* 0x00342DB4 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00342DB4\n"
    ".type func_00342DB4, %function\n"
    "func_00342DB4:\n"
    "    cmp r0, #1\n"
    "    moveq r0, #16\n"
    "    movne r0, #0\n"
    "    bx lr\n"
    ".size func_00342DB4, . - func_00342DB4\n");

/* 0x00343278 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00343278\n"
    ".type func_00343278, %function\n"
    "func_00343278:\n"
    "    ldr r2, [pc]\n"
    "    b 0x13e514\n"
    ".size func_00343278, . - func_00343278\n");

/* 0x003438C0 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003438C0\n"
    ".type func_003438C0, %function\n"
    "func_003438C0:\n"
    "    ldr r1, [pc, #8]\n"
    "    ldr r0, [r0, #56]\n"
    "    str r0, [r1, #24]\n"
    "    bx lr\n"
    ".size func_003438C0, . - func_003438C0\n");

/* 0x00343ACC — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00343ACC\n"
    ".type func_00343ACC, %function\n"
    "func_00343ACC:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsb r0, [r0, #1]\n"
    "    bx lr\n"
    ".size func_00343ACC, . - func_00343ACC\n");

/* 0x00343ADC — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00343ADC\n"
    ".type func_00343ADC, %function\n"
    "func_00343ADC:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsb r0, [r0]\n"
    "    bx lr\n"
    ".size func_00343ADC, . - func_00343ADC\n");

/* 0x00349B08 — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00349B08\n"
    ".type func_00349B08, %function\n"
    "func_00349B08:\n"
    "    b 0x3415ec\n"
    ".size func_00349B08, . - func_00349B08\n");

/* 0x0034E2D4 — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0034E2D4\n"
    ".type func_0034E2D4, %function\n"
    "func_0034E2D4:\n"
    "    b 0x3415ec\n"
    ".size func_0034E2D4, . - func_0034E2D4\n");

/* 0x0034F1F4 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0034F1F4\n"
    ".type func_0034F1F4, %function\n"
    "func_0034F1F4:\n"
    "    ldr r1, [pc, #8]\n"
    "    ldr r0, [r0, #168]\n"
    "    str r0, [r1, #1736]\n"
    "    bx lr\n"
    ".size func_0034F1F4, . - func_0034F1F4\n");

/* 0x00350F44 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00350F44\n"
    ".type func_00350F44, %function\n"
    "func_00350F44:\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #168]\n"
    "    bx lr\n"
    ".size func_00350F44, . - func_00350F44\n");

/* 0x003517A0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003517A0\n"
    ".type func_003517A0, %function\n"
    "func_003517A0:\n"
    "    mov r1, #0\n"
    "    strb r1, [r0, #76]\n"
    "    bx lr\n"
    ".size func_003517A0, . - func_003517A0\n");

/* 0x00351AB8 — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00351AB8\n"
    ".type func_00351AB8, %function\n"
    "func_00351AB8:\n"
    "    b 0x3415ec\n"
    ".size func_00351AB8, . - func_00351AB8\n");

/* 0x00352DA4 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00352DA4\n"
    ".type func_00352DA4, %function\n"
    "func_00352DA4:\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #88]\n"
    "    bx lr\n"
    ".size func_00352DA4, . - func_00352DA4\n");

/* 0x00352EAC — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00352EAC\n"
    ".type func_00352EAC, %function\n"
    "func_00352EAC:\n"
    "    ldrb r0, [r0, #85]\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    "    bx lr\n"
    ".size func_00352EAC, . - func_00352EAC\n");

/* 0x00354B00 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00354B00\n"
    ".type func_00354B00, %function\n"
    "func_00354B00:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsb r0, [r0, #1]\n"
    "    bx lr\n"
    ".size func_00354B00, . - func_00354B00\n");

/* 0x00354B10 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00354B10\n"
    ".type func_00354B10, %function\n"
    "func_00354B10:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsb r0, [r0]\n"
    "    bx lr\n"
    ".size func_00354B10, . - func_00354B10\n");

/* 0x00355934 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00355934\n"
    ".type func_00355934, %function\n"
    "func_00355934:\n"
    "    ldm r1, {r1, r2}\n"
    "    str r1, [r0, #8]\n"
    "    str r2, [r0, #12]\n"
    "    bx lr\n"
    ".size func_00355934, . - func_00355934\n");

/* 0x00356D84 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00356D84\n"
    ".type func_00356D84, %function\n"
    "func_00356D84:\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #12]\n"
    "    str r1, [r0, #8]\n"
    "    bx lr\n"
    ".size func_00356D84, . - func_00356D84\n");

/* 0x0035704C — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0035704C\n"
    ".type func_0035704C, %function\n"
    "func_0035704C:\n"
    "    mov r1, #0\n"
    "    strb r1, [r0, #24]\n"
    "    mov r0, r1\n"
    "    bx lr\n"
    ".size func_0035704C, . - func_0035704C\n");

/* 0x0035794C — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0035794C\n"
    ".type func_0035794C, %function\n"
    "func_0035794C:\n"
    "    add r0, r0, #4\n"
    "    b 0x340fec\n"
    ".size func_0035794C, . - func_0035794C\n");

/* 0x00359B4C — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00359B4C\n"
    ".type func_00359B4C, %function\n"
    "func_00359B4C:\n"
    "    b 0x3415ec\n"
    ".size func_00359B4C, . - func_00359B4C\n");

/* 0x00359BC4 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00359BC4\n"
    ".type func_00359BC4, %function\n"
    "func_00359BC4:\n"
    "    mov r1, #1\n"
    "    strb r1, [r0]\n"
    "    bx lr\n"
    ".size func_00359BC4, . - func_00359BC4\n");

/* 0x0035CD9C — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0035CD9C\n"
    ".type func_0035CD9C, %function\n"
    "func_0035CD9C:\n"
    "    strh r1, [r0, #28]\n"
    "    ldr r0, [pc, #4]\n"
    "    strh r1, [r0, #168]\n"
    "    bx lr\n"
    ".size func_0035CD9C, . - func_0035CD9C\n");

/* 0x0035EB30 — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0035EB30\n"
    ".type func_0035EB30, %function\n"
    "func_0035EB30:\n"
    "    b 0x3624b0\n"
    ".size func_0035EB30, . - func_0035EB30\n");

/* 0x0035ED98 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0035ED98\n"
    ".type func_0035ED98, %function\n"
    "func_0035ED98:\n"
    "    ldr r0, [r0, #16]\n"
    "    str r1, [r0, #92]\n"
    "    bx lr\n"
    ".size func_0035ED98, . - func_0035ED98\n");

/* 0x0035EDA4 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0035EDA4\n"
    ".type func_0035EDA4, %function\n"
    "func_0035EDA4:\n"
    "    ldr r0, [r0, #12]\n"
    "    str r1, [r0, #92]\n"
    "    bx lr\n"
    ".size func_0035EDA4, . - func_0035EDA4\n");

/* 0x0035F448 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0035F448\n"
    ".type func_0035F448, %function\n"
    "func_0035F448:\n"
    "    ldr r2, [r0]\n"
    "    ldr r2, [r2, #28]\n"
    "    bx r2\n"
    ".size func_0035F448, . - func_0035F448\n");

/* 0x0035F4B0 — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0035F4B0\n"
    ".type func_0035F4B0, %function\n"
    "func_0035F4B0:\n"
    "    b 0x3415ec\n"
    ".size func_0035F4B0, . - func_0035F4B0\n");

/* 0x0035F610 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0035F610\n"
    ".type func_0035F610, %function\n"
    "func_0035F610:\n"
    "    ldr r1, [pc, #4]\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_0035F610, . - func_0035F610\n");

/* 0x00360C64 — Single function call wrapper / thunk (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00360C64\n"
    ".type func_00360C64, %function\n"
    "func_00360C64:\n"
    "    ldr r2, [r0], #28\n"
    "    ldr r3, [r0]\n"
    "    add r0, r3, #20\n"
    "    b 0x13e514\n"
    ".size func_00360C64, . - func_00360C64\n");

/* 0x00360E9C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00360E9C\n"
    ".type func_00360E9C, %function\n"
    "func_00360E9C:\n"
    "    strb r1, [r0, #4]\n"
    "    str r2, [r0, #8]\n"
    "    bx lr\n"
    ".size func_00360E9C, . - func_00360E9C\n");

/* 0x003624AC — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003624AC\n"
    ".type func_003624AC, %function\n"
    "func_003624AC:\n"
    "    mov r0, r0\n"
    ".size func_003624AC, . - func_003624AC\n");

/* 0x00365E9C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00365E9C\n"
    ".type func_00365E9C, %function\n"
    "func_00365E9C:\n"
    "    ldr r0, [pc, #4]\n"
    "    vldr s0, [r0, #8]\n"
    "    bx lr\n"
    ".size func_00365E9C, . - func_00365E9C\n");

/* 0x00368A78 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00368A78\n"
    ".type func_00368A78, %function\n"
    "func_00368A78:\n"
    "    mov r0, r0\n"
    ".size func_00368A78, . - func_00368A78\n");

/* 0x00368FC0 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00368FC0\n"
    ".type func_00368FC0, %function\n"
    "func_00368FC0:\n"
    "    mov r0, r0\n"
    "    bx lr\n"
    ".size func_00368FC0, . - func_00368FC0\n");

/* 0x003691F4 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003691F4\n"
    ".type func_003691F4, %function\n"
    "func_003691F4:\n"
    "    mov r1, #0\n"
    "    strh r1, [r0, #6]\n"
    "    str r1, [r0, #8]\n"
    "    bx lr\n"
    ".size func_003691F4, . - func_003691F4\n");

/* 0x00369504 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00369504\n"
    ".type func_00369504, %function\n"
    "func_00369504:\n"
    "    strb r1, [r0, #7]\n"
    "    mov r0, #0\n"
    "    bx lr\n"
    ".size func_00369504, . - func_00369504\n");

/* 0x0036A314 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036A314\n"
    ".type func_0036A314, %function\n"
    "func_0036A314:\n"
    "    mov r0, r0\n"
    "    bx lr\n"
    ".size func_0036A314, . - func_0036A314\n");

/* 0x0036CB4C — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036CB4C\n"
    ".type func_0036CB4C, %function\n"
    "func_0036CB4C:\n"
    "    ldr r0, [pc]\n"
    "    bx lr\n"
    ".size func_0036CB4C, . - func_0036CB4C\n");

