// Temporary build stubs for pending dependencies (not committed).

#include "../Game.h"
// funcs.h is not included here: under /Gr its declarations change calling
// convention and can conflict with the explicit __cdecl stubs below.

// Ghidra type definitions
typedef unsigned char undefined;
typedef unsigned short undefined2;
typedef unsigned int undefined4;

// Externs needed by stubs
extern char *PTR_DAT_004722d0;
extern int DAT_00498248;
extern int DAT_004722d8;

// ============================================================
// Functions: define with the name and convention the callers expect.
// For functions called with BOTH fastcall and cdecl, we define
// both versions and use /alternatename to alias them.
// ============================================================

// FUN_00402ab0: float param - called with BOTH fastcall and cdecl
void __cdecl FUN_00402ab0(float param_1)
{
    *(undefined4 *)(PTR_DAT_004722d0 + 0x1e0) = 1;
    *(undefined4 *)(PTR_DAT_004722d0 + 0x1e4) = *(undefined4 *)&param_1;
}

// FUN_004038c0: void - called with BOTH fastcall and cdecl
void __cdecl FUN_004038c0(void) { return; }

// FUN_00403770: void - called with BOTH fastcall and cdecl
void __cdecl FUN_00403770(void) { return; }

// FUN_004028f0: void - called with BOTH fastcall and cdecl
void __cdecl FUN_004028f0(void) { return; }

// FUN_00403800: int return - called with BOTH fastcall and cdecl
int __cdecl FUN_00403800(void) { return 0; }

// FUN_004028d0: void - called with BOTH fastcall and cdecl
void __cdecl FUN_004028d0(void)
{
    *(undefined4 *)(PTR_DAT_004722d0 + 4) = 5;
    *(undefined4 *)(PTR_DAT_004722d0 + 0x78) = 0;
    *(undefined4 *)(PTR_DAT_004722d0 + 0x1a4) = 300;
}

// FUN_00402580: void - called with BOTH fastcall and cdecl
void __cdecl FUN_00402580(void) { PTR_DAT_004722d0 = (char *)&DAT_00498248; }

// FUN_004011c0: called with BOTH fastcall and cdecl - define both variants
void __fastcall FUN_004011c0(void) { DAT_00497d10 = 6; }

// FUN_00402590: int return - both fastcall and cdecl
int __fastcall FUN_00402590(void) { return 0; }

// FUN_004215b0: unsigned int return - called with BOTH fastcall and cdecl
unsigned int __cdecl FUN_004215b0(void) { return 0; }

// FUN_00421c30: float param - called with BOTH fastcall and cdecl
void __cdecl FUN_00421c30(float param_1) { (void)param_1; }

// FUN_00432e00: unsigned int* param - both fastcall and cdecl
// [removed duplicate stub] void __fastcall FUN_00432e00(unsigned int *param_1) { (void)param_1; }

// FUN_00434980: fastcall with correct signature (unsigned int*,char*,int*)
void __fastcall FUN_00434980(unsigned int *param_1, char *param_2, int *param_3) { (void)param_1; (void)param_2; (void)param_3; }

// cdecl version with same signature - naked to avoid redefinition error
void __cdecl FUN_00434980_cdecl(unsigned int *param_1, char *param_2, int *param_3) { (void)param_1; (void)param_2; (void)param_3; }

// FUN_00434a40: int param - both fastcall and cdecl
void __fastcall FUN_00434a40(int param_1) { (void)param_1; }

// FUN_422620: int params - both fastcall and cdecl
int __fastcall FUN_422620(int param_1, int param_2, int param_3) { (void)param_1; (void)param_2; (void)param_3; return 0; }

// FUN_0040d200: called with fastcall(int param) and cdecl(void)
void __cdecl FUN_0040d200(void) { return; }

// FUN_0040d280: called with fastcall(int param) and cdecl(void)
void __cdecl FUN_0040d280(void) { return; }

// FUN_00442c10: int* param - called with BOTH fastcall and cdecl
void __cdecl FUN_00442c10(int *param_1) { (void)param_1; }

// __cintrindisp2: int return - called with BOTH fastcall and cdecl
int __cdecl __cintrindisp2(void) { return 0; }

// FUN_00462890: unsigned int* cdecl(unsigned int*,char*) - stub
unsigned int *__cdecl FUN_00462890(unsigned int *param_1, char *param_2) { (void)param_1; (void)param_2; return (unsigned int *)0; }

// FUN_0046280c: fastcall primary (cdecl variants unresolved - /alternatename not supported in MSVC 6.0)
unsigned int __fastcall FUN_0046280c(unsigned char *param_1, int *param_2, int *param_3, int param_4) { (void)param_1; (void)param_2; (void)param_3; (void)param_4; return 0; }

// FUN_0044ed40: cdecl(void)
// Other variants (cdecl returning unsigned int and cdecl with float*)
// are in zz_tmp_stubs2.cpp because they share the same name.
void __cdecl FUN_0044ed40(void) { return; }

// __ftol: cdecl(void) returning unsigned char
unsigned char __cdecl __ftol(void) { return 0; }

// DAT_00636534 / DAT_00637bc0: callers expect unsigned int.
// The int variants are defined in globals.cpp (a different TU).
unsigned int DAT_00636534;
unsigned int DAT_00637bc0;

// DAT_004864e8: caller expects float.
float DAT_004864e8;

// ============================================================
// Functions with ONLY cdecl callers
// ============================================================

void __cdecl FUN_461150(int param_1, int param_2, int param_3, int param_4, int param_5)
{
    (void)param_1; (void)param_2; (void)param_3; (void)param_4; (void)param_5;
}

