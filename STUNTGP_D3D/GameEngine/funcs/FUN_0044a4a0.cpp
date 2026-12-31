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
extern int DAT_00485560;
extern int DAT_004855f0;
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

// Forward declarations for callees
int FUN_00432e00(...);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0044a4a0




void __fastcall FUN_0044a4a0(uint param_1,int param_2,float param_3,float param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint local_10 [3];
  
  local_10[2] = param_2;
  _DAT_00576c44 = 0x3f733333;
  _DAT_00576c48 = 0x41266667;
  _DAT_00576c4c = 0x41666667;
  _DAT_00576c60 = 0xb;
  local_10[0] = param_1 % 10;
  iVar2 = 0;
  iVar3 = 0;
  local_10[1] = (param_1 / 10) % 10;
  do {
    DAT_00576c3c = (float)*(int *)((int)&DAT_004855f0 + iVar3) * 0.8 + param_3;
    iVar1 = iVar2;
    if (local_10[2] != 0) {
      iVar1 = iVar2 + 0x28;
    }
    _DAT_00576c50 = *(float *)((int)&DAT_00485560 + iVar1) * 1024.0 * 0.00390625;
    _DAT_00576c54 = (float)(uint)(*(int *)((int)local_10 + iVar3) * 0x12) * 1024.0 * 0.00390625;
    _DAT_00576c58 = _DAT_00576c50 + 52.0;
    _DAT_00576c5c = _DAT_00576c54 + 72.0;
    _DAT_00576c40 = param_4 + 2.4;
    FUN_00432e00();
    iVar2 = iVar2 + 0x14;
    iVar3 = iVar3 + 4;
  } while (iVar2 < 0x28);
  return;
}
