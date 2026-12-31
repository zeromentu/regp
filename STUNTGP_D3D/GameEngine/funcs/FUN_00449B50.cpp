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
typedef int code(...);

// Extern globals used by this function
extern int DAT_004982f4;
extern int DAT_00576c38;
extern int DAT_00576c3c;
extern int DAT_0061294c;
extern int DAT_0061b634;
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
extern int _DAT_00576c80;

// Forward declarations for callees
void __fastcall FUN_00432e00(undefined4 *param_1);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00449b50



void FUN_00449b50(void)



{

  uint uVar1;

  

  if ((((DAT_0061294c == 1) || (uVar1 = *(uint *)(DAT_004982f4 + 0x7688), uVar1 == 0)) ||

      (0xef < uVar1)) ||

     (((DAT_0061b634 != 0x10 && (DAT_0061b634 != 0x11)) &&

      ((DAT_0061b634 != 0x12 && (DAT_0061b634 != 0x13)))))) {

    return;

  }

  if (((uVar1 < 0x1f) || (0x77 < uVar1)) && (uVar1 % 0x3c < 0x1e)) {

    _DAT_00576c68 = ((uVar1 % 0x3c) * 0xc0) / 0x1e;

  }

  else {

    _DAT_00576c68 = 0xc0;

  }

  DAT_00576c38 = 2;

  DAT_00576c3c = 0x4359999a;

  _DAT_00576c40 = 0x42933333;

  _DAT_00576c44 = 0x3f7ae148;

  _DAT_00576c50 = 0;

  _DAT_00576c54 = 0;

  _DAT_00576c58 = 0x44800000;

  _DAT_00576c5c = 0x44800000;

  _DAT_00576c48 = 0x434ccccd;

  _DAT_00576c4c = 0x434ccccd;

  _DAT_00576c60 = 0xf;

  _DAT_00576c80 = 0;

  _DAT_00576c64 = 0x48;

  FUN_00432e00(0);

  return;

}
