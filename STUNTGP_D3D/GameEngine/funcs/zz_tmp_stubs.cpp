// Temporary build stubs for pending dependencies (not committed).

#include "../Game.h"
#include "funcs.h"

// Ghidra type definitions
typedef unsigned char undefined;
typedef unsigned short undefined2;
typedef unsigned int undefined4;

// Externs needed by stubs
extern char *PTR_DAT_004722d0;
extern int DAT_00498248;
extern int DAT_004722d8;

void __fastcall FUN_00432e00(unsigned int *param_1)
{
    (void)param_1;
}

int __fastcall FUN_422620(int param_1, int param_2, int param_3)
{
    (void)param_1;
    (void)param_2;
    (void)param_3;
    return 0;
}

void __fastcall FUN_461150(int param_1, int param_2, int param_3, int param_4, int param_5)
{
    (void)param_1;
    (void)param_2;
    (void)param_3;
    (void)param_4;
    (void)param_5;
}

unsigned int __fastcall FUN_0046280c(unsigned char *param_1, int *param_2, int *param_3, int param_4)
{
    (void)param_1;
    (void)param_2;
    (void)param_3;
    (void)param_4;
    return 0;
}

unsigned int *FUN_00462890(unsigned int *param_1, char *param_2)
{
    (void)param_1;
    (void)param_2;
    return (unsigned int *)0;
}

void __fastcall FUN_00434980(int param_1)
{
    (void)param_1;
}

void __fastcall FUN_00434a40(int param_1)
{
    (void)param_1;
}

// FUNCTION: STUNTGP_D3D 0x4011c0
void __fastcall FUN_004011c0(void)
{
    DAT_00497d10 = 6;
}

// FUNCTION: STUNTGP_D3D 0x402590
int __fastcall FUN_00402590(void)
{
    return 0;
}

// FUNCTION: STUNTGP_D3D 0x402580
void FUN_00402580(void)
{
    PTR_DAT_004722d0 = (char *)&DAT_00498248;
    return;
}

// FUNCTION: STUNTGP_D3D 0x402ab0
void FUN_00402ab0(float param_1)
{
    *(undefined4 *)(PTR_DAT_004722d0 + 0x1e0) = 1;
    *(undefined4 *)(PTR_DAT_004722d0 + 0x1e4) = *(undefined4 *)&param_1;
    return;
}

// FUNCTION: STUNTGP_D3D 0x4028f0
void FUN_004028f0(void)
{
    return;
}

// FUNCTION: STUNTGP_D3D 0x403770
void FUN_00403770(void)
{
    return;
}

// FUNCTION: STUNTGP_D3D 0x4038c0
void FUN_004038c0(void)
{
    return;
}

// FUNCTION: STUNTGP_D3D 0x403800
int __fastcall FUN_00403800(void)
{
    return 0;
}

// FUNCTION: STUNTGP_D3D 0x4215b0
unsigned int __fastcall FUN_004215b0(void)
{
    return 0;
}

// FUNCTION: STUNTGP_D3D 0x421c30
void FUN_00421c30(float param_1)
{
    (void)param_1;
}

// FUNCTION: STUNTGP_D3D __cintrindisp2
int __fastcall __cintrindisp2(void)
{
    return 0;
}

// FUNCTION: STUNTGP_D3D 0x4028d0
void FUN_004028d0(void)
{
    *(undefined4 *)(PTR_DAT_004722d0 + 4) = 5;
    *(undefined4 *)(PTR_DAT_004722d0 + 0x78) = 0;
    *(undefined4 *)(PTR_DAT_004722d0 + 0x1a4) = 300;
    return;
}

// Overloaded versions for callers that pass int param
void __fastcall FUN_0040d200(int param_1)
{
    *(int *)(param_1 + 0x22ec) = 0x41900000;
    *(int *)0x60f020 = 2;
}

void __fastcall FUN_0040d280(int param_1)
{
    *(int *)(param_1 + 0x22ec) = 0x41500000;
    *(int *)0x60f020 = 1;
}
