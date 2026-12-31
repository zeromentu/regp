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
extern int DAT_005da1c4;

// Forward declarations for callees
int FUN_00431ff0(int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x00431ff0
void __fastcall

FUN_00431ff0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)



{

  DAT_0058d818 = param_2;

  DAT_0058d81c = param_3;

  DAT_0058d820 = param_4;

  DAT_0058d824 = param_4;

  DAT_0058d82c = 0xff000000;

  DAT_0058d828 = param_1;

  (**(code **)(int)(*(float *)DAT_005da1c4 + 0x98))(DAT_005da1c4,0,0);

  (**(code **)(int)(*(float *)DAT_005da1c4 + 0x70))(DAT_005da1c4,1,0x2c4,&DAT_0058d818,1,0x14);

  return;

}
