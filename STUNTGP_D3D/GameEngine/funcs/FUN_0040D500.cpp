#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"
#pragma comment(linker, "/OPT:NOREF")
#pragma auto_inline(off)
#pragma inline_depth(0)

typedef char undefined;
typedef unsigned char byte;
typedef unsigned int uint;
typedef unsigned short ushort;
typedef __int64 longlong;
typedef unsigned __int64 ulonglong;
typedef long double float10;
typedef int code(...);

// Extern globals used by this function
extern char * PTR_DAT_004722d0;
extern int DAT_00498248;
extern int DAT_0049a164;
extern int DAT_004d5bb8;
extern int DAT_0060d618;
extern int DAT_0060f2b0;
extern int DAT_0060f2b4;
extern int DAT_0060f2c0;
extern int DAT_00612be8;
extern int _DAT_005898c8;
extern int DAT_0049a1f8;
extern unsigned int DAT_0062d480;
extern unsigned int DAT_0062dcf0;
extern void * PTR_DAT_00474630;

// Forward declarations for callees
void FUN_00402710(void);
void __fastcall FUN_00404280(int param_1);
void FUN_00404310(void);
void FUN_004082d0(void);
void FUN_0040bec0(void);
void __fastcall FUN_0040d410(int param_1);
void FUN_0040d430(void);
void __fastcall FUN_004130d0(int param_1);
void FUN_0041d980(void);
void FUN_0041f5d0(void);
void FUN_00442c30(void);
void FUN_00443d90(void);
void FUN_00447b50(void);
void FUN_00447bd0(void);
void FUN_00448110(void);
void __fastcall FUN_0045f7c0(undefined4 param_1);
void FUN_00460b80(void);
int __fastcall FUN_00460cb0(int param_1);
int thunk_FUN_0042fa00(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0040d500



void FUN_0040d500(void)



{

  undefined4 uVar1;

  int iVar2;

  int *piVar3;

  undefined4 *puVar4;

  

  FUN_0040bec0();

  FUN_0041f5d0();

  _DAT_005898c8 = 1;

  puVar4 = &DAT_0062dcf0;

  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {

    *puVar4 = 0;

    puVar4 = puVar4 + 1;

  }

  puVar4 = &DAT_0062d480;

  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {

    *puVar4 = 0;

    puVar4 = puVar4 + 1;

  }

  thunk_FUN_0042fa00();

  FUN_00442c30();

  FUN_00448110();

  FUN_00443d90();

  FUN_00447b50();

  FUN_004130d0(0);

  uVar1 = DAT_004d5bb8;

  DAT_004d5bb8 = (int)&DAT_0049a1f8;

  iVar2 = 6;

  do {

    FUN_004082d0();

    DAT_004d5bb8 = DAT_004d5bb8 + 0x1dc9;

    iVar2 = iVar2 + -1;

  } while (iVar2 != 0);

  DAT_004d5bb8 = (int)(undefined4 *)uVar1;

  FUN_004130d0(0);

  FUN_0041d980();

  FUN_00402710();

  FUN_00447bd0();

  piVar3 = &DAT_00498248;

  do {

    PTR_DAT_004722d0 = (undefined *)piVar3;

    if (*piVar3 == 1) {

      PTR_DAT_00474630 = (undefined *)piVar3[0x2b];

      FUN_00404280(0);

      FUN_00404310();

    }

    piVar3 = piVar3 + 0x1d3;

  } while ((int)piVar3 < 0x499f78);

  puVar4 = (unsigned int *)&DAT_0049a1f8;

  do {

    FUN_0040d410(0);

    puVar4 = puVar4 + 0x1dc9;

  } while ((int)puVar4 < 0x4c6cd0);

  FUN_0040d430();

  DAT_0060f2b0 = 1;

  DAT_0060f2b4 = 2;

  DAT_0060f2c0 = 0;

  DAT_0049a164 = 0;

  FUN_00460b80();

  if (DAT_00612be8 == 1) {

    FUN_0045f7c0(0);

  }

  DAT_0060d618 = 0x3c;

  FUN_00460cb0(0);

  return;

}
