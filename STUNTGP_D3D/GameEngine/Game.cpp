#include "Game.h"
#include <math.h>
#include <string.h>

// TODO: update this based on currrent date and a compile-time define?

// FUN_42f1c0 is defined elsewhere; returns a float from an int argument (__cdecl).
float __cdecl FUN_42f1c0(int a1);

// FUN_461150 is defined elsewhere; best-effort signature based on the call site.
void __cdecl FUN_461150(int a1, int a2, int a3, int a4, int a5);

// Functions implemented later in this file.
void __fastcall FUN_44ee10(int *p);
void __fastcall FUN_44f4e0(void *thisptr);
void __fastcall FUN_44f1a0(void *thisptr, int unused, float p2, float p3, float p4, float p5, float p6, float p7, float p8, float p9, float p10, float p11, float p12, float p13, float p14, float p15, float p16, float p17);

float __cdecl FUN_42f1c0(int a1)
{
    return 0.0f;
}

void __cdecl FUN_461150(int a1, int a2, int a3, int a4, int a5)
{
    return;
}

// Stubs for functions not yet decompiled.
void __fastcall FUN_404310(int a1)
{
}
void FUN_412910(void)
{
}
void FUN_44f4c0(void)
{
    FUN_44ee10((int *)g_61c3e8);
    FUN_44f4e0((void *)g_61c3e8);
    FUN_44ee10((int *)g_61c468);
}
void __fastcall FUN_44ec00(int a1, int a2)
{
}

#if !defined(REGP_FIXES)
// GLOBAL: STUNTGP_D3D 0x4826a4
const char g_VERSION_DATE[] = "Nov 21 2000";

// GLOBAL: STUNTGP_D3D 0x482698
const char g_VERSION_TIME[] = "16:26:50";
#else
const char g_VERSION_DATE[] = __DATE__;

const char g_VERSION_TIME[] = __TIME__;
#endif

// GLOBAL: STUNTGP_D3D 0x4826b0
const char g_VERSION_FORMAT[] = "Version: %s - %s";

// GLOBAL: STUNTGP_D3D 0x612bf8
static char g_VERSION_STRING[255];

// FUNCTION: STUNTGP_D3D 0x442010
void GetGameBuildVersion()
{
    sprintf(g_VERSION_STRING, g_VERSION_FORMAT, g_VERSION_DATE, g_VERSION_TIME);
#if defined(SGP_DEBUG)
    OutputDebugString(g_VERSION_STRING);
#endif
    return;
}

// FUNCTION: STUNTGP_D3D 0x401000
void FUN_00401000(void)
{
    int *p = g_496990;

    memset(p, 0, 0x4e0 * sizeof(int));
    p = &g_496990[0x10];
    do
    {
        p[-0x10] = 0;
        *p = 0;
        p += 0x4e;
    } while ((int)p < 0x497d50);
}

// FUNCTION: STUNTGP_D3D 0x401d40
void FUN_401d40(void)
{
    if (g_612be8 != 2)
    {
        const int *v = (const int *)(*(int *)((char *)g_636448 + 0x44));
        g_498238 = *(const int *)((const char *)v + 0x34);
        g_498230 = *(const int *)((const char *)v + 0x2c);
        g_498234 = *(const int *)((const char *)v + 0x30);
    }
}

// FUNCTION: STUNTGP_D3D 0x4023d0
void FUN_4023d0(void)
{
    int *p = (int *)g_4722d0;
    p[0x31] = 0;
    p[0x32] = 0;
    p[0x33] = 0;
    p[0x35] = 0;
}

// FUNCTION: STUNTGP_D3D 0x4023f0
void FUN_4023f0(void)
{
    int *p = (int *)g_4722d0;
    p[0x36] = 0;
    p[0x37] = 0;
    p[0x38] = 0;
    p[0x41] = 0;
    p[0x42] = 0;
    p[0x43] = 0;
}

// FUNCTION: STUNTGP_D3D 0x402580
void FUN_402580(void)
{
    g_4722d0 = g_498248;
}

// FUNCTION: STUNTGP_D3D 0x401d70
void __fastcall FUN_401d70(float *param_1, int unused, float param_2)
{
    volatile float fVar[4];

    if (param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1 <= g_46e204)
    {
        fVar[1] = g_48267c * param_2;
        fVar[2] = g_482680 * param_2;
        *param_1 = g_482678 * param_2 + *param_1;
        param_1[1] = fVar[1] + param_1[1];
        param_1[2] = fVar[2] + param_1[2];
    }
}

// FUNCTION: STUNTGP_D3D 0x402590
int *__fastcall FUN_402590(int param_1)
{
    int *piVar1;
    int iVar2;

    iVar2 = 0;
    piVar1 = &g_498248[0x2b];
    do
    {
        if ((piVar1[-0x2b] == 1) && (param_1 == *piVar1))
        {
            return &g_498248[iVar2 * 0x1d3];
        }
        piVar1 = piVar1 + 0x1d3;
        iVar2 = iVar2 + 1;
    } while ((int)piVar1 < 0x49a024);
    return 0;
}

