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
extern int DAT_004d5b24;
extern int DAT_004d5bb8;

// Forward declarations for callees
int FUN_00424210(void);

// FUNCTION: STUNTGP_D3D 0x00410800
void FUN_00410800(void)



{

  float fVar1;

  int iVar2;

  int iVar3;

  

  iVar3 = DAT_004d5bb8;

  iVar2 = DAT_004d5b24;

  fVar1 = 4e+08 / *(float *)(DAT_004d5bb8 + 0x464);

  *(float *)(DAT_004d5b24 + 0x1c) = fVar1;

  if (fVar1 < 30000.0) {

    *(undefined4 *)(iVar2 + 0x1c) = 0x46ea6000;

  }

  if (75000.0 < *(float *)(iVar2 + 0x1c)) {

    *(undefined4 *)(iVar2 + 0x1c) = 0x47927c00;

  }

  if (*(float *)(iVar3 + 0x1cfc) < 4096.0) {

    fVar1 = ((4096.0 - *(float *)(iVar3 + 0x1cfc)) * 0.00024414062 * 1000.0) /

            (float)(*(int *)(iVar3 + 0x7614) + 1);

    if (10000.0 < fVar1) {

      fVar1 = 10000.0;

    }

    *(float *)(iVar2 + 0x18) = fVar1;

    FUN_00424210();

    return;

  }

  *(undefined4 *)(iVar2 + 0x18) = 0;

  FUN_00424210();

  return;

}
