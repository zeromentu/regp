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
extern int DAT_004864e8;
extern int DAT_004d5bb8;

// Forward declarations for callees
void __fastcall FUN_00417130(int param_1);
int FUN_0042f1c0(int);
int FUN_0045e110(void);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x004171c0
void FUN_004171c0(void)



{

  int iVar1;

  float *pfVar2;

  float *pfVar3;

  float10 fVar4;

  float local_fc [20];

  float local_ac;

  float local_a8;

  float local_a4;

  float local_68;

  float local_34;

  float local_30;

  float local_2c;

  float local_24;

  float local_20;

  float local_1c;

  float local_14;

  float local_10;

  

  pfVar2 = (float *)&DAT_004864e8;

  pfVar3 = local_fc;

  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {

    *pfVar3 = *pfVar2;

    pfVar2 = pfVar2 + 1;

    pfVar3 = pfVar3 + 1;

  }

  FUN_00417130(0);

  iVar1 = 0x20;

  local_34 = *(float *)(DAT_004d5bb8 + 0x1c8c) * 0.5;

  local_30 = *(float *)(DAT_004d5bb8 + 0x1c90) * 0.5;

  local_2c = *(float *)(DAT_004d5bb8 + 0x1c94) * 0.5;

  local_24 = *(float *)(DAT_004d5bb8 + 0x1ccc) * 60.000004;

  local_20 = *(float *)(DAT_004d5bb8 + 0x1cd0) * 60.000004;

  local_1c = *(float *)(DAT_004d5bb8 + 0x1cd4) * 60.000004;

  do {

    local_fc[0] = *(float *)(DAT_004d5bb8 + 0x1bac) - local_24;

    local_fc[1] = *(float *)(DAT_004d5bb8 + 0x1bb0) - local_20;

    local_fc[2] = *(float *)(DAT_004d5bb8 + 0x1bb4) - local_1c;

    fVar4 = (float10)FUN_0042f1c0(0x40a00000);

    local_14 = (float)fVar4;

    fVar4 = (float10)FUN_0042f1c0(0x3f800000);

    local_10 = (float)ABS(fVar4);

    fVar4 = (float10)FUN_0042f1c0(0x40a00000);

    local_ac = local_14 + local_34;

    local_a8 = local_10 + local_30;

    local_a4 = (float)(fVar4 + (float10)local_2c);

    fVar4 = (float10)FUN_0042f1c0(0x3e800000);

    local_68 = (float)(ABS(fVar4) + (float10)0.5);

    fVar4 = (float10)FUN_0042f1c0(0x43160000);

    local_14 = (float)fVar4;

    fVar4 = (float10)FUN_0042f1c0(0x41200000);

    local_10 = (float)ABS(fVar4);

    fVar4 = (float10)FUN_0042f1c0(0x43160000);

    local_fc[0] = local_fc[0] + local_14;

    local_fc[1] = local_fc[1] + local_10;

    local_fc[2] = (float)((float10)local_fc[2] + fVar4);

    FUN_0045e110();

    iVar1 = iVar1 + -1;

  } while (iVar1 != 0);

  return;

}