// FUNCTION: STUNTGP_D3D 0x4028f0
void __fastcall FUN_4028f0(int param_1, int param_2)
{
    int *p = (int *)g_4722d0;
    p[0x76] = param_1;
    p[0x77] = param_2;
}

// FUNCTION: STUNTGP_D3D 0x402ab0
void __stdcall FUN_402ab0(int param_1)
{
    int *p = (int *)g_4722d0;
    p[0x78] = 1;
    p[0x79] = param_1;
}

// FUNCTION: STUNTGP_D3D 0x411280
void __fastcall FUN_411280(int param_1)
{
    *(int *)(param_1 + 0x71e0) = 0;
}

// FUNCTION: STUNTGP_D3D 0x411330
void __fastcall FUN_411330(int param_1)
{
    *(int *)(param_1 + 0x7700) = 0;
    *(int *)(param_1 + 0x71e8) = 0;
}

// FUNCTION: STUNTGP_D3D 0x411410
void __fastcall FUN_411410(int param_1)
{
    *(int *)(param_1 + 0x71e4) = 0;
}

// FUNCTION: STUNTGP_D3D 0x4115c0
void FUN_4115c0(void)
{
    int *p = g_4d5bb8;
    *(int *)((char *)p + 0x7238) = *(int *)((char *)p + 0x1bb0);
    *(int *)((char *)p + 0x723c) = 0;
    *(int *)((char *)p + 0x7240) = 0;
}

// FUNCTION: STUNTGP_D3D 0x411880
void __fastcall FUN_411880(int param_1)
{
    *(int *)(param_1 + 0x7254) = 0;
}

// FUNCTION: STUNTGP_D3D 0x411890
void FUN_411890(void)
{
    int *p = g_4d5bb8;
    *(int *)((char *)p + 0x7248) = 1;
    *(int *)((char *)p + 0x724c) = 0;
}

// FUNCTION: STUNTGP_D3D 0x4118b0
void FUN_4118b0(void)
{
    int *p = g_4d5bb8;
    *(int *)((char *)p + 0x6db4) = 0;
    *(int *)((char *)p + 0x6da4) = 0;
    *(int *)((char *)p + 0x6eb4) = 0;
    *(int *)((char *)p + 0x6da8) = 0;
}

// FUNCTION: STUNTGP_D3D 0x41c710
void FUN_41c710(void)
{
    g_636428 = 0;
}

// FUNCTION: STUNTGP_D3D 0x41d170
void __fastcall FUN_41d170(int *param_1)
{
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
}

struct SGP_Block16
{
    int v[4];
};

// FUNCTION: STUNTGP_D3D 0x401e50
void FUN_401e50(void)
{
    int i;
    int *src;
    int *dst;

    src = (int *)((char *)g_624478 + 0x10);
    dst = g_4722d8;
    for (i = 0; i < g_6244a4; i++)
    {
        *(SGP_Block16 *)(dst + 0) = *(SGP_Block16 *)(src + 0);
        *(SGP_Block16 *)(dst + 4) = *(SGP_Block16 *)(src + 8);
        *(SGP_Block16 *)(dst + 8) = *(SGP_Block16 *)(src + 12);
        dst[12] = src[-3];
        dst[13] = 0;
        dst[14] = 0;
        src += 24;
        dst += 16;
    }
    g_499f90 = g_6244a4;
    g_499f94 = 0;
}

// FUNCTION: STUNTGP_D3D 0x403080
void FUN_403080(void)
{
    float *p = (float *)g_4722d0;

    p[0x31] = p[0x36] + p[0x31];
    p[0x32] = p[0x37] + p[0x32];
    p[0x33] = p[0x38] + p[0x33];
    p[0x31] = p[0x31] * g_46e234;
    p[0x32] = p[0x32] * g_46e234;
    p[0x33] = p[0x33] * g_46e234;
    p[0x35] = (float)sqrt((double)(p[0x31] * p[0x31] + (p[0x32] * p[0x32] + p[0x33] * p[0x33])));
    if ((float)fabs((double)p[0x31]) < g_46e230)
    {
        p[0x31] = 0.0f;
    }
    if ((float)fabs((double)p[0x32]) < g_46e230)
    {
        p[0x32] = 0.0f;
    }
    if ((float)fabs((double)p[0x33]) < g_46e230)
    {
        p[0x33] = 0.0f;
    }
}

// FUNCTION: STUNTGP_D3D 0x403180
void __fastcall FUN_403180(float param_1)
{
    float *q = *(float **)((char *)g_4722d0 + 0xac);

    param_1 = param_1 + q[0x8bf];
    q[0x8bf] = param_1;
    if (param_1 > g_46e248)
    {
        q[0x8bf] = 10000.0f;
        return;
    }
    if (param_1 < g_46e22c)
    {
        q[0x8bf] = 500.0f;
    }
}

// FUNCTION: STUNTGP_D3D 0x4031e0
void __fastcall FUN_4031e0(float param_1)
{
    float *q = *(float **)((char *)g_4722d0 + 0xac);

    q[0x8bc] = param_1 + q[0x8bc];
    if (q[0x8bc] < g_46e1ec)
    {
        q[0x8bc] = q[0x8bc] + g_46e1e8;
        return;
    }
    if (q[0x8bc] >= g_46e1e8)
    {
        q[0x8bc] = q[0x8bc] - g_46e1e8;
    }
}

