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
int FUN_0044a4a0(...);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0044a5c0




void FUN_0044a5c0(void)

{
  if (*(int *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x23c4) == -1) {
    return;
  }
  DAT_00576c38 = 2;
  _DAT_00576c44 = 0x3f70a3d7;
  _DAT_00576c50 = 0x442b0000;
  _DAT_00576c54 = 0x42f00000;
  _DAT_00576c58 = 0x44650000;
  _DAT_00576c5c = 0x43820000;
  DAT_00576c3c = (*(float *)(DAT_0061b740 + 0xbc) - 46.4) + 0.8;
  _DAT_00576c48 = 0x4239999a;
  _DAT_00576c4c = 0x41e00000;
  _DAT_00576c60 = 0xc;
  _DAT_00576c64 = 0x20;
  _DAT_00576c40 = (*(float *)(DAT_0061b740 + 0xc0) + 65.0) - 0.5;
  FUN_00432e00();
  _DAT_00576c44 = 0x3f70a3d7;
  _DAT_00576c50 = 0x442b0000;
  _DAT_00576c40 = *(float *)(DAT_0061b740 + 0xc0) + 65.0;
  DAT_00576c3c = *(float *)(DAT_0061b740 + 0xbc);
  _DAT_00576c54 = 0;
  _DAT_00576c58 = 0x447e0000;
  _DAT_00576c5c = 0x42d80000;
  _DAT_00576c48 = 0x4284cccd;
  _DAT_00576c4c = 0x41accccd;
  FUN_00432e00();
  FUN_0044a4a0(*(float *)(DAT_0061b740 + 0xbc) + 50.4,*(float *)(DAT_0061b740 + 0xc0) + 65.0);
  FUN_0044a4a0((*(float *)(DAT_0061b740 + 0xbc) + 50.4) - 38.0,
               *(float *)(DAT_0061b740 + 0xc0) + 65.0);
  _DAT_00576c44 = 0x3f75c28f;
  _DAT_00576c50 = 0x44030000;
  _DAT_00576c54 = 0x44280000;
  DAT_00576c3c = *(float *)(DAT_0061b740 + 0xbc) + 2.4;
  _DAT_00576c58 = 0x444c0000;
  _DAT_00576c5c = 0x443a0000;
  _DAT_00576c48 = 0x4269999a;
  _DAT_00576c4c = 0x41666667;
  _DAT_00576c40 = *(float *)(DAT_0061b740 + 0xc0) + 67.4;
  _DAT_00576c60 = 0xb;
  _DAT_00576c64 = 0x48;
  _DAT_00576c68 = 0x80;
  FUN_00432e00();
  return;
}
