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
extern int DAT_004d5bb8;

// Forward declarations for callees
void __fastcall FUN_0044ed40(float *param_1);
void __fastcall FUN_0044ee10(undefined4 *param_1);
int FUN_0044efd0(int);
int FUN_0044f050(int, int);

// FUNCTION: STUNTGP_D3D 0x00413c10
void FUN_00413c10(void)



{

  float *pfVar1;

  int iVar2;

  undefined1 local_a4 [64];

  float local_64;

  float local_24;

  float local_20;

  float local_1c;

  float local_14;

  float local_10;

  float local_c;

  

  iVar2 = *(int *)(*(int *)(*(int *)(DAT_004d5bb8 + 0x26b0) + 0x48) + 8);

  pfVar1 = (float *)(iVar2 + 0x20);

  local_14 = *(float *)(iVar2 + 0x24) * *(float *)(iVar2 + 0x38) -

             *(float *)(iVar2 + 0x28) * *(float *)(iVar2 + 0x34);

  local_10 = *(float *)(iVar2 + 0x28) * *(float *)(iVar2 + 0x30) -

             *(float *)(iVar2 + 0x38) * *pfVar1;

  local_c = *(float *)(iVar2 + 0x34) * *pfVar1 - *(float *)(iVar2 + 0x24) * *(float *)(iVar2 + 0x30)

  ;

  local_24 = local_c * *(float *)(iVar2 + 0x24) - local_10 * *(float *)(iVar2 + 0x28);

  local_20 = local_14 * *(float *)(iVar2 + 0x28) - local_c * *pfVar1;

  local_1c = local_10 * *pfVar1 - local_14 * *(float *)(iVar2 + 0x24);

  FUN_0044ed40(0);

  FUN_0044ed40(0);

  FUN_0044f050((int)(pfVar1),(int)(local_a4));

  FUN_0044ee10(0);

  local_64 = local_64 * -1.0;

  FUN_0044efd0((int)(local_a4));

  return;

}
