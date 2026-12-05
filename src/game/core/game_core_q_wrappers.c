/**
 * @file game_core_q_wrappers.c
 * @brief Consolidated translation unit for func_001AEB6C..func_004CC044.
 */

#include <types.h>

/* Shared source record used by the wrapper batch. */
typedef struct { u8 pad[4]; u32 *field; } Q;

extern u32 func_00112E60(u32);
extern u32 func_002022E8(u32);
extern u32 func_002022F8(u32);
extern u32 func_002C4EB4(u32);
extern u32 func_00610EDC(u32);
extern u32 func_00611A7C(u32);
extern u32 func_00611C98(u32);
extern u32 func_006125DC(u32);
extern u32 func_00612CD4(u32);
extern u32 func_00612E34(u32);
extern u32 func_00612F94(u32);
extern u32 func_006130F4(u32);
extern u32 func_00613254(u32);
extern u32 func_006133B4(u32);
extern u32 func_00613674(u32);
extern u32 func_006142C8(u32);
extern u32 func_006168A8(u32);
extern u32 func_006168E8(u32);
extern u32 func_00616928(u32);
extern u32 func_00617920(u32);
extern u32 func_0061AC78(u32);
extern u32 func_0061AD84(u32);
extern u32 func_0061E05C(u32);
extern u32 func_0061E06C(u32);
extern u32 func_0061E1C0(u32);
extern u32 func_00624AD4(u32);
extern u32 func_00624D74(u32);
extern u32 func_00624D98(u32);
extern u32 func_00624DA4(u32);
extern u32 func_00624DB0(u32);
extern u32 func_00624FFC(u32);
extern u32 func_0062F854(u32);
extern u32 func_00630414(u32);
extern u32 func_00630458(u32);
extern u32 func_006315A4(u32);
extern u32 func_006318C0(u32);
extern u32 func_006319D4(u32);
extern u32 func_00631AE4(u32);
extern u32 func_00631CB0(u32);
extern u32 func_006353F0(u32);
extern u32 func_00671648(u32);
extern u32 func_006724EC(u32);
extern u32 func_00672E2C(u32);
extern u32 func_00674684(u32);
extern void func_00112CB0(void *, u32);

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001AEB6C
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001AEB6C(void *self, Q *src)
{
    u32 value = func_006168A8(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001AEB94
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001AEB94(void *self, Q *src)
{
    u32 value = func_006168E8(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001B0BF4
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001B0BF4(void *self, Q *src)
{
    u32 value = func_00616928(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001B2ED4
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001B2ED4(void *self, Q *src)
{
    u32 value = func_0061E05C(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001B2F40
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001B2F40(void *self, Q *src)
{
    u32 value = func_00617920(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001B78E4
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001B78E4(void *self, Q *src)
{
    u32 value = func_0061E1C0(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001BA1DC
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001BA1DC(void *self, Q *src)
{
    u32 value = func_00112E60(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001BA334
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001BA334(void *self, Q *src)
{
    u32 value = func_0061E06C(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001C0AC4
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001C0AC4(void *self, Q *src)
{
    u32 value = func_00611A7C(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001C1A78
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001C1A78(void *self, Q *src)
{
    u32 value = func_00611C98(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001C2120
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001C2120(void *self, Q *src)
{
    u32 value = func_00612CD4(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001C2278
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001C2278(void *self, Q *src)
{
    u32 value = func_00612E34(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001C239C
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001C239C(void *self, Q *src)
{
    u32 value = func_006125DC(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001C29CC
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001C29CC(void *self, Q *src)
{
    u32 value = func_00612F94(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001C29F4
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001C29F4(void *self, Q *src)
{
    u32 value = func_006130F4(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001C2A3C
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001C2A3C(void *self, Q *src)
{
    u32 value = func_00613254(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001C2BB4
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001C2BB4(void *self, Q *src)
{
    u32 value = func_006133B4(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001C2BDC
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001C2BDC(void *self, Q *src)
{
    u32 value = func_00671648(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001C2D68
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001C2D68(void *self, Q *src)
{
    u32 value = func_00631CB0(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001C3450
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001C3450(void *self, Q *src)
{
    u32 value = func_00610EDC(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001C3638
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001C3638(void *self, Q *src)
{
    u32 value = func_00674684(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001C3660
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001C3660(void *self, Q *src)
{
    u32 value = func_00613674(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001CDBEC
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001CDBEC(void *self, Q *src)
{
    u32 value = func_00624D98(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001CDC14
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001CDC14(void *self, Q *src)
{
    u32 value = func_00624DA4(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001CDDC8
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001CDDC8(void *self, Q *src)
{
    u32 value = func_00624DB0(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001D4228
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001D4228(void *self, Q *src)
{
    u32 value = func_006315A4(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001D4360
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001D4360(void *self, Q *src)
{
    u32 value = func_00630414(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001D4388
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001D4388(void *self, Q *src)
{
    u32 value = func_00624D74(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001D44E4
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001D44E4(void *self, Q *src)
{
    u32 value = func_006318C0(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001D469C
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001D469C(void *self, Q *src)
{
    u32 value = func_00630458(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001D46C4
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001D46C4(void *self, Q *src)
{
    u32 value = func_006319D4(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001D46EC
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001D46EC(void *self, Q *src)
{
    u32 value = func_00631AE4(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001D4954
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001D4954(void *self, Q *src)
{
    u32 value = func_006724EC(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001D497C
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001D497C(void *self, Q *src)
{
    u32 value = func_006353F0(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001D49A4
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001D49A4(void *self, Q *src)
{
    u32 value = func_0062F854(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001DB504
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001DB504(void *self, Q *src)
{
    u32 value = func_00624AD4(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001E1194
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001E1194(void *self, Q *src)
{
    u32 value = func_006142C8(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001E1220
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001E1220(void *self, Q *src)
{
    u32 value = func_00624FFC(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x001EDA44
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_001EDA44(void *self, Q *src)
{
    u32 value = func_00672E2C(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x004B07F0
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_004B07F0(void *self, Q *src)
{
    u32 value = func_002C4EB4(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x004B0884
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_004B0884(void *self, Q *src)
{
    u32 value = func_002022E8(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x004CBF78
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_004CBF78(void *self, Q *src)
{
    u32 value = func_002022F8(*(u32 *)src->field);
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x004CC01C
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_004CC01C(void *self, Q *src)
{
    u32 value = func_0061AC78(*(u32 *)((u8 *)src->field + 4));
    func_00112CB0(self, value);
    return 1;
}

/**
 * @brief Wrapper that decodes a field and forwards it through two calls.
 * @address 0x004CC044
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_004CC044(void *self, Q *src)
{
    u32 value = func_0061AD84(*(u32 *)((u8 *)src->field + 4));
    func_00112CB0(self, value);
    return 1;
}
