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
extern int _DAT_0061c3a4;
extern int _DAT_0061c3a8;
extern int _DAT_0061c3ac;
extern int _DAT_0061c3b4;
extern int _DAT_0061c3b8;
extern int _DAT_0061c3bc;
extern int _DAT_0061c3c4;
extern int _DAT_0061c3c8;
extern int _DAT_0061c3cc;

// Forward declarations for callees
int FUN_0044eb70(int, int, int, int, int, int);
int FUN_0044fb00(int, int);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0044eb70



void __fastcall

FUN_0044eb70(undefined4 param_1,undefined4 param_2,undefined4 param_3,float *param_4,float *param_5,

            float *param_6)



{

  float fVar1;

  float fVar2;

  float fVar3;

  

  FUN_0044fb00(param_2,param_3);

  fVar1 = *param_4;

  fVar2 = *param_5;

  fVar3 = *param_6;

  *param_4 = _DAT_0061c3a4 * fVar1 + _DAT_0061c3b4 * fVar2 + _DAT_0061c3c4 * fVar3;

  *param_5 = _DAT_0061c3a8 * fVar1 + _DAT_0061c3b8 * fVar2 + _DAT_0061c3c8 * fVar3;

  *param_6 = _DAT_0061c3ac * fVar1 + _DAT_0061c3bc * fVar2 + _DAT_0061c3cc * fVar3;

  return;

}
