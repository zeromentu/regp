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
extern int DAT_00576c38;
extern int DAT_00576c3c;
extern int DAT_0061b740;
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
int FUN_00432e00(...);
int FUN_00448150(...);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x004492d0




void FUN_004492d0(void)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float fStack00000004;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_14 [4];
  
  uVar6 = 0;
  uVar5 = 3;
  __ftol(0);
  iVar2 = FUN_00448150(uVar5,uVar6);
  DAT_00576c38 = 2;
  _DAT_00576c44 = 0x3f733333;
  _DAT_00576c48 = 0x4199999a;
  _DAT_00576c4c = 0x41c66667;
  _DAT_00576c60 = 0xb;
  _DAT_00576c64 = 0x20;
  _DAT_00576c54 = 0x44600000;
  _DAT_00576c5c = 0x447f0000;
  piVar3 = local_14;
  iVar4 = 3;
  fVar1 = (float)iVar2 * 16.0 + *(float *)(DAT_0061b740 + 0x2c) + 82.4;
  _DAT_00576c40 = *(float *)(DAT_0061b740 + 0x30) + 52.8;
  fStack00000004 = fVar1;
  do {
    if (*piVar3 != -1) {
      local_14[3] = *piVar3 * 0x19 + 1;
      _DAT_00576c50 = (float)local_14[3] * 1024.0 * 0.00390625;
      _DAT_00576c58 = _DAT_00576c50 + 96.0;
      DAT_00576c3c = fVar1;
      FUN_00432e00();
      fVar1 = fStack00000004 + 16.0;
      fStack00000004 = fVar1;
    }
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}