// FUNCTION: STUNTGP_D3D 0x403240
void __fastcall FUN_403240(float param_1)
{
    float *q = *(float **)((char *)g_4722d0 + 0xac);

    q[0x8bb] = param_1 + q[0x8bb];
    if (q[0x8bb] < g_46e1ec)
    {
        q[0x8bb] = q[0x8bb] + g_46e1e8;
        return;
    }
    if (q[0x8bb] > g_46e1e8)
    {
        q[0x8bb] = q[0x8bb] - g_46e1e8;
    }
}

// FUNCTION: STUNTGP_D3D 0x403340
void FUN_403340(void)
{
    float *p = (float *)g_4722d0;

    p[2] = p[2] - (*(float **)((char *)p + 0xac))[0x8c6];
    p[3] = p[3] - (*(float **)((char *)p + 0xac))[0x8c7];
    p[4] = p[4] - (*(float **)((char *)p + 0xac))[0x8c8];
    p[0xa] = p[0xa] - (*(float **)((char *)p + 0xac))[0x8c6];
    p[0xb] = p[0xb] - (*(float **)((char *)p + 0xac))[0x8c7];
    p[0xc] = p[0xc] - (*(float **)((char *)p + 0xac))[0x8c8];
    p[2] = (*(float **)((char *)p + 0xac))[0x8c2] + p[2];
    p[3] = (*(float **)((char *)p + 0xac))[0x8c3] + p[3];
    p[4] = (*(float **)((char *)p + 0xac))[0x8c4] + p[4];
    p[0xa] = (*(float **)((char *)p + 0xac))[0x8c2] + p[0xa];
    p[0xb] = (*(float **)((char *)p + 0xac))[0x8c3] + p[0xb];
    p[0xc] = (*(float **)((char *)p + 0xac))[0x8c4] + p[0xc];
}

// FUNCTION: STUNTGP_D3D 0x403420
void FUN_403420(void)
{
    float *p = (float *)g_4722d0;

    p[0x1e] = (p[0x1e] - (p[0x31] * p[0x1f] + p[0x32] * p[0x20] + p[0x33] * p[0x21]) * g_46e24c) * g_46e1d8;
}

// FUNCTION: STUNTGP_D3D 0x403650
void __fastcall FUN_403650(int param_1)
{
    int *p = (int *)g_4722d0;
    double v;

    v = (double)p[0x6f];
    if (v < g_46e254)
    {
        p[0x6f] += param_1;
    }
}

// FUNCTION: STUNTGP_D3D 0x403770
void __fastcall FUN_403770(int param_1)
{
    float *q = (float *)param_1;
    float *p = (float *)g_4722d0;

    if (*(int *)(param_1 + 0x1ba8) != 0)
    {
        p[0xa] = ((q[0x8b7] + q[0x6eb]) - p[0xa]) * g_46e258 + p[0xa];
        p[0xb] = ((q[0x8b8] + q[0x6ec]) - p[0xb]) * g_46e258 + p[0xb];
        p[0xc] = ((q[0x8b9] + q[0x6ed]) - p[0xc]) * g_46e258 + p[0xc];
    }
}

// FUNCTION: STUNTGP_D3D 0x403800
float *__fastcall FUN_403800(int param_1)
{
    float *pfVar1;
    float *pfVar8;
    float *p = (float *)g_4722d0;
    float *q = (float *)param_1;
    float fVar2;
    float fVar3;
    float fVar4;
    float fVar5;
    float fVar6;
    float fVar7;

    if ((g_499f90 == 1) || (*(int *)(param_1 + 0x1ba8) != 1))
    {
        return (float *)&g_4722d8;
    }
    pfVar1 = *(float **)((char *)p + 0x1cc);
    if (pfVar1 == NULL)
    {
        return (float *)&g_4722d8;
    }
    pfVar8 = pfVar1 + 0x10;
    if ((float *)&g_4722d8 + g_499f90 * 0x10 <= pfVar8)
    {
        pfVar8 = (float *)&g_4722d8;
    }
    fVar2 = *pfVar1 - q[0x6eb];
    fVar7 = pfVar1[1] - q[0x6ec];
    fVar6 = pfVar1[2] - q[0x6ed];
    fVar5 = *pfVar8 - q[0x6eb];
    fVar4 = pfVar8[1] - q[0x6ec];
    fVar3 = pfVar8[2] - q[0x6ed];
    if (fVar5 * fVar5 + fVar4 * fVar4 + fVar3 * fVar3 < fVar2 * fVar2 + fVar7 * fVar7 + fVar6 * fVar6)
    {
        return pfVar8;
    }
    return pfVar1;
}

