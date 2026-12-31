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
extern int DAT_00576b80;
extern int DAT_00576b84;
extern int DAT_00576b94;
extern int DAT_00576b98;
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
extern int DAT_0061c5e4;
extern int DAT_00624984;
extern int _DAT_0058d848;
extern int _DAT_0058d84c;
extern int _DAT_0058d868;
extern int _DAT_0058d86c;
extern int _DAT_0058d870;
extern int _DAT_0058d874;
extern int _DAT_0058d878;
extern int _DAT_0058d87c;
extern int _DAT_0058d890;
extern int _DAT_0058d894;
extern int _DAT_0058d898;
extern int _DAT_0058d89c;
extern int _DAT_0058d8a0;
extern int _DAT_0058d8a4;
extern int _DAT_0058d8b8;
extern int _DAT_0058d8bc;
extern int _DAT_0058d8c0;
extern int _DAT_0058d8c4;
extern int _DAT_0058d8c8;
extern int _DAT_0058d8cc;
extern int _DAT_0058d8e0;
extern int _DAT_0058d8e4;
extern int _DAT_0058d8e8;
extern int _DAT_0058d8ec;
extern int _DAT_0058d8f0;
extern int _DAT_0058d8f4;
extern int _DAT_0058d908;
extern int _DAT_0058d90c;
extern int _DAT_0058d910;
extern int _DAT_0058d914;
extern int _DAT_0058d918;
extern int _DAT_0058d91c;
extern int _DAT_0058d930;
extern int _DAT_0058d934;
extern int _DAT_0058d938;
extern int _DAT_0058d93c;
extern int _DAT_0058d940;
extern int _DAT_0058d944;

// Forward declarations for callees
int FUN_0042f340(void);
int FUN_0042f380(void);
void __fastcall FUN_00432190(undefined4 param_1);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00431830



void __fastcall FUN_00431830(uint param_1)



{

  float fVar1;

  

  FUN_0042f380();

  DAT_0058d820 = 0x3f70a3d7;

  DAT_0058d828 = param_1 | 0xff000000;

  DAT_0058d824 = 0x3f70a3d7;

  DAT_0058d82c = 0xff000000;

  _DAT_0058d848 = 0x3f70a3d7;

  _DAT_0058d84c = 0x3f70a3d7;

  DAT_0058d854 = 0xff000000;

  _DAT_0058d870 = 0x3f70a3d7;

  _DAT_0058d874 = 0x3f70a3d7;

  _DAT_0058d87c = 0xff000000;

  _DAT_0058d898 = 0x3f70a3d7;

  _DAT_0058d89c = 0x3f70a3d7;

  DAT_0058d818 = DAT_00576b94 - (float)DAT_00576b80 * 0.5;

  _DAT_0058d8a4 = 0xff000000;

  _DAT_0058d8c0 = 0x3f70a3d7;

  _DAT_0058d8c4 = 0x3f70a3d7;

  fVar1 = DAT_00576b98 - (float)DAT_00576b84 * 0.5;

  _DAT_0058d8cc = 0xff000000;

  _DAT_0058d8e8 = 0x3f70a3d7;

  _DAT_0058d8ec = 0x3f70a3d7;

  DAT_0058d81c = fVar1 + 0.5;

  _DAT_0058d8f4 = 0xff000000;

  _DAT_0058d910 = 0x3f70a3d7;

  _DAT_0058d914 = 0x3f70a3d7;

  _DAT_0058d91c = 0xff000000;

  _DAT_0058d868 = (DAT_0058d818 + (float)DAT_00576b80) - 0.5;

  _DAT_0058d8bc = (fVar1 + (float)DAT_00576b84) - 0.5;

  DAT_0058d840 = _DAT_0058d868 + 0.5;

  _DAT_0058d894 = _DAT_0058d8bc + 0.5;

  _DAT_0058d934 = DAT_0058d81c - 0.5;

  _DAT_0058d938 = 0x3f70a3d7;

  _DAT_0058d93c = 0x3f70a3d7;

  _DAT_0058d944 = 0xff000000;

  DAT_0058d844 = DAT_0058d81c;

  DAT_0058d850 = DAT_0058d828;

  _DAT_0058d86c = DAT_0058d81c;

  _DAT_0058d878 = DAT_0058d828;

  _DAT_0058d890 = _DAT_0058d868;

  _DAT_0058d8a0 = DAT_0058d828;

  _DAT_0058d8b8 = _DAT_0058d868;

  _DAT_0058d8c8 = DAT_0058d828;

  _DAT_0058d8e0 = DAT_0058d818;

  _DAT_0058d8e4 = _DAT_0058d8bc;

  _DAT_0058d8f0 = DAT_0058d828;

  _DAT_0058d908 = DAT_0058d818;

  _DAT_0058d90c = _DAT_0058d8bc;

  _DAT_0058d918 = DAT_0058d828;

  _DAT_0058d930 = DAT_0058d818;

  _DAT_0058d940 = DAT_0058d828;

  FUN_00432190(0);

  (**(code **)(int)(*(float *)DAT_005da1c4 + 0x98))(DAT_005da1c4,0,0);

  (**(code **)(int)(*(float *)DAT_005da1c4 + 0x70))(DAT_005da1c4,2,0x2c4,&DAT_0058d818,8,0x14);

  DAT_0061c5e4 = 0xffffffff;

  if (DAT_00624984 == 1) {

    FUN_0042f340();

  }

  return;

}