void __cdecl FUN_0040cc90(void) { return; }
void __cdecl FUN_0044eda0(void) { return; }
void __cdecl FUN_004229e0(void) { return; }
void __cdecl FUN_0044e4a0(void) { return; }
void __cdecl FUN_0042c6a0(unsigned int *param_1) { (void)param_1; return; }
void __cdecl FUN_0044b260(int param_1) { (void)param_1; return; }

// ===== Additional missing function stubs =====

// FUN_00409180: cdecl(void)
void __cdecl FUN_00409180(void) { }

// FUN_00462f9e: cdecl(int) returning unsigned int and cdecl(void*) returning void
unsigned int __cdecl FUN_00462f9e(int param_1) { (void)param_1; return 0; }
void __cdecl FUN_00462f9e(void *param_1) { (void)param_1; }

// FUN_0046b120: cdecl(void*, void const*, unsigned int) returning void*
void *__cdecl FUN_0046b120(void *dest, const void *src, unsigned int count)
{
    (void)src; (void)count; return dest;
}

// FUN_0046b9bf: cdecl(int, unsigned int, int, int) returning int
int __cdecl FUN_0046b9bf(int p1, unsigned int p2, int p3, int p4)
{
    (void)p1; (void)p2; (void)p3; (void)p4; return 0;
}

void __cdecl FUN_0044eb70(float *p1, float *p2, float *p3, float *p4) { (void)p1; (void)p2; (void)p3; (void)p4; }
void __cdecl FUN_0042b850(int param_1) { (void)param_1; }
void __cdecl FUN_00418150(void) {}
void __cdecl FUN_004154c0(void) {}
void __cdecl FUN_004153a0(void) {}
void __cdecl FUN_00415040(void) {}
void __cdecl FUN_00414e50(void) {}
void __cdecl FUN_00414cf0(void) {}
void __cdecl FUN_0041c420(void) {}
void __cdecl FUN_00414350(void) {}
void __cdecl FUN_00413e10(void) {}
void __cdecl FUN_0041d1c0(void) {}

int __cdecl FUN_0042c580(unsigned char *param_1) { (void)param_1; return 0; }
double __cdecl FUN_0046291a(void) { return 0.0; }
void __cdecl FUN_004300f0(void) {}
void __cdecl FUN_00422880(void) {}
int __cdecl FUN_0044b3b0(void) { return 0; }

// ===== Stubs para FUN_00441d70, FUN_00441f00, FUN_00442120, FUN_00442180, FUN_004427b0 =====

// FUN_00441d70 dependencies
// [removed duplicate stub] void __fastcall FUN_00402e90(void) {}
// [removed duplicate stub] void __fastcall FUN_00432a60(void) {}
// [removed duplicate stub] void __fastcall FUN_00433ee0(void) {}
void __fastcall FUN_004328c0(void) {}


// FUN_00441f00 dependencies

// FUN_00442120 dependencies
// [removed duplicate stub] void __fastcall FUN_0042f1a0(void) {}
// [removed duplicate stub] void __fastcall FUN_0042eab0(void) {}
// [removed duplicate stub] void __fastcall FUN_004624b0(void) {}

// FUN_00442180 dependencies
// [removed duplicate stub] void __fastcall FUN_0043d180(void) {}
// [removed duplicate stub] void __fastcall FUN_00431800(void) {}
// [removed duplicate stub] void __fastcall FUN_00422a60(void) {}
// [removed duplicate stub] void __fastcall FUN_004621d0(void) {}
// [removed duplicate stub] void __fastcall FUN_0042eaf0(void) {}

// Additional stubs needed by other functions
void __fastcall FUN_00462090(void) {}
// [removed duplicate stub] void __fastcall FUN_00445f80(void) {}
void __fastcall FUN_004249b0(void) {}
// [removed duplicate stub] void __fastcall FUN_00442030(void) {}

// FUN_004427b0 dependencies
int __fastcall FUN_004421f0(void) { return 0; }
// [removed duplicate stub] void __fastcall FUN_00442640(void) {}
// [removed duplicate stub] void __fastcall FUN_0042e420(void) {}
// [removed duplicate stub] void __fastcall FUN_00432f60(void) {}

// ===== Missing global definitions =====
int DAT_0061297c;
int *DAT_00612cf8;
int DAT_0060d61c;
int _DAT_00612984;
int DAT_00612d00;
int DAT_00612d04;
int DAT_0060df9c;

// ===== Missing stubs for new functions =====

// FUN_0043d200 dependencies
void __cdecl FUN_00436ed0(void) {}
void __cdecl FUN_0043eff0(void) {}
int __cdecl thunk_FUN_00441210(void) { return 0; }
void __cdecl FUN_0043c000(void) {}
int __cdecl FUN_0043efc0(void) { return 0; }
int __cdecl FUN_00452d70(void) { return 0; }

// FUN_0043d250 dependencies
void __cdecl FUN_0043f6b0(void) {}
void __cdecl FUN_00437ec0(void) {}

// FUN_00441dc0 dependencies
void __cdecl FUN_004420e0(void) {}
void __fastcall FUN_00442a40(int param_1, int param_2, int param_3, int param_4, int param_5) { (void)param_1; (void)param_2; (void)param_3; (void)param_4; (void)param_5; }

// FUN_00441f70 dependencies
void __cdecl FUN_0045f8f0(void) {}

// FUN_00442100 dependencies
int __cdecl FUN_00434820(void) { return 0; }

// FUN_00442a00/FUN_00442a20 dependencies
void __cdecl FUN_004428a0(void) {}

// FUN_00442be0 dependencies
void __cdecl FUN_00442b60(void) {}

// ===== Missing globals for new functions =====
int DAT_005e37b8;
int DAT_005df5f0;
int DAT_00498430;
int DAT_00612d08;
