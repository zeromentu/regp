#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"
#pragma comment(linker, "/OPT:NOREF")
#pragma auto_inline(off)
#pragma inline_depth(0)

typedef char undefined;
typedef unsigned char byte;
typedef unsigned int uint;
typedef unsigned short ushort;
typedef __int64 longlong;
typedef unsigned __int64 ulonglong;
typedef long double float10;
typedef int code(...);

// Extern globals used by this function
extern int DAT_00473a24;
extern int DAT_004d5b1c;
extern int DAT_00576c38;
extern int DAT_00576c3c;
extern int *DAT_0061b740;
extern int _DAT_004d5b18;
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
void __fastcall FUN_00430d40(int param_1,int param_2);
void __fastcall FUN_00432e00(undefined4 *param_1);
void FUN_00448110(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0040de80



void FUN_0040de80(void)



{

  if (300 < DAT_00473a24) {

    return;

  }

  if (DAT_004d5b1c == 0) {

    DAT_004d5b1c = 1;

    FUN_00430d40(0, 0);

    FUN_00430d40(0, 0);

    FUN_00448110();

    return;

  }

  DAT_00576c38 = 2;

  _DAT_00576c44 = 0x3f7851ec;

  DAT_00576c3c = *(float *)(DAT_0061b740 + 0x2c) - 48.0;

  _DAT_00576c50 = 0;

  _DAT_00576c54 = 0;

  _DAT_00576c58 = 0x44800000;

  _DAT_00576c5c = 0x44800000;

  _DAT_00576c48 = 0x43480000;

  _DAT_00576c4c = 0x43480000;

  _DAT_00576c60 = 0xe;

  _DAT_00576c64 = 0x70;

  _DAT_00576c68 = 0xff;

  _DAT_00576c40 = (*(float *)(DAT_0061b740 + 0x30) - 80.0) - _DAT_004d5b18;

  FUN_00432e00(0);

  _DAT_00576c60 = 0xb;

  _DAT_00576c64 = 0x58;

  FUN_00432e00(0);

  return;

}
