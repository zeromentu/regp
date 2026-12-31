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
extern int DAT_004851f0;
extern int DAT_00485208;
extern int DAT_00485220;
extern int DAT_00576c38;
extern int DAT_00576c3c;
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
extern unsigned int DAT_00485238;

// Forward declarations for callees
void __fastcall FUN_00432e00(undefined4 *param_1);
int FUN_004476c0(int, int, int, int, int, int);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x004476c0



void __fastcall

FUN_004476c0(uint param_1,float param_2,undefined4 param_3,undefined4 param_4,float param_5,

            undefined4 param_6)



{

  undefined4 *puVar1;

  float local_8;

  

  if ((param_1 & 0x40) == 0) {

    if ((param_1 & 0x20) == 0) {

      puVar1 = (undefined4 *)&DAT_00485208;

      if ((param_1 & 0x10) == 0) {

        puVar1 = (undefined4 *)&DAT_004851f0;

      }

    }

    else {

      puVar1 = (undefined4 *)&DAT_00485220;

    }

  }

  else {

    puVar1 = &DAT_00485238;

  }

  param_5 = param_5 + 36.0;

  if ((param_1 & 2) == 0) {

    if ((param_1 & 4) == 0) {

      local_8 = -18.0;

    }

    else {

      local_8 = -(param_5 - 18.0);

    }

  }

  else {

    local_8 = param_5 * -0.5;

  }

  _DAT_00576c54 = *puVar1;

  _DAT_00576c44 = param_4;

  _DAT_00576c5c = puVar1[1];

  _DAT_00576c4c = param_6;

  DAT_00576c3c = local_8 + param_2;

  _DAT_00576c50 = puVar1[2];

  _DAT_00576c58 = puVar1[3];

  _DAT_00576c40 = param_3;

  DAT_00576c38 = 2;

  _DAT_00576c60 = 0xf;

  _DAT_00576c64 = 0x20;

  _DAT_00576c48 = 18.0;

  FUN_00432e00(0);

  _DAT_00576c50 = puVar1[3];

  _DAT_00576c58 = puVar1[4];

  _DAT_00576c40 = param_3;

  DAT_00576c3c = local_8 + 18.0 + param_2;

  _DAT_00576c48 = param_5 - 36.0;

  FUN_00432e00(0);

  _DAT_00576c50 = puVar1[4];

  _DAT_00576c58 = puVar1[5];

  _DAT_00576c40 = param_3;

  DAT_00576c3c = (param_5 - 36.0) + local_8 + 18.0 + param_2;

  _DAT_00576c48 = 18.0;

  FUN_00432e00(0);

  return;

}
