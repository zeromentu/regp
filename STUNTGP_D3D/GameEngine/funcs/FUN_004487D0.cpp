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
extern int DAT_004853a0;
extern int DAT_004853a4;
extern int DAT_004853a8;
extern int DAT_004853ac;
extern int DAT_004853b0;
extern int DAT_004853b4;
extern int DAT_00576c38;
extern int DAT_00576c3c;
extern int _DAT_00485460;
extern int _DAT_00485464;
extern int _DAT_00485470;
extern int _DAT_00485474;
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

// Forward declarations for callees
void __fastcall FUN_00432e00(undefined4 *param_1);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x004487d0



void __fastcall FUN_004487d0(uint param_1,float param_2,float param_3,undefined4 param_4)



{

  int iVar1;

  int iVar2;

  

  DAT_00576c38 = 2;

  _DAT_00576c44 = param_4;

  iVar2 = param_1 * 0x18;

  _DAT_00576c60 = 0xe;

  _DAT_00576c64 = 0x20;

  DAT_00576c3c = (float)*(int *)(&DAT_004853a8 + iVar2) + param_2;

  _DAT_00576c40 = (float)*(int *)(&DAT_004853ac + iVar2) + param_3;

  _DAT_00576c50 = (float)*(int *)(&DAT_004853a0 + iVar2) * 1024.0 * 0.00390625;

  _DAT_00576c54 = (float)*(int *)(&DAT_004853a4 + iVar2) * 1024.0 * 0.00390625;

  _DAT_00576c58 = (float)*(int *)(&DAT_004853b0 + iVar2) * 1024.0 * 0.00390625 + _DAT_00576c50;

  _DAT_00576c5c = (float)*(int *)(&DAT_004853b4 + iVar2) * 1024.0 * 0.00390625 + _DAT_00576c54;

  _DAT_00576c48 = (float)*(int *)(&DAT_004853b0 + iVar2) * 0.8;

  _DAT_00576c4c = (float)*(int *)(&DAT_004853b4 + iVar2) * 0.8;

  FUN_00432e00(0);

  if (param_1 < 3) {

    iVar1 = (param_1 * 3 + 0x1b) * 8;

    DAT_00576c3c = (float)*(int *)(&DAT_004853a8 + iVar1) + (float)*(int *)(&DAT_004853a8 + iVar2) +

                   param_2;

    _DAT_00576c40 =

         (float)*(int *)(&DAT_004853ac + iVar1) + (float)*(int *)(&DAT_004853ac + iVar2) + param_3;

    _DAT_00576c50 = (float)*(int *)(&DAT_004853a0 + iVar1) * 1024.0 * 0.00390625;

    _DAT_00576c54 = (float)*(int *)(&DAT_004853a4 + iVar1) * 1024.0 * 0.00390625;

    _DAT_00576c48 = (float)*(int *)(&DAT_004853b0 + iVar1);

    _DAT_00576c58 = _DAT_00576c48 * 1024.0 * 0.00390625 + _DAT_00576c50;

    param_2 = (float)*(int *)(&DAT_004853b4 + iVar1);

    _DAT_00576c5c = (float)*(int *)(&DAT_004853b4 + iVar1) * 1024.0 * 0.00390625 + _DAT_00576c54;

  }

  else {

    DAT_00576c3c = param_2 + 44.0;

    _DAT_00576c60 = 0xe;

    _DAT_00576c40 = param_3 + 10.0;

    _DAT_00576c50 = (float)_DAT_00485460 * 1024.0 * 0.00390625;

    _DAT_00576c54 = (float)_DAT_00485464 * 1024.0 * 0.00390625;

    _DAT_00576c48 = (float)_DAT_00485470;

    _DAT_00576c58 = _DAT_00576c48 * 1024.0 * 0.00390625 + _DAT_00576c50;

    param_2 = (float)_DAT_00485474;

    _DAT_00576c5c = param_2 * 1024.0 * 0.00390625 + _DAT_00576c54;

  }

  _DAT_00576c4c = param_2 * 0.8;

  _DAT_00576c48 = _DAT_00576c48 * 0.8;

  _DAT_00576c44 = param_4;

  _DAT_00576c64 = 0x20;

  FUN_00432e00(0);

  return;

}
