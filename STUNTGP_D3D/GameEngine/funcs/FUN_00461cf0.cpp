#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x461cf0
bool FUN_00461cf0(void)
{
    int iVar1;
    unsigned int uVar2;
    unsigned char caps[0x60];
    unsigned char format[0x10];
    unsigned char extra[4];
    unsigned int desc[5];
    int *ds;
    int *vt;
    int *dsb;
    int *vtb;

    ds = *(int **)0x62e0b0;
    vt = *(int **)ds;
    *(unsigned int *)caps = 0x60;
    desc[0] = 0x14;
    desc[1] = 0x11;
    desc[2] = 0;
    desc[3] = 0;
    desc[4] = 0;
    iVar1 = ((int (__fastcall *)(int *, unsigned int *, int *, int))*(void **)((char *)vt + 0xc))(
        ds, desc, (int *)0x62e114, 0);
    if (iVar1 != 0) {
        return false;
    }
    iVar1 = ((int (__fastcall *)(int *, unsigned char *))*(void **)((char *)vt + 0x10))(ds, caps);
    if (iVar1 != 0) {
        return false;
    }
    if (*(unsigned int *)(caps + 0x2c) < 8) {
        *(int *)0x4897ac = 0;
        *(int *)0x4897b0 = 0;
    }
    dsb = *(int **)0x62e114;
    vtb = *(int **)dsb;
    iVar1 = ((int (__fastcall *)(int *, unsigned char *, int, unsigned char *))*(void **)((char *)vtb + 0x14))(
        dsb, format, 0x12, extra);
    if (iVar1 == 0) {
        *(unsigned int *)(format + 4) = *(unsigned int *)0x489794;
        *(unsigned short *)format = 1;
        iVar1 = (-(unsigned int)((*(unsigned int *)(caps + 4) & 8) != 0) & 8) + 8;
        uVar2 = (int)((unsigned int)*(unsigned short *)(format + 2) * iVar1) >> 3;
        *(unsigned short *)(format + 0xc) = (unsigned short)uVar2;
        *(unsigned short *)(format + 0xe) = (unsigned short)iVar1;
        *(int *)(format + 8) = (uVar2 & 0xffff) * *(int *)0x489794;
        iVar1 = ((int (__fastcall *)(int *, unsigned char *))*(void **)((char *)vtb + 0x38))(dsb, format);
        return iVar1 == 0;
    }
    return false;
}
