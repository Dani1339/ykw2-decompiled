#ifndef CTR_Y2R_H
#define CTR_Y2R_H

#include "types.h"

#ifdef __cplusplus
extern "C"
{
#endif

        typedef struct
        {
                u32 unk_00;
                u32 unk_04;
                f32 value;
        } Y2rGlobalState;

        extern Y2rGlobalState unk_00815090;

        typedef struct
        {
                u8 pad[0xDCC];
                u8 flag;
        } Y2rContext;

        typedef struct
        {
                u8 pad[0x48];
                u16 flag;
        } Y2rSubContext;

        typedef struct
        {
                u8 pad[0x2180];
                Y2rSubContext sub;
        } Y2rObject;

        typedef struct
        {
                u32 field_524;
                u32 field_528;
                u32 unk_52C;
                u32 field_530;
                u32 field_534;
                u32 field_538;
                u32 field_53C;
                u32 field_540;
                u32 field_544;
                u32 field_548;
                u32 field_54C;
                u32 field_550;
                u32 field_554;
                u32 field_558;
                u32 field_55C;
                u32 field_560;
                u32 field_564;
                u32 field_568;
                u32 field_56C;
                u8 flag_570;
                u8 flag_571;
                u8 flag_572;
                u8 flag_573;
        } Y2rChannelState;

        typedef struct
        {
                u8 pad[0x524];
                Y2rChannelState state;
        } Y2rDevice;

        extern Y2rContext unk_008661EC;

        /* Method chaining wrapper invoking func_0014A06C */
        void *func_00112D8C(void *self);               /* 0x00112D8C */

        /* Returns u16 at offset +8648 */
        u16 func_00112E60(const Y2rObject *y2rObject); /* 0x00112E60 */

        /* Invokes func_00136154(&unk_0086A0A4) and returns 1 */
        s32 func_001137C0(void);                       /* 0x001137C0 */

        /* Returns bit 3 flag from unk_008661EC */
        u32 func_00113F58(void);                       /* 0x00113F58 */

        /* Returns float value at offset +8 of unk_00815090 */
        f32 func_00113F70(void);                       /* 0x00113F70 */

        /* Y2R leaf/configuration routines */
        void func_00112CB0(void *obj, u32 value);       /* 0x00112CB0 */
        void func_00112CD0(void *obj, u32 index, u32 value); /* 0x00112CD0 */
        u32 func_00112CDC(void *obj, u32 value);        /* 0x00112CDC */
        void func_00112D58(void *obj, u32 value);       /* 0x00112D58 */
        u32 func_00112E70(void *obj, void *out);        /* 0x00112E70 */
        void func_00113650(void);                       /* 0x00113650 */
        void func_00113684(void);                       /* 0x00113684 */
        void func_001136BC(void);                       /* 0x001136BC */
        u32 func_001137D8(void *obj);                   /* 0x001137D8 */
        u64 func_00113878(u32 value);                   /* 0x00113878 */
        u32 func_00113F18(void *obj);                   /* 0x00113F18 */
        void func_00113F80(void);                       /* 0x00113F80 */
        void func_00112B08(void *obj);                  /* 0x00112B08 */
        void func_00112F58(void *obj, u32 size);        /* 0x00112F58 */
        u32 func_00113740(void);                        /* 0x00113740 */
        u32 func_00113808(void);                        /* 0x00113808 */
        void func_001128F8(void *obj, u32 a, u32 b, u32 c, u32 d); /* 0x001128F8 */
        u32 func_00112DA0(void *obj, u32 a, u32 b, u32 c, u32 d);  /* 0x00112DA0 */
        u32 func_00112B84(void *obj, u32 a, u32 b, u32 c, u32 d, u32 e); /* 0x00112B84 */
        u32 func_0011298C(void *obj, u32 a, u32 b, u32 c); /* 0x0011298C */
        u32 func_001130CC(void *obj, u32 mode, u32 value, u32 arg3); /* 0x001130CC */
        u32 func_001138FC(void);                        /* 0x001138FC */
        u32 func_00113A84(void);                        /* 0x00113A84 */

#ifdef __cplusplus
}
#endif

#endif /* CTR_Y2R_H */
