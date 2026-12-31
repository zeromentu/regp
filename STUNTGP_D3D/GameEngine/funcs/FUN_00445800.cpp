#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"

typedef char undefined;
typedef unsigned char byte;
typedef unsigned int uint;
typedef unsigned short ushort;
typedef __int64 longlong;
typedef unsigned __int64 ulonglong;
typedef long double float10;
typedef int code(...);

// Extern globals used by this function
extern int DAT_00576c3c;
extern int DAT_0061b628;
extern int _DAT_00576c40;
extern int _DAT_00576c44;
extern int _DAT_00576c48;
extern int _DAT_00576c4c;
extern int _DAT_00576c50;
extern int _DAT_00576c54;
extern int _DAT_00576c58;
extern int _DAT_00576c5c;
extern int _DAT_00576c60;
extern int _DAT_00576c64;
extern unsigned int DAT_004834e8;
extern int DAT_00576c38;

// Forward declarations for callees
void __fastcall FUN_00432e00(undefined4 *param_1);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00445800



void FUN_00445800(void)



{

  int iVar1;

  int iVar2;

  undefined4 *puVar3;

  undefined4 *puVar4;

  

  iVar2 = DAT_0061b628;

  puVar3 = &DAT_004834e8;

  puVar4 =(unsigned int *)( &DAT_00576c38);

  for (iVar1 = 0x23; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar4 = 0;

    puVar4 = puVar4 + 1;

  }

  DAT_00576c38 = 2;

  _DAT_00576c44 = 0x3f70a3d7;

  _DAT_00576c50 = 0x3f800000;

  _DAT_00576c54 = 0x3f800000;

  _DAT_00576c58 = 0x447f0000;

  _DAT_00576c5c = 0x447f0000;

  _DAT_00576c64 = 0x20;

  iVar1 = 4;

  do {

    DAT_00576c3c = (float)puVar3[-2] + 64.0;

    _DAT_00576c48 = *puVar3;

    _DAT_00576c40 = puVar3[-1];

    _DAT_00576c4c = puVar3[1];

    _DAT_00576c60 = iVar2;

    FUN_00432e00(0);

    iVar2 = iVar2 + 1;

    puVar3 = puVar3 + 4;

    iVar1 = iVar1 + -1;

  } while (iVar1 != 0);

  return;

}
