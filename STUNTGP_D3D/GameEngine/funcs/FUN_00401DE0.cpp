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
extern float _DAT_00497f20;
extern float _DAT_00497f24;
extern float _DAT_00497f28;
extern float _DAT_00497f70;
extern float _DAT_00497f74;
extern float _DAT_00497f78;
extern float _DAT_00497f80;
extern float _DAT_00497f84;

// Forward declarations for callees
void __fastcall FUN_0044ee10(undefined4 *param_1);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00401de0



void FUN_00401de0(void)



{

  _DAT_00497f20 = 0;

  _DAT_00497f24 = 0x42fa0000;

  _DAT_00497f28 = 0xc6435000;

  _DAT_00497f70 = 0;

  _DAT_00497f74 = 0;

  _DAT_00497f78 = 0;

  _DAT_00497f80 = 0x3f800000;

  _DAT_00497f84 = 0x42c80000;

  FUN_0044ee10(0);

  FUN_0044ee10(0);

  FUN_0044ee10(0);

  return;

}
