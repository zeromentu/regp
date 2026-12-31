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
extern char * PTR_DAT_004722d0;
extern float _DAT_0061c534;
extern int _DAT_0061c538;

// Forward declarations for callees
void __fastcall FUN_0044ee10(undefined4 *param_1);
int FUN_0044f1a0(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0044f4e0



void __fastcall FUN_0044f4e0(int param_1)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  float fVar7;

  

  fVar7 = *(float *)(PTR_DAT_004722d0 + 0xb8) * 4096.0;

  fVar3 = *(float *)(PTR_DAT_004722d0 + 0xb0);

  fVar4 = *(float *)(PTR_DAT_004722d0 + 0xb4);

  fVar5 = *(float *)(PTR_DAT_004722d0 + 0xbc);

  fVar6 = *(float *)(PTR_DAT_004722d0 + 0xc0);

  fVar1 = *(float *)(PTR_DAT_004722d0 + 0xbc);

  fVar2 = *(float *)(PTR_DAT_004722d0 + 0xc0);

  FUN_0044ee10(0);

  fVar3 = fVar3 + fVar3;

  FUN_0044f1a0(0x3f800000,0,0,0,0,0x3f800000,0,0,(fVar5 + -fVar1) / fVar3,(fVar6 + -fVar2) / fVar3,

               0x3f800000,0,0,0,0,0x3f800000);

  FUN_0044f1a0(fVar3 / (fVar5 - -fVar1),0,0,0,0,fVar3 / (fVar6 - -fVar2),0,0,0,0,0x3f800000,0,0,0,0,

               0x3f800000);

  fVar1 = fVar7 - fVar4;

  FUN_0044f1a0(0x3f800000,0,0,0,0,0x3f800000,0,0,0,0,fVar7 / fVar1,0x3f800000,0,0,

               -(fVar7 * fVar4) / fVar1,0);

  _DAT_0061c538 = *(undefined4 *)(param_1 + 0x38);

  _DAT_0061c534 = 1.0 / *(float *)(param_1 + 0x28);

  return;

}
