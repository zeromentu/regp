#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"
#pragma comment(linker, "/OPT:NOREF")
#pragma auto_inline(off)
#pragma inline_depth(0)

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

// Forward declarations for callees
void __fastcall FUN_0044ed40(float *param_1);

// FUNCTION: STUNTGP_D3D 0x00402c80
void FUN_00402c80(void)



{

  float *pfVar1;

  float fVar2;

  float fVar3;

  undefined *puVar4;

  

  pfVar1 = *(float **)(PTR_DAT_004722d0 + 0x50);

  fVar2 = -*(float *)(PTR_DAT_004722d0 + 0xb0);

  fVar3 = -*(float *)(PTR_DAT_004722d0 + 0xbc);

  FUN_0044ed40(0);

  puVar4 = PTR_DAT_004722d0;

  *(float *)(PTR_DAT_004722d0 + 0x118) = fVar2 * *pfVar1 + pfVar1[4] * 0.0 + fVar3 * pfVar1[8];

  *(float *)(puVar4 + 0x11c) = pfVar1[5] * 0.0 + fVar3 * pfVar1[9] + fVar2 * pfVar1[1];

  *(float *)(puVar4 + 0x120) = pfVar1[6] * 0.0 + fVar3 * pfVar1[10] + fVar2 * pfVar1[2];

  fVar2 = *(float *)(puVar4 + 0xb0);

  fVar3 = -*(float *)(puVar4 + 0xbc);

  FUN_0044ed40(0);

  puVar4 = PTR_DAT_004722d0;

  *(float *)(PTR_DAT_004722d0 + 0x128) = fVar2 * *pfVar1 + pfVar1[4] * 0.0 + fVar3 * pfVar1[8];

  *(float *)(puVar4 + 300) = pfVar1[5] * 0.0 + fVar3 * pfVar1[9] + fVar2 * pfVar1[1];

  *(float *)(puVar4 + 0x130) = pfVar1[6] * 0.0 + fVar3 * pfVar1[10] + fVar2 * pfVar1[2];

  fVar2 = *(float *)(puVar4 + 0xb0);

  fVar3 = -*(float *)(puVar4 + 0xc0);

  FUN_0044ed40(0);

  puVar4 = PTR_DAT_004722d0;

  *(float *)(PTR_DAT_004722d0 + 0x138) = *pfVar1 * 0.0 + fVar2 * pfVar1[4] + fVar3 * pfVar1[8];

  *(float *)(puVar4 + 0x13c) = fVar2 * pfVar1[5] + fVar3 * pfVar1[9] + pfVar1[1] * 0.0;

  *(float *)(puVar4 + 0x140) = fVar2 * pfVar1[6] + fVar3 * pfVar1[10] + pfVar1[2] * 0.0;

  fVar2 = -*(float *)(puVar4 + 0xb0);

  fVar3 = -*(float *)(puVar4 + 0xc0);

  FUN_0044ed40(0);

  puVar4 = PTR_DAT_004722d0;

  *(float *)(PTR_DAT_004722d0 + 0x148) = *pfVar1 * 0.0 + fVar2 * pfVar1[4] + fVar3 * pfVar1[8];

  *(float *)(puVar4 + 0x14c) = fVar2 * pfVar1[5] + fVar3 * pfVar1[9] + pfVar1[1] * 0.0;

  *(float *)(puVar4 + 0x150) = fVar2 * pfVar1[6] + fVar3 * pfVar1[10] + pfVar1[2] * 0.0;

  return;

}
