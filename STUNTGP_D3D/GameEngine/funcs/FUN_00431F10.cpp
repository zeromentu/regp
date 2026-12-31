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
extern int DAT_0058d818;
extern int DAT_0058d81c;
extern int DAT_0058d820;
extern int DAT_0058d824;
extern int DAT_0058d828;
extern int DAT_0058d82c;
extern int DAT_0058d840;
extern int DAT_0058d844;
extern int DAT_0058d850;
extern int DAT_0058d854;
extern int DAT_005da1c4;
extern int _DAT_0058d848;
extern int _DAT_0058d84c;

// Forward declarations for callees
int FUN_00431be0(int, int, int, int);
int FUN_00431f10(int, int, int, int, int, int, int);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00431f10



void __fastcall

FUN_00431f10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,

            undefined4 param_5,undefined4 param_6,undefined4 param_7)



{

  int iVar1;

  

  iVar1 = FUN_00431be0((int)(&param_4),(int)(&param_5),(int)(&param_6),(int)(&param_7));

  if (iVar1 != 0) {

    DAT_0058d818 = param_2;

    DAT_0058d81c = param_3;

    DAT_0058d820 = param_4;

    DAT_0058d824 = param_4;

    DAT_0058d82c = 0xff000000;

    DAT_0058d840 = param_5;

    DAT_0058d854 = 0xff000000;

    DAT_0058d844 = param_6;

    _DAT_0058d848 = param_7;

    _DAT_0058d84c = param_7;

    DAT_0058d828 = param_1;

    DAT_0058d850 = param_1;

    (**(code **)(int)(*(float *)DAT_005da1c4 + 0x58))(DAT_005da1c4,0x18,1);

    (**(code **)(int)(*(float *)DAT_005da1c4 + 0x98))(DAT_005da1c4,0,0);

    (**(code **)(int)(*(float *)DAT_005da1c4 + 0x70))(DAT_005da1c4,2,0x2c4,&DAT_0058d818,2,0x14);

    (**(code **)(int)(*(float *)DAT_005da1c4 + 0x58))(DAT_005da1c4,0x18,0xa0);

  }

  return;

}