// FUNCTION: STUNTGP_D3D 0x404360
void FUN_404360(void)
{
    float *p = (float *)g_4d5bb8;
    float *q;
    float fVar1;
    int iVar3;

    if (*(int *)((char *)g_4d5bb8 + 0x2304) == 0)
    {
        return;
    }
    iVar3 = *(int *)((char *)g_4d5bb8 + 0x24ac) + 1;
    if (iVar3 < g_612d10)
    {
        q = (float *)g_612d14[iVar3];
    }
    else
    {
        q = p;
    }
    fVar1 = (p[0x8ec] - q[0x8ec]) * g_60f010;
    fVar1 = fVar1 * g_46e294;
    if ((fVar1 <= g_46e1ec) || (fVar1 >= g_46e290) || (q[0x73c] + g_46e2b8 <= p[0x73c]) || (p[0x73c] <= g_46e2b4))
    {
        p[0x8bf] = p[0x8bf] - g_46e298;
    }
    else
    {
        p[0x8bf] = p[0x8bf] + g_46e220;
    }
    if (p[0x8bf] < g_46e2b0)
    {
        p[0x8bf] = 600.0f;
        return;
    }
    if (p[0x8bf] > g_46e2ac)
    {
        p[0x8bf] = 2500.0f;
    }
}

// FUNCTION: STUNTGP_D3D 0x411da0
int __fastcall FUN_411da0(int param_1, int param_2)
{
    int iVar2;
    int *p;
    unsigned int uVar3;

    iVar2 = 0;
    p = g_474290;
    if (g_474290[0] != param_1)
    {
        do
        {
            p = p + 1;
            iVar2 = iVar2 + 1;
        } while (*p != param_1);
    }
    uVar3 = iVar2 + param_2;
    if (uVar3 > 0x17)
    {
        uVar3 = 0x17;
    }
    return g_474290[uVar3];
}

// FUNCTION: STUNTGP_D3D 0x4163e0
void __fastcall FUN_4163e0(int param_1, int unused, float param_2)
{
    int iVar1;
    float fVar2;

    fVar2 = param_2;
    fVar2 = fVar2 * g_46e1e4;
    iVar1 = (int)fVar2;
    if (iVar1 >= *(int *)(param_1 + 0x2260))
    {
        *(int *)(param_1 + 0x2260) = iVar1;
    }
    *(int *)(param_1 + 0x2268) = 0x1e;
    *(float *)(param_1 + 0x2264) = param_2 + param_2;
}

// FUNCTION: STUNTGP_D3D 0x4166f0
void FUN_4166f0(void)
{
    int iVar1;
    int iVar2;
    int iVar4;

    iVar4 = (int)g_4d5bb8;
    iVar1 = *(int *)(*(int *)(iVar4 + 0x26b0) + 0x48 + *(int *)(*(int *)(iVar4 + 0x26b0) + 0x5c) * 4);
    if (*(int *)(iVar4 + 0x226c) == 0)
    {
        if (*(int *)(iVar4 + 0x328c) == 1)
        {
            *(short *)(iVar1 + 0x4c0) = 0;
        }
        if (*(int *)(iVar4 + 0x33cc) == 1)
        {
            *(short *)(iVar1 + 0x500) = 0;
            return;
        }
    }
    else if (*(int *)(iVar4 + 0x328c) == 1)
    {
        iVar2 = *(int *)(iVar1 + 0x4c8);
        *(short *)(iVar1 + 0x4c0) = 1;
        *(int *)(iVar2 + 0x10) = *(int *)(iVar4 + 0x32b0);
        *(int *)(iVar2 + 0x14) = *(int *)(iVar4 + 0x32b4);
        *(int *)(iVar2 + 0x18) = *(int *)(iVar4 + 0x32b8);
        if (*(int *)(iVar4 + 0x33cc) == 1)
        {
            *(short *)(iVar1 + 0x500) = 1;
            iVar1 = *(int *)(iVar1 + 0x508);
            *(int *)(iVar1 + 0x10) = *(int *)(iVar4 + 0x33f0);
            *(int *)(iVar1 + 0x14) = *(int *)(iVar4 + 0x33f4);
            *(int *)(iVar1 + 0x18) = *(int *)(iVar4 + 0x33f8);
        }
    }
}

