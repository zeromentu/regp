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
extern int DAT_00570ac4;

// Forward declarations for callees
int FUN_0044f790(int);
void FUN_0046291a(void);

// FUNCTION: STUNTGP_D3D 0x0041a6a0
void FUN_0041a6a0(void)



{

  float fVar1;

  int iVar2;

  int iVar3;

  int iVar4;

  float10 fVar5;

  int local_c;

  

  iVar4 = 0;

  local_c = 0;

  iVar3 = 0xc;

  do {

    iVar2 = DAT_004d5bb8;

    fVar1 = (float)(int)*(short *)(iVar3 + DAT_00570ac4);

    if (0.0 <= fVar1 - *(float *)(iVar4 + 0x2074 + DAT_004d5bb8)) {

      fVar5 = (long double)0;

    }

    else {

      fVar5 = (long double)0;

      fVar5 = -fVar5;

    }

    fVar5 = fVar5 * (float10)*(float *)(local_c + 0xcb8 + iVar2) * (float10)-0.017453294;

    *(float *)(iVar4 + 0x1fe0 + iVar2) =

         (float)((fVar5 - (float10)*(float *)(iVar4 + 0x1fe4 + iVar2)) * (float10)1.5);

    *(float *)(iVar4 + 0x1fe4 + iVar2) = (float)fVar5;

    *(float *)(iVar4 + 0x2074 + iVar2) = fVar1;

    FUN_0044f790(fVar1);

    iVar3 = iVar3 + 2;

    local_c = local_c + 0x10;

    iVar4 = iVar4 + 0x98;

  } while (iVar3 < 0x14);

  return;

}
