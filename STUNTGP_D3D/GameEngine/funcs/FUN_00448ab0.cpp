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
int FUN_00448150(...);
int FUN_0046291a(...);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00448ab0




void FUN_00448ab0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_34 [7];
  int local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  DAT_00576c38 = 2;
  _DAT_00576c60 = 0xb;
  DAT_00576c3c = *(float *)(DAT_0061b740 + 0x50) - 3.6000001;
  _DAT_00576c64 = 0x20;
  _DAT_00576c44 = 0x3f70a3d7;
  _DAT_00576c50 = 8.0;
  _DAT_00576c54 = 512.0;
  _DAT_00576c58 = 480.0;
  _DAT_00576c5c = 664.0;
  _DAT_00576c40 = *(float *)(DAT_0061b740 + 0x54) - 2.4;
  _DAT_00576c48 = 0x430d999a;
  _DAT_00576c4c = 0x42366667;
  FUN_00432e00();
  local_8 = *(float *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x260c);
  if (9999999.0 <= local_8) {
    local_8 = 9999999.0;
  }
  uVar3 = 1;
  uVar2 = 7;
  __ftol(0);
  FUN_00448150(uVar2,uVar3);
  local_c = 1.0;
  local_10 = 1.0;
  iVar1 = 6;
  local_14 = *(float *)(DAT_0061b740 + 0x50) + 93.6;
  do {
    _DAT_00576c40 = *(float *)(DAT_0061b740 + 0x54);
    _DAT_00576c44 = 0x3f733333;
    _DAT_00576c48 = 0x4179999a;
    _DAT_00576c4c = 0x41accccd;
    _DAT_00576c50 = 968.0;
    if (iVar1 == 6) {
      _DAT_00576c50 = 916.0;
    }
    local_18 = local_34[iVar1] * 0x12;
    _DAT_00576c54 = (float)local_18 * 1024.0 * 0.00390625;
    DAT_00576c3c = local_14;
    FUN_0046291a();
    local_18 = __ftol(0);
    _DAT_00576c54 = (float)local_18 * 1024.0 * 0.00390625 + _DAT_00576c54;
    if (_DAT_00576c54 < 0.0) {
      _DAT_00576c54 = _DAT_00576c54 + 720.0;
    }
    _DAT_00576c58 = _DAT_00576c50 + 52.0;
    _DAT_00576c5c = _DAT_00576c54 + 72.0;
    FUN_00432e00();
    local_14 = local_14 - 15.6;
    iVar1 = iVar1 + -1;
    local_10 = local_10 * 10.0;
    local_c = local_c * 0.1;
  } while (-1 < iVar1);
  _DAT_00576c44 = 0x3f75c28f;
  DAT_00576c3c = *(float *)(DAT_0061b740 + 0x50);
  _DAT_00576c40 = *(float *)(DAT_0061b740 + 0x54);
  _DAT_00576c50 = 20.0;
  _DAT_00576c54 = 524.0;
  _DAT_00576c58 = 384.0;
  _DAT_00576c5c = 596.0;
  _DAT_00576c48 = 0x42da6667;
  _DAT_00576c4c = 0x41accccd;
  _DAT_00576c64 = 0x48;
  _DAT_00576c68 = 0x80;
  FUN_00432e00();
  DAT_00576c38 = 2;
  _DAT_00576c44 = 0x3f70a3d7;
  DAT_00576c3c = *(float *)(DAT_0061b740 + 0x50) + 129.6;
  _DAT_00576c50 = 384.0;
  _DAT_00576c54 = 876.0;
  _DAT_00576c58 = 624.0;
  _DAT_00576c5c = 1008.0;
  _DAT_00576c48 = 0x42400000;
  _DAT_00576c4c = 0x41d33333;
  _DAT_00576c40 = *(float *)(DAT_0061b740 + 0x54) - 1.6;
  _DAT_00576c60 = 0xc;
  _DAT_00576c64 = 0x20;
  FUN_00432e00();
  return;
}
