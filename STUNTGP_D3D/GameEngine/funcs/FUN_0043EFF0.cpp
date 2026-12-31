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
extern int DAT_005ff3e8;
extern int DAT_005ff3ec;
extern int DAT_005ff3f0;
extern int DAT_005ff3f4;
extern int DAT_005ff3f8;
extern int DAT_005ff3fc;
extern int DAT_005ff454;
extern int DAT_005ff458;
extern int DAT_005ff45c;
extern int DAT_005ff460;
extern int DAT_005ff464;
extern int DAT_005ff468;
extern int DAT_005ff470;
extern int DAT_005ff474;
extern int DAT_005ff478;
extern int DAT_005ff47c;
extern int DAT_005ff480;
extern int DAT_005ff484;
extern int DAT_005ff488;
extern int DAT_005ff48c;
extern int DAT_005ff490;
extern int DAT_005ff494;
extern int DAT_005ff498;
extern int DAT_005ff49c;
extern int DAT_005ff4a4;
extern int DAT_005ff4b4;
extern int _DAT_005ff444;
extern int _DAT_005ff44c;
extern int _DAT_005ff450;

// Forward declarations for callees
void __fastcall FUN_0043d4c0(int param_1);
int __fastcall FUN_0043d790(int param_1,int param_2,int param_3);
int FUN_0043d810(int, int, int);
int FUN_0043dd70(void);
void FUN_0043de40(void);
void FUN_0043dee0(void);
undefined4 __fastcall FUN_0043ef10(undefined4 param_1,int param_2);
void FUN_0043f310(void);
void FUN_0043f610(void);
void FUN_00440880(void);
void FUN_004411c0(void);
int FUN_00442ad0(int, int, int, int, int);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0043eff0



void FUN_0043eff0(void)



{

  int iVar1;

  float10 fVar2;

  

  iVar1 = (int)(DAT_005ff3ec * 100 + (DAT_005ff3ec * 100 >> 0x1f & 0xffffU)) >> 0x10;

  if (DAT_005ff4b4 != 0) {

    FUN_0043dd70();

    FUN_00440880();

    FUN_004411c0();

    FUN_0043de40();

    FUN_0043ef10(0, 0);

    DAT_005ff4b4 = 0;

    return;

  }

  DAT_005ff4a4 = 0;

  _DAT_005ff444 = 1;

  DAT_005ff454 = _DAT_005ff44c * 0.016666668 + DAT_005ff454;

  DAT_005ff458 = _DAT_005ff450 * 0.016666668 + DAT_005ff458;

  FUN_0043f610();

  _DAT_005ff444 = 0;

  if (iVar1 < DAT_005ff464) {

    iVar1 = DAT_005ff464;

  }

  FUN_00442ad0(0,0,iVar1,iVar1,0x3f800000);

  _DAT_005ff444 = 1;

  if ((DAT_005ff3f8 != 0) || (DAT_005ff3f0 != 0)) {

    FUN_0043f310();

  }

  _DAT_005ff444 = 0;

  if (DAT_005ff3e8 == 2) {

    if (DAT_005ff3ec < 0x10000) {

      DAT_005ff3ec = FUN_0043d790(0x10000, 0, 0);

    }

    else {

      if ((DAT_005ff3f0 != 0) && (DAT_005ff3f4 == 0)) {

        (**(code **)(DAT_005ff3f0 + 0xc))();

        FUN_0043d4c0(0);

      }

      DAT_005ff3f0 = DAT_005ff3f8;

      DAT_005ff3f4 = DAT_005ff3fc;

      DAT_005ff3f8 = 0;

      DAT_005ff3fc = 0;

      FUN_0043dee0();

      (**(code **)(DAT_005ff3f0 + 0x10))(0);

      DAT_005ff3e8 = 3;

      DAT_005ff468 = 0.0;

    }

  }

  else if (DAT_005ff3e8 == 3) {

    if (DAT_005ff3ec < 1) {

      DAT_005ff3e8 = 1;

    }

    else {

      DAT_005ff3ec = FUN_0043d790(0x10000, 0, 0);

    }

  }

  fVar2 = (float10)FUN_0043d810(DAT_005ff468,0x3f800000,0x3ba3d70a);

  DAT_005ff468 = (float)fVar2;

  if (DAT_005ff4a4 == 0) {

    if (DAT_005ff3f0 != 0) {

      (**(code **)(DAT_005ff3f0 + 0x10))(0);

    }

    if (DAT_005ff3f8 != 0) {

      (**(code **)(DAT_005ff3f8 + 0x10))(0);

    }

    _DAT_005ff444 = 1;

    if (DAT_005ff3f0 != 0) {

      if (DAT_005ff3f8 == 0) {

        (**(code **)(DAT_005ff3f0 + 0x10))(0);

      }

      else {

        (**(code **)(DAT_005ff3f8 + 0x10))();

      }

    }

    _DAT_005ff444 = 0;

  }

  fVar2 = (float10)FUN_0043d810(DAT_005ff470,DAT_005ff488,0x3a83126f);

  DAT_005ff470 = (float)fVar2;

  fVar2 = (float10)FUN_0043d810(DAT_005ff474,DAT_005ff48c,0x3a83126f);

  DAT_005ff474 = (float)fVar2;

  fVar2 = (float10)FUN_0043d810(DAT_005ff478,DAT_005ff490,0x3a83126f);

  DAT_005ff478 = (float)fVar2;

  fVar2 = (float10)FUN_0043d810(DAT_005ff47c,DAT_005ff494,0x3a83126f);

  DAT_005ff47c = (float)fVar2;

  fVar2 = (float10)FUN_0043d810(DAT_005ff480,DAT_005ff498,0x3a83126f);

  DAT_005ff480 = (float)fVar2;

  fVar2 = (float10)FUN_0043d810(DAT_005ff484,DAT_005ff49c,0x3a83126f);

  DAT_005ff484 = (float)fVar2;

  DAT_005ff45c = DAT_005ff45c + 1;

  DAT_005ff460 = DAT_005ff460 + 1;

  return;

}
