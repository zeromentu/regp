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
typedef unsigned int undefined4;
typedef int code(...);

// Extern globals used by this function
extern undefined4 DAT_00485550;
extern int DAT_004855f0;
extern int DAT_00576c38;
extern int DAT_00576c3c;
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
extern int _DAT_00576c68;

// Forward declarations for callees
int FUN_00432e00(...);
int FUN_0046291a(...);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00448e00




void __fastcall FUN_00448e00(int *param_1,float param_2,float param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  _DAT_00576c40 = param_3;
  DAT_00576c38 = 2;
  DAT_00576c3c = param_2;
  _DAT_00576c44 = 0x3f70a3d7;
  _DAT_00576c50 = 0.0;
  _DAT_00576c54 = 744.0;
  _DAT_00576c58 = 328.0;
  _DAT_00576c5c = 852.0;
  _DAT_00576c48 = 0x42833333;
  _DAT_00576c4c = 0x41accccd;
  _DAT_00576c60 = 0xb;
  _DAT_00576c64 = 0x20;
  FUN_00432e00();
  if (param_5 == 0) {
    _DAT_00576c60 = 0xb;
    DAT_00576c38 = 2;
    _DAT_00576c64 = 0x20;
    _DAT_00576c44 = 0x3f733333;
    puVar3 = &DAT_00485550;
    iVar2 = (int)&DAT_004855f0 - (int)param_1;
    do {
      _DAT_00576c48 = 0x41266667;
      _DAT_00576c4c = 0x41666667;
      DAT_00576c3c = (float)*(int *)(iVar2 + (int)param_1) * 0.8 + param_2 + 50.4;
      _DAT_00576c50 = (float)puVar3[4] * 1024.0 * 0.00390625;
      _DAT_00576c54 = (float)(*param_1 * 0x12) * 1024.0 * 0.00390625;
      _DAT_00576c58 = _DAT_00576c50 + 52.0;
      _DAT_00576c5c = _DAT_00576c54 + 72.0;
      _DAT_00576c40 = param_3 + 2.4;
      if (param_4 == 1) {
        FUN_0046291a();
        iVar1 = __ftol(0);
        _DAT_00576c54 = (float)iVar1 + _DAT_00576c54;
        _DAT_00576c5c = (float)iVar1 + _DAT_00576c5c;
        if (_DAT_00576c54 < 0.0) {
          iVar1 = __ftol(0);
          _DAT_00576c54 = (float)iVar1 + _DAT_00576c54;
          _DAT_00576c5c = (float)iVar1 + _DAT_00576c5c;
        }
      }
      FUN_00432e00();
      puVar3 = puVar3 + 5;
      param_1 = param_1 + 1;
    } while ((int)puVar3 < 0x4855b4);
  }
  DAT_00576c3c = param_2 + 2.4;
  DAT_00576c38 = 2;
  _DAT_00576c44 = 0x3f75c28f;
  _DAT_00576c50 = 524.0;
  _DAT_00576c54 = 672.0;
  _DAT_00576c58 = 816.0;
  _DAT_00576c40 = param_3 + 2.4;
  _DAT_00576c5c = 744.0;
  _DAT_00576c48 = 0x4269999a;
  _DAT_00576c4c = 0x41666667;
  _DAT_00576c60 = 0xb;
  _DAT_00576c64 = 0x48;
  _DAT_00576c68 = 0x80;
  FUN_00432e00();
  return;
}
