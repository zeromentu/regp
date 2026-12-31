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
extern int DAT_0061294c;
extern int DAT_0061b740;
extern undefined *PTR_DAT_004722d0;
extern int _DAT_00576c40;
extern int _DAT_00576c44;
extern int _DAT_00576c48;
extern int _DAT_00576c4c;
extern int _DAT_00576c60;
extern int _DAT_00576c64;
extern int _DAT_00576c84;
extern int _DAT_00576c88;
extern int _DAT_00576c8c;
extern int _DAT_00576c90;
extern int _DAT_00576c94;
extern int _DAT_00576c98;
extern int _DAT_00576c9c;
extern int _DAT_00576ca0;
extern int _DAT_00576ca4;
extern int _DAT_00576ca8;
extern int _DAT_00576cac;
extern int _DAT_00576cb0;
extern int _DAT_00576cb4;
extern int _DAT_00576cb8;
extern int _DAT_00576cbc;
extern int _DAT_00576cc0;

// Forward declarations for callees
int FUN_00432e00(...);
int FUN_00461150(...);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x004493e0




void FUN_004493e0(void)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar2 = DAT_0061b740;
  iVar4 = *(int *)(PTR_DAT_004722d0 + 0xac);
  if (*(float *)(iVar4 + 0x2570) == 0.0) {
    return;
  }
  fVar1 = *(float *)(iVar4 + 0x2570) / *(float *)(iVar4 + 0x2574);
  if (fVar1 < *(float *)(iVar4 + 0xf74)) {
    iVar3 = *(int *)(DAT_0061b740 + 0x290) + -1;
    *(int *)(DAT_0061b740 + 0x290) = iVar3;
    if (iVar3 < 1) {
      iVar4 = __ftol(0);
      *(int *)(iVar2 + 0x290) = iVar4;
      if (iVar4 < 0x18) {
        *(undefined4 *)(iVar2 + 0x290) = 0x18;
        return;
      }
      return;
    }
    if ((*(int *)(iVar4 + 0x24e0) == 0) && (iVar3 < 0x10)) {
      if (iVar3 != 1) {
        return;
      }
      if (DAT_0061294c == 0) {
        uVar8 = 0;
        uVar7 = 1;
        uVar6 = 0;
        uVar5 = __ftol(0);
        FUN_00461150(0,uVar5,uVar6,uVar7,uVar8);
        return;
      }
      return;
    }
  }
  _DAT_00576ca4 = fVar1 * 94.4;
  DAT_00576c38 = 6;
  _DAT_00576c84 = 0;
  _DAT_00576c88 = 0;
  _DAT_00576c94 = _DAT_00576ca4 + 14.0;
  _DAT_00576c8c = 0;
  _DAT_00576c90 = 0x442a0000;
  _DAT_00576c98 = 0;
  _DAT_00576ca0 = 0x442a0000;
  _DAT_00576ca8 = 0x41666667;
  _DAT_00576cb0 = 0x44390000;
  _DAT_00576c9c = _DAT_00576c94 * 4.0;
  _DAT_00576cb4 = 0;
  _DAT_00576cb8 = 0x41666667;
  _DAT_00576cbc = 0;
  _DAT_00576cc0 = 0x44390000;
  _DAT_00576c44 = 0x3f51eb85;
  _DAT_00576c48 = 0x42bccccd;
  _DAT_00576c4c = 0x41666667;
  _DAT_00576c60 = 0xb;
  _DAT_00576cac = _DAT_00576ca4 * 4.0;
  _DAT_00576c64 = 0x20;
  DAT_00576c3c = *(float *)(iVar2 + 0x2c) + 44.8;
  _DAT_00576c40 = (*(float *)(iVar2 + 0x30) + 82.4) - 1.5;
  FUN_00432e00();
  return;
}