// FUNCTION: STUNTGP_D3D 0x4167a0
void __fastcall FUN_4167a0(int param_1)
{
    int iVar1;
    volatile float fVar2;
    unsigned int uVar3;
    float *pfVar4;

    iVar1 = *(int *)(*(int *)((int)g_4d5bb8 + 0x26b0) + 0x48);
    pfVar4 = (float *)(*(int *)(iVar1 + 0x2c + param_1 * 0x40) + 4);
    uVar3 = (unsigned int)*(unsigned short *)(iVar1 + param_1 * 0x40 + 0x26);
    if (uVar3 != 0)
    {
        do
        {
            fVar2 = *pfVar4 + g_46e280;
            *pfVar4 = fVar2;
            if (g_46e264 < fVar2)
            {
                *pfVar4 = fVar2 - g_46e264;
            }
            pfVar4 = pfVar4 + 4;
            uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
    }
}

// FUNCTION: STUNTGP_D3D 0x416ea0
void __fastcall FUN_416ea0(int param_1)
{
    float fVar1;

    fVar1 = g_48266c;
    fVar1 = fVar1 * g_46e574;
    *(int *)(param_1 + 4) = 3;
    *(int *)(param_1 + 0x88) = 0;
    *(int *)(param_1 + 0x80) = 0;
    *(int *)(param_1 + 0x98) = 0x60;
    *(float *)(param_1 + 0x6c) = fVar1;
    *(int *)(param_1 + 0x78) = 2;
    *(int *)(param_1 + 0x74) = 0x1e;
    *(int *)(param_1 + 0x68) = 0x3c23d70a;
    *(int *)(param_1 + 0x7c) = 1;
    *(int *)(param_1 + 0x9c) = 0x3f000000;
    *(int *)(param_1 + 0xa0) = 0x40c00000;
    *(int *)(param_1 + 0xa4) = 0x41400000;
    *(int *)(param_1 + 0xac) = 0x43000000;
    *(int *)(param_1 + 0xb0) = 0x3f199999;
    *(int *)(param_1 + 0xb4) = 0x41400000;
    *(int *)(param_1 + 0x8c) = 0x182010;
}

// FUNCTION: STUNTGP_D3D 0x401030
void FUN_401030(float param_1, float param_2)
{
    int *p = (int *)g_496990;
    int iVar2 = 0;
    int iVar1 = p[0];

    while (true)
    {
        if (iVar1 != 1)
        {
            p[0x35] = 2;
            p[0x2f] = 0x43800000;
            p[0x30] = 0x43800000;
            p[4] = 0x18;
            p[0xb] = 0x1e;
            p[9] = 0xbf000000;
            *(float *)&p[5] = FUN_42f1c0(0x41700000);
            *(float *)&p[6] = FUN_42f1c0(0x40f00000) - g_46e1dc;
            p[0x1c] = 0;
            p[0x19] = 0x41000000;
            p[0x1a] = 0;
            p[0x1b] = 0x41700000;
            p[0x14] = 0;
            p[0x11] = 0x3dcccccd;
            p[0x12] = 0x40c00000;
            p[0x13] = 0x41700000;
            p[0x15] = 0x437f0000;
            p[0x16] = 0x41100000;
            p[0x17] = 0x41700000;
            p[0x23] = 0xffffffff;
            p[0] = 1;
            p[2] = 0;
            p[10] = 0;
            p[0x10] = 0;
            p[0x26] = 0;
            p[0xd] = 0;
            p[0x36] = 0x58;
            p[0x2b] = p[4];
            p[0x37] = 0;
            p[0x38] = 0;
            p[0x3b] = 0x3f800000;
            p[0x3c] = 0x3f800000;
            *(float *)&p[0x39] = g_46e1d8 * *(float *)&p[0x2f];
            *(float *)&p[0x3a] = g_46e1d8 * *(float *)&p[0x30];
            *(float *)&p[0x2c] = g_46e1d4 - *(float *)&p[0x39];
            *(float *)&p[0x2d] = g_46e1d0 - *(float *)&p[0x3a];
            p[0x2e] = 0x3f800000;
            *(float *)&p[0x2c] = param_1 - *(float *)&p[0x39];
            *(float *)&p[0x2d] = param_2 - *(float *)&p[0x3a];
            return;
        }
        iVar2 = iVar2 + 1;
        if (0xf < iVar2)
        {
            break;
        }
        iVar1 = p[0x4e];
        p = p + 0x4e;
    }
    return;
}

// FUNCTION: STUNTGP_D3D 0x4011f0
void FUN_004011f0(void)
{
    if (g_497d10 != 0)
    {
        g_497d10 = g_497d10 - 1;
        if (g_497d10 == 0)
        {
            FUN_461150(0, g_497d18, 0xffffff01, 0, 0);
        }
    }
    return;
}

// FUNCTION: STUNTGP_D3D 0x4038c0
void __fastcall FUN_4038c0(int param_1)
{
    float *p = (float *)g_4722d0;
    float *pfVar1;
    float fVar2;
    float fVar3;
    float fVar4;
    int iType;

    if (p[0x67] < g_46e264)
    {
        return;
    }
    pfVar1 = *(float **)((char *)p + 0x1cc);
    iType = *(int *)((char *)pfVar1 + 0x34);
    if (iType == 0)
    {
        FUN_402ab0(*(int *)&pfVar1[0xc]);
        return;
    }
    if (iType == 1)
    {
        fVar4 = pfVar1[0] - *(float *)(param_1 + 0x1bac);
        fVar3 = pfVar1[1] - *(float *)(param_1 + 0x1bb0);
        fVar2 = pfVar1[2] - *(float *)(param_1 + 0x1bb4);
        fVar2 = (float)sqrt((double)(fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2)) * g_46e260 * g_46e220;
    }
    else if (iType == 2)
    {
        fVar2 = pfVar1[0] - *(float *)(param_1 + 0x1bac);
        fVar4 = pfVar1[1] - *(float *)(param_1 + 0x1bb0);
        fVar3 = pfVar1[2] - *(float *)(param_1 + 0x1bb4);
        fVar2 = (float)sqrt((double)(fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3)) * g_46e260 * g_46e25c;
    }
    else
    {
        return;
    }
    if (fVar2 > g_46e264)
    {
        fVar2 = 1.0f;
    }
    fVar2 = fVar2 * pfVar1[0xc];
    FUN_402ab0(*(int *)&fVar2);
}

// FUNCTION: STUNTGP_D3D 0x403e80
void FUN_403e80(void)
{
    float *p;
    float *q;
    float fVar1;

    FUN_4031e0(0.5f);
    p = (float *)g_4722d0;
    if ((float)fabs((double)(p[0x2c] - g_46e2a0)) > g_46e280)
    {
        fVar1 = p[0x2c];
        if (fVar1 <= g_46e2a0)
        {
            fVar1 = fVar1 + g_46e294;
        }
        else
        {
            fVar1 = fVar1 - g_46e294;
        }
        FUN_402ab0(*(int *)&fVar1);
    }
    q = *(float **)((char *)g_4722d0 + 0xac);
    if (q[0x8bb] > g_46e29c)
    {
        q[0x8bb] = q[0x8bb] - g_46e230;
    }
    if (q[0x8bf] > g_46e22c)
    {
        q[0x8bf] = q[0x8bf] - g_46e298;
    }
}

// FUNCTION: STUNTGP_D3D 0x4051e0
void FUN_4051e0(void)
{
    int *p = (int *)g_4722d0;

    p[0x74] = 10;
    p[0x75] = 1;
    p[1] = *(volatile int *)&p[0x74];
    FUN_4028f0((int)g_4722d8, 10);
}

// FUNCTION: STUNTGP_D3D 0x405350
void FUN_405350(void)
{
    int *p = (int *)g_4d5bb8;

    p[0x993] = 0;
    p[0x994] = 0;
    p[0x991] = 0;
    p[0x992] = 0;
}

// FUNCTION: STUNTGP_D3D 0x4057e0
void __fastcall FUN_4057e0(int param_1, float *param_2)
{
    float *q = (float *)param_1;

    *param_2 = ((g_46e264 - q[0x998]) * g_60f2fc + g_46e264) * *param_2;
}

// FUNCTION: STUNTGP_D3D 0x405800
void __fastcall FUN_405800(int param_1, float *param_2)
{
    float *q = (float *)param_1;

    *param_2 = ((g_46e264 - q[0x998]) * g_60f2f8 + g_46e264) * *param_2;
}

// FUNCTION: STUNTGP_D3D 0x405820
void __fastcall FUN_405820(int param_1, float *param_2)
{
    float *q = (float *)param_1;

    *param_2 = ((g_46e264 - q[0x998]) * g_60f2f4 + g_46e264) * *param_2;
}

// FUNCTION: STUNTGP_D3D 0x405860
void __fastcall FUN_405860(int param_1, float *param_2)
{
    float *q = (float *)param_1;

    *param_2 = (g_46e264 - q[0x998]) * g_60f308 + *param_2;
}

// FUNCTION: STUNTGP_D3D 0x405880
void __fastcall FUN_405880(int param_1)
{
    float *f = (float *)param_1;
    int *i = (int *)param_1;

    if (f[0x6e3] > g_60f30c)
    {
        i[0x7c3] = 3;
        return;
    }
    if (f[0x6e3] > g_60f310)
    {
        i[0x7c3] = 2;
        return;
    }
    if (f[0x6e3] > g_60f314)
    {
        i[0x7c3] = 1;
        return;
    }
    i[0x7c3] = 0;
}

// FUNCTION: STUNTGP_D3D 0x405b50
void FUN_405b50(void)
{
    int *p = (int *)g_4d5bb8;
    unsigned int uVar2;
    float fVar1;

    uVar2 = (unsigned int)p[0x999] + 1;
    p[0x999] = uVar2;
    fVar1 = *(float *)((char *)p + 0x1cf0);
    if ((float)fabs((double)fVar1) > g_46e2b8)
    {
        if (uVar2 < 0x78)
        {
            return;
        }
        if (p[0x7c4] == 0)
        {
            p[0x7c4] = 2;
            p[0x999] = 0;
            return;
        }
    }
    else
    {
        if (*(float *)((char *)p + 0x1cf8) <= g_46e230)
        {
            return;
        }
        if (uVar2 <= 0x12c)
        {
            return;
        }
        p[0x7c4] = (-(unsigned int)(p[0x7c4] != 0) & 0xfffffffe) + 2;
    }
    p[0x999] = 0;
}

// FUNCTION: STUNTGP_D3D 0x406270
void FUN_406270(void)
{
    char *p = (char *)g_4d5bb8;
    float fVar1;
    float *pfVar2;
    int iVar3;

    if (*(int *)(p + 0x1fd8) == 0)
    {
        return;
    }
    fVar1 = *(float *)(p + 0x1cf0);
    iVar3 = 4;
    pfVar2 = (float *)(p + 0x1fe4);
    do
    {
        iVar3 = iVar3 - 1;
        *pfVar2 = (fVar1 - *pfVar2) * g_46e1d8 + *pfVar2;
        pfVar2 = pfVar2 + 0x26;
    } while (iVar3 != 0);
}

// FUNCTION: STUNTGP_D3D 0x4064c0
int FUN_4064c0(void)
{
    float *p = (float *)g_4d5bb8;

    if (p[0x95d] * p[0x3dd] < p[0x95c])
    {
        return 1;
    }
    return 0;
}

// FUNCTION: STUNTGP_D3D 0x4064f0
void FUN_4064f0(void)
{
    float *p = (float *)g_4d5bb8;
    float *q;
    float fVar1;

    q = (float *)g_612d18[*(int *)((char *)p + 0x24ac)];
    if (q == NULL)
    {
        return;
    }
    fVar1 = p[0x98e] - q[0x98e];
    if ((fVar1 <= g_46e1ec) || (fVar1 >= g_46e314))
    {
        return;
    }
    fVar1 = fVar1 * g_46e310;
    fVar1 = fVar1 * fVar1;
    if (fVar1 < g_46e230)
    {
        fVar1 = 0.0f;
    }
    if (p[0x99b] < g_46e1ec)
    {
        fVar1 = (g_46e264 - fVar1) + p[0x99b];
        if (fVar1 <= g_46e1ec)
        {
            if (fVar1 < g_46e348)
            {
                fVar1 = g_46e348;
            }
        }
        else
        {
            fVar1 = 0.0f;
        }
    }
    else
    {
        fVar1 = p[0x99b] - (g_46e264 - fVar1);
        if (fVar1 >= g_46e1ec)
        {
            if (fVar1 > g_46e264)
            {
                fVar1 = g_46e264;
            }
        }
        else
        {
            fVar1 = 0.0f;
        }
    }
    if ((float)fabs((double)fVar1) < p[0x99b])
    {
        p[0x99b] = fVar1;
    }
}

// FUNCTION: STUNTGP_D3D 0x406e80
void FUN_406e80(void)
{
    char *p = (char *)g_4d5bb8;

    p[0x22aa] = 0;
    p[0x22ab] = 0;
    p[0x22ac] = 0;
    p[0x22ad] = 0;
}

// FUNCTION: STUNTGP_D3D 0x406ff0
void FUN_406ff0(void)
{
    *(int *)((char *)g_4d5bb8 + 0x2678) = 0;
}

// FUNCTION: STUNTGP_D3D 0x407000
void FUN_407000(void)
{
    *(int *)((char *)g_4d5bb8 + 0x2674) = 0;
}

// FUNCTION: STUNTGP_D3D 0x44ee10
void __fastcall FUN_44ee10(int *p)
{
    p[0] = 0x3f800000;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0x3f800000;
    p[6] = 0;
    p[7] = 0;
    p[8] = 0;
    p[9] = 0;
    p[10] = 0x3f800000;
    p[11] = 0;
    p[12] = 0;
    p[13] = 0;
    p[14] = 0;
    p[15] = 0x3f800000;
}

// FUNCTION: STUNTGP_D3D 0x44f1a0
void __fastcall FUN_44f1a0(void *thisptr, int unused, float p2, float p3, float p4, float p5, float p6, float p7, float p8, float p9, float p10, float p11, float p12, float p13, float p14, float p15, float p16, float p17)
{
    float *m = (float *)thisptr;
    int k;
    for (k = 0; k < 4; k++) {
        float *pp = m + 4 * k;
        float a = pp[0];
        float b = pp[1];
        float c = pp[2];
        float d = pp[3];
        float t0 = p14 * d + p2 * a + p10 * c + p6 * b;
        float t1 = p15 * d + p3 * a + p11 * c + p7 * b;
        float t2 = p16 * d + p4 * a + p12 * c + p8 * b;
        float t3 = p17 * d + p5 * a + p13 * c + p9 * b;
        pp[0] = t0;
        pp[1] = t1;
        pp[2] = t2;
        pp[3] = t3;
    }
}

// FUNCTION: STUNTGP_D3D 0x44f4e0
void __fastcall FUN_44f4e0(void *thisptr)
{
    char *g = (char *)g_4722d0;
    float fVar7 = *(float *)(g + 0xb8) * 4096.0f;
    float fVar3 = *(float *)(g + 0xb0);
    float fVar4 = *(float *)(g + 0xb4);
    float fVar5 = *(float *)(g + 0xbc);
    float fVar6 = *(float *)(g + 0xc0);
    float fVar1 = *(float *)(g + 0xbc);
    float fVar2 = *(float *)(g + 0xc0);

    FUN_44ee10((int *)thisptr);

    fVar3 = fVar3 + fVar3;

    FUN_44f1a0(thisptr, 0,
        1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f,
        (fVar5 - fVar1) / fVar3, (fVar6 - fVar2) / fVar3,
        1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f);

    FUN_44f1a0(thisptr, 0,
        fVar3 / (fVar5 + fVar1), 0.0f, 0.0f, 0.0f, 0.0f,
        fVar3 / (fVar6 + fVar2), 0.0f, 0.0f, 0.0f, 0.0f,
        1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f);

    fVar1 = fVar7 - fVar4;

    FUN_44f1a0(thisptr, 0,
        1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f,
        fVar7 / fVar1, 1.0f, 0.0f, 0.0f,
        -(fVar7 * fVar4) / fVar1, 0.0f);

    g_61c538 = *(int *)((char *)thisptr + 0x38);
    g_61c534 = 1.0f / *(float *)((char *)thisptr + 0x28);
}


// FUNCTION: STUNTGP_D3D 0x401de0
void FUN_401de0(void)
{
    g_497f20 = 0.0f;
    g_497f24 = 125.0f;
    g_497f28 = -12500.0f;
    g_497f70 = 0.0f;
    g_497f74 = 0.0f;
    g_497f78 = 0.0f;
    g_497f80 = 1.0f;
    g_497f84 = 100.0f;
    FUN_44ee10((int *)0x472210);
    FUN_44ee10((int *)0x472250);
    FUN_44ee10((int *)0x472290);
}

// FUNCTION: STUNTGP_D3D 0x4026e0
void __fastcall FUN_4026e0(int param_1, int param_2)
{
    g_498248[param_1 * 0x1d3 + 0x2b] = param_2;
    g_498248[param_1 * 0x1d3] = 1;
    FUN_404310(param_2);
}

// FUNCTION: STUNTGP_D3D 0x402710
void FUN_402710(void)
{
    int *p;

    p = g_498248;
    do
    {
        *p = 0;
        p += 0x1d3;
    } while ((int)p < 0x499f78);
    switch (g_576be0)
    {
    case 0:
        FUN_4026e0(0, (int)(g_49a1f8 + g_60d754 * 0x7724));
        break;
    case 1:
    case 2:
        FUN_4026e0(0, (int)(g_49a1f8 + g_60d754 * 0x7724));
        FUN_4026e0(1, (int)(g_49a1f8 + g_60d758 * 0x7724));
        break;
    case 3:
        FUN_4026e0(0, (int)(g_49a1f8 + g_60d754 * 0x7724));
        FUN_4026e0(1, (int)(g_49a1f8 + g_60d758 * 0x7724));
        FUN_4026e0(2, (int)(g_49a1f8 + g_60d75c * 0x7724));
        break;
    case 4:
        FUN_4026e0(0, (int)(g_49a1f8 + g_60d754 * 0x7724));
        FUN_4026e0(1, (int)(g_49a1f8 + g_60d758 * 0x7724));
        FUN_4026e0(2, (int)(g_49a1f8 + g_60d75c * 0x7724));
        FUN_4026e0(3, (int)(g_49a1f8 + g_60d760 * 0x7724));
        break;
    }
    FUN_402580();
}

// FUNCTION: STUNTGP_D3D 0x4028d0
void __fastcall FUN_4028d0(int param_1)
{
    int *p = (int *)g_4722d0;

    p[1] = param_1;
    p[0x1e] = 0;
    p[0x69] = 300;
    FUN_412910();
}

// FUNCTION: STUNTGP_D3D 0x402a80
void FUN_402a80(void)
{
    int *p = (int *)g_4722d0;

    if (p[0x78] == 0)
    {
        return;
    }
    p[0x2c] = p[0x79];
    *(volatile int *)&p[0x78] = 0;
    FUN_44f4c0();
}

// FUNCTION: STUNTGP_D3D 0x402f60
void FUN_402f60(void)
{
    int *pi = (int *)g_4722d0;
    float *pf = (float *)g_4722d0;
    int t;

    pf[0x3d] = pf[0x41] + pf[0x3d];
    pf[0x3e] = pf[0x42] + pf[0x3e];
    pf[0x3f] = pf[0x43] + pf[0x3f];
    t = (int)(pf[0x3d] * g_46e240);
    pi[0x3a] = (pi[0x3a] - t) & 0x1ffffff;
    t = (int)(pf[0x3e] * g_46e240);
    pi[0x3b] = (pi[0x3b] - t) & 0x1ffffff;
    t = (int)(pf[0x3f] * g_46e238);
    pi[0x3c] = t & 0x1ffffff;
    pf[0x3d] = pf[0x3d] * g_46e234;
    pf[0x3e] = pf[0x3e] * g_46e234;
    if ((float)fabs((double)pf[0x3d]) < g_46e230)
    {
        pf[0x3d] = 0.0f;
    }
    if ((float)fabs((double)pf[0x3e]) < g_46e230)
    {
        pf[0x3e] = 0.0f;
    }
    if ((float)fabs((double)pf[0x3f]) < g_46e230)
    {
        pf[0x3f] = 0.0f;
    }
}

// FUNCTION: STUNTGP_D3D 0x4032a0
void FUN_4032a0(void)
{
    int local[4];
    int q;

    *(float *)(local + 0) = 0.0f;
    *(float *)(local + 1) = 0.0f;
    q = *(int *)((char *)g_4722d0 + 0xac);
    local[2] = *(int *)((char *)q + 0x22fc);
    FUN_44ec00(*(int *)((char *)g_4722d0 + 0xac) + 0x22ec, (int)local);
    q = *(int *)((char *)g_4722d0 + 0xac);
    { int *r = (int *)((char *)q + 0x22cc);
    r[0] = local[0];
    r[1] = local[1];
    r[2] = local[2];
    r[3] = local[3]; }
}
