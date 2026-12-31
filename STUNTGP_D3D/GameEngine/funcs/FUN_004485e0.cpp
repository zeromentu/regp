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
extern int DAT_004852c8;
extern int DAT_004852cc;
extern int DAT_004852d8;
extern int DAT_004852dc;
extern int DAT_00485388;
extern int DAT_0048538c;
extern int DAT_00485398;
extern int DAT_0048539c;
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
// FUNCTION: STUNTGP_D3D 0x004485e0






void FUN_004485e0(void)



{

  int iVar1;

  

  DAT_00576c38 = 2;

  _DAT_00576c44 = 0x3f733333;

  _DAT_00576c60 = 0xe;

  _DAT_00576c64 = 0x20;

  iVar1 = *(int *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x1f10) * 0x18;

  _DAT_00576c48 = (float)*(int *)(&DAT_004852d8 + iVar1) * 0.8;

  _DAT_00576c40 = *(float *)(DAT_0061b740 + 0x108);

  DAT_00576c3c = *(float *)(DAT_0061b740 + 0x104) - _DAT_00576c48;

  _DAT_00576c50 = (float)*(int *)(&DAT_004852c8 + iVar1) * 1024.0 * 0.00390625;

  _DAT_00576c54 = (float)*(int *)(&DAT_004852cc + iVar1) * 1024.0 * 0.00390625;

  _DAT_00576c58 =

       (float)(*(int *)(&DAT_004852c8 + iVar1) + *(int *)(&DAT_004852d8 + iVar1)) * 1024.0 *

       0.00390625;

  _DAT_00576c5c =

       (float)(*(int *)(&DAT_004852dc + iVar1) + *(int *)(&DAT_004852cc + iVar1)) * 1024.0 *

       0.00390625;

  _DAT_00576c4c = (float)*(int *)(&DAT_004852dc + iVar1) * 0.8;

  FUN_00432e00();

  _DAT_00576c44 = 0x3f733333;

  DAT_00576c3c = *(float *)(DAT_0061b740 + 0x104) - 8.0;

  _DAT_00576c40 = *(float *)(DAT_0061b740 + 0x108) + 8.8;

  _DAT_00576c50 = (float)DAT_00485388 * 1024.0 * 0.00390625;

  _DAT_00576c54 = (float)DAT_0048538c * 1024.0 * 0.00390625;

  _DAT_00576c58 = (float)(DAT_00485398 + DAT_00485388) * 1024.0 * 0.00390625;

  _DAT_00576c5c = (float)(DAT_0048539c + DAT_0048538c) * 1024.0 * 0.00390625;

  _DAT_00576c48 = (float)DAT_00485398 * 0.8;

  _DAT_00576c4c = (float)DAT_0048539c * 0.8;

  FUN_00432e00();

  return;

}
