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
extern int DAT_00576c38;
extern int DAT_00576c3c;
extern int _DAT_00576c40;
extern int _DAT_00576c44;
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
int FUN_004291f0(int, int, int, int, int, int);
void __fastcall FUN_00432e00(undefined4 *param_1);
int FUN_00447840(int, int, int, int, int, int);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00446d90



void __fastcall FUN_00446d90(uint param_1,float param_2,float param_3,float param_4,float param_5)



{

  float fVar1;

  float fVar2;

  

  param_4 = param_4 * 0.8;

  param_5 = param_5 * 0.8;

  fVar1 = (float)(100 - param_1) * param_4 * 0.01;

  fVar2 = (float)param_1 * param_4 * 0.01;

  FUN_004291f0(param_2 - 16.0,param_3 - 4.0,0x3f7ae148,0xffffffff,0x3f800000,6);

  param_4 = param_2 + param_4;

  FUN_004291f0(param_4,param_3 - 4.0,0x3f7ae148,0xffffffff,0x3f800000,6);

  if (0.0 < fVar1) {

    _DAT_00576ca4 = fVar1 - 11.0;

    DAT_00576c3c = fVar2 + param_2;

    DAT_00576c38 = 4;

    _DAT_00576c84 = 0;

    _DAT_00576c88 = 0;

    _DAT_00576c8c = 0x447c0000;

    _DAT_00576c90 = 0x44480000;

    _DAT_00576c98 = 0;

    _DAT_00576c9c = 1008.0;

    _DAT_00576ca0 = 0x44580000;

    _DAT_00576cac = 1008.0;

    _DAT_00576cb0 = 0x44580000;

    _DAT_00576cb4 = 0xc1300000;

    _DAT_00576cbc = 0x447c0000;

    _DAT_00576cc0 = 0x44480000;

    _DAT_00576c40 = param_3;

    _DAT_00576c44 = 0x3f7851ec;

    _DAT_00576c60 = 0xb;

    _DAT_00576c64 = 0x20;

    _DAT_00576c94 = fVar1;

    _DAT_00576ca8 = param_5;

    _DAT_00576cb8 = param_5;

    FUN_00432e00(0);

  }

  if (0.0 < fVar2) {

    DAT_00576c38 = 4;

    _DAT_00576c9c = (float)((param_1 * 100) / 100 + 0x10) * 4.0;

    DAT_00576c3c = param_2;

    _DAT_00576c84 = 0;

    _DAT_00576c88 = 0;

    _DAT_00576c8c = 0x42800000;

    _DAT_00576c90 = 0x442b0000;

    _DAT_00576ca4 = fVar2 - 11.0;

    _DAT_00576c98 = 0;

    _DAT_00576ca0 = 0x442b0000;

    _DAT_00576cb0 = 0x443a0000;

    _DAT_00576cb4 = 0xc1300000;

    _DAT_00576cbc = 0x42800000;

    _DAT_00576cc0 = 0x443a0000;

    _DAT_00576c40 = param_3;

    _DAT_00576c44 = 0x3f7851ec;

    _DAT_00576c60 = 0xb;

    _DAT_00576c64 = 0x20;

    _DAT_00576c94 = fVar2;

    _DAT_00576ca8 = param_5;

    _DAT_00576cac = _DAT_00576c9c;

    _DAT_00576cb8 = param_5;

    FUN_00432e00(0);

  }

  fVar1 = param_5 + 1.0 + param_3;

  FUN_00447840(param_2,param_3,0x3f7ae148,param_4 + 1.0,param_3,0x3f7ae148);

  FUN_00447840(param_4,param_3,0x3f7ae148,param_4 - 11.0,fVar1,0x3f7ae148);

  FUN_00447840(param_4 - 11.0,fVar1,0x3f7ae148,param_2 - 11.0,fVar1,0x3f7ae148);

  FUN_00447840(param_2 - 11.0,fVar1,0x3f7ae148,param_2,param_3,0x3f7ae148);

  return;

}
