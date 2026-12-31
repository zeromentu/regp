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
extern int DAT_004835e0;
extern int DAT_00485198;
extern int DAT_00576c38;
extern int DAT_00576c3c;
extern int DAT_0061294c;
extern int DAT_00612958;
extern int DAT_00612bf4;
extern int DAT_0061b744;
extern int DAT_0061b74c;
extern int DAT_0061b754;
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
int FUN_004291f0(int, int, int, int, int, int);
void __fastcall FUN_00430d40(int param_1,int param_2);
void __fastcall FUN_00432e00(undefined4 *param_1);
void FUN_00446c20(float param_1,float param_2);
void __fastcall FUN_00446d90(uint param_1,float param_2,float param_3,float param_4,float param_5);
void FUN_00447100(void);
void FUN_00447280(float param_1,float param_2,float param_3,float param_4);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x004473f0



void FUN_004473f0(void)



{

  float fVar1;

  float local_8;

  

  if ((DAT_00612bf4 != 1) && (DAT_00612958 != 1)) {

    if (DAT_0061294c != 1) {

      DAT_0061b754 = 0;

      DAT_0061b74c = 0;

      return;

    }

    if (DAT_0061b754 == 0) {

      FUN_00430d40(0, 0);

      DAT_0061b754 = 1;

    }

    FUN_00447100();

    if ((DAT_004835e0 == 4) || (local_8 = 256.0, DAT_004835e0 == 6)) {

      local_8 = 323.2;

    }

    DAT_00576c38 = 2;

    fVar1 = (640.0 - local_8) * 0.5;

    _DAT_00576c40 = 0x42f00000;

    _DAT_00576c44 = 0x3f75c28f;

    DAT_00576c3c = fVar1;

    if (DAT_0061b754 == 0) {

      _DAT_00576c50 = 0x446e0000;

      _DAT_00576c54 = 0x44480000;

      _DAT_00576c58 = 0x447e0000;

      _DAT_00576c5c = 0x44580000;

      _DAT_00576c60 = 0xb;

      FUN_00447280(fVar1,0x42f00000,local_8,0x43700000);

    }

    else {

      _DAT_00576c50 = 0;

      _DAT_00576c54 = 0;

      _DAT_00576c58 = 0x44800000;

      _DAT_00576c5c = 0x44800000;

      _DAT_00576c60 = 0xf;

    }

    _DAT_00576c4c = 0x43700000;

    _DAT_00576c48 = local_8;

    _DAT_00576c64 = 0x20;

    FUN_00432e00(0);

    if (DAT_0061b754 == 0) {

      DAT_00576c38 = 2;

      _DAT_00576c40 = 0x43080000;

      _DAT_00576c44 = 0x3f7d70a4;

      _DAT_00576c50 = 0x43a00000;

      _DAT_00576c54 = 0x44210000;

      _DAT_00576c58 = 0x44110000;

      _DAT_00576c5c = 0x44370000;

      DAT_00576c3c = (local_8 - 65.0) * 0.5 + fVar1;

      _DAT_00576c48 = 65.0;

      _DAT_00576c4c = 0x41b00000;

      _DAT_00576c60 = 0xe;

      _DAT_00576c64 = 0x20;

      FUN_00432e00(0);

    }

    FUN_00446c20(fVar1,0x42f00000);

    fVar1 = (((local_8 - 64.0) - 12.0) - 12.8) + fVar1 + 12.8;

    FUN_00446d90(fVar1,0x437f3333,0x42800000,0x41400000, 0);

    FUN_00446d90(fVar1,0x4389999a,0x42800000,0x41400000, 0);

    if (DAT_00485198 == 1) {

      FUN_00446d90(fVar1,0x4393999a,0x42800000,0x41400000, 0);

    }

    if (DAT_0061b744 != 0) {

      FUN_004291f0(0x43a00000,0x42a00000,0x3f7ae148,0xffff00,0x40000000,6);

    }

  }

  return;

}
