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
extern int _DAT_00576c60;
extern int _DAT_00576c64;
extern int _DAT_00576c6c;
extern int _DAT_00576c70;
extern int _DAT_00576c74;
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

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x004495e0




void FUN_004495e0(void)

{
  DAT_00576c38 = 5;
  _DAT_00576c84 = 0x40e3d70a;
  DAT_00576c3c = *(float *)(DAT_0061b740 + 0x2c) + 68.8;
  _DAT_00576c88 = 0;
  _DAT_00576c8c = 0x44540000;
  _DAT_00576c90 = 0x440b0000;
  _DAT_00576c94 = 0x40d9999a;
  _DAT_00576c98 = 0;
  _DAT_00576c9c = 0x44540000;
  _DAT_00576c40 = *(float *)(DAT_0061b740 + 0x30) - 6.4;
  _DAT_00576ca0 = 0x440b0000;
  _DAT_00576ca4 = 0x41966667;
  _DAT_00576ca8 = 0x4281999a;
  _DAT_00576cac = 0x44640000;
  _DAT_00576cb0 = 0x445c0000;
  _DAT_00576cb4 = 0x3ecccccd;
  _DAT_00576cb8 = 0x4281999a;
  _DAT_00576cbc = 0x444d0000;
  _DAT_00576cc0 = 0x445c0000;
  _DAT_00576c44 = 0x3f733333;
  _DAT_00576c60 = 0xb;
  _DAT_00576c64 = 0x20;
  _DAT_00576c70 = 0x40f33333;
  _DAT_00576c74 = 0x42600000;
  _DAT_00576c6c =
       (*(float *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x1cfc) /
       *(float *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x45c)) * 220.0 - 130.0;
  FUN_00432e00();
  return;
}
