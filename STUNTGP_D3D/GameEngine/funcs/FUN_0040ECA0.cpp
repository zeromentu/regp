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
void __fastcall FUN_004057e0(int param_1,float *param_2);

// FUNCTION: STUNTGP_D3D 0x0040eca0
void FUN_0040eca0(void)



{

  float fVar1;

  float fVar2;

  uint uVar3;

  int iVar4;

  

  iVar4 = DAT_004d5bb8;

  uVar3 = __ftol(0);

  if (0x7f < uVar3) {

    uVar3 = 0x7f;

  }

  fVar1 = *(float *)(iVar4 + 0xf84 + uVar3 * 4);

  fVar2 = *(float *)(iVar4 + 0xf70);

  if (*(int *)(iVar4 + 0x2640) == 1) {

    FUN_004057e0(0, 0);

    iVar4 = DAT_004d5bb8;

  }

  fVar1 = *(float *)(iVar4 + 0x2570) -

          (fVar1 * fVar2 * *(float *)(iVar4 + 0x2574)) / *(float *)(iVar4 + 0xf78);

  *(float *)(iVar4 + 0x2570) = fVar1;

  if (fVar1 < 0.0) {

    *(undefined4 *)(iVar4 + 0x2570) = 0;

  }

  return;

}
