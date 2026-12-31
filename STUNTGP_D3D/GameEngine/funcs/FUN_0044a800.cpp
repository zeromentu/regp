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
extern int DAT_00485720;
extern int DAT_00485724;
extern int DAT_00485728;
extern int DAT_0048572c;
extern int DAT_00576c38;
extern int DAT_00576c3c;
extern int DAT_0060f040;
extern int DAT_00612d10;
extern int DAT_00612d14;
extern int DAT_0061b740;
extern undefined *PTR_DAT_004722d0;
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

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0044a800




void FUN_0044a800(void)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  int local_c;
  
  DAT_00576c38 = 2;
  DAT_00576c3c = 16.0;
  _DAT_00576c44 = 0x3f6e147b;
  _DAT_00576c50 = 0x42800000;
  _DAT_00576c54 = 0x442a0000;
  fVar3 = *(float *)(DAT_0061b740 + 0x54) + 8.0;
  fVar1 = *(float *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x23b0);
  _DAT_00576c58 = 0x43e80000;
  _DAT_00576c5c = 0x44340000;
  _DAT_00576c48 = 0x43600000;
  _DAT_00576c4c = 0x40800000;
  _DAT_00576c60 = 0xb;
  _DAT_00576c64 = 0x20;
  _DAT_00576c40 = fVar3;
  FUN_00432e00();
  DAT_00576c3c = DAT_00576c3c + 3.0;
  _DAT_00576c44 = 0x3f6b851f;
  _DAT_00576c50 = 0x44440000;
  _DAT_00576c54 = 0x44330000;
  _DAT_00576c58 = 0x44480000;
  _DAT_00576c5c = 0x44370000;
  _DAT_00576c40 = _DAT_00576c40 + 3.0;
  FUN_00432e00();
  fVar3 = fVar3 - 3.0;
  _DAT_00576c48 = 0x41400000;
  _DAT_00576c4c = 0x41300000;
  _DAT_00576c60 = 0xe;
  _DAT_00576c68 = 0xc0;
  _DAT_00576c64 = 0x48;
  _DAT_00576c40 = fVar3;
  if (-1 < DAT_00612d10 + -1) {
    piVar6 = &DAT_00612d14 + DAT_00612d10 + -1;
    local_c = DAT_00612d10;
    do {
      iVar2 = *piVar6;
      if (iVar2 == *(int *)(PTR_DAT_004722d0 + 0xac)) {
        _DAT_00576c48 = 0x41800000;
        _DAT_00576c4c = 0x41700000;
        _DAT_00576c44 = 0x3f733333;
        _DAT_00576c40 = fVar3 - 2.0;
      }
      else {
        _DAT_00576c48 = 0x41400000;
        _DAT_00576c4c = 0x41300000;
        _DAT_00576c44 = 0x3f70a3d7;
        _DAT_00576c40 = fVar3;
      }
      fVar4 = *(float *)(iVar2 + 0x23b0) - fVar1;
      if (-100.0 <= fVar4) {
        if (100.0 < fVar4) {
          fVar4 = 100.0;
        }
      }
      else {
        fVar4 = -100.0;
      }
      DAT_00576c3c = fVar4 * 1.12 + 122.0;
      iVar5 = (&DAT_0060f040)[((iVar2 + -0x49a1f8) / 0x7724) * 0x19] * 0x10;
      _DAT_00576c50 = *(undefined4 *)(&DAT_00485720 + iVar5);
      _DAT_00576c54 = *(undefined4 *)(&DAT_00485724 + iVar5);
      _DAT_00576c58 = *(undefined4 *)(&DAT_00485728 + iVar5);
      _DAT_00576c5c = *(undefined4 *)(&DAT_0048572c + iVar5);
      if (((*(int *)(iVar2 + 0x24e0) == 0) || (iVar2 == *(int *)(PTR_DAT_004722d0 + 0xac))) &&
         ((*(float *)(iVar2 + 0x2574) * *(float *)(iVar2 + 0xf74) <= *(float *)(iVar2 + 0x2570) ||
          (*(uint *)(iVar2 + 0x2578) % 0xf < 7)))) {
        FUN_00432e00();
      }
      piVar6 = piVar6 + -1;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return;
}
