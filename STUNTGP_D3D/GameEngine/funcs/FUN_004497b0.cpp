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

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x004497b0




void FUN_004497b0(void)

{
  DAT_00576c38 = 2;
  _DAT_00576c44 = 0x3f70a3d7;
  _DAT_00576c50 = 0x432c0000;
  DAT_00576c3c = *(float *)(DAT_0061b740 + 0x2c) + 43.0;
  _DAT_00576c54 = 0x43c60000;
  _DAT_00576c58 = 0x44480000;
  _DAT_00576c5c = 0x43fa0000;
  _DAT_00576c48 = 0x42fb3333;
  _DAT_00576c4c = 0x41a66667;
  _DAT_00576c60 = 0xb;
  _DAT_00576c40 = *(float *)(DAT_0061b740 + 0x30) + 77.0;
  _DAT_00576c64 = 0x20;
  FUN_00432e00();
  return;
}
