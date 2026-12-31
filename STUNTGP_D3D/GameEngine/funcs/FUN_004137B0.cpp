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
int __fastcall FUN_0042f1f0(int param_1);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x004137b0
void FUN_004137b0(void)



{

  float fVar1;

  int iVar2;

  int iVar3;

  float *pfVar4;

  float local_8;

  

  iVar3 = DAT_004d5bb8;

  if (*(int *)(DAT_004d5bb8 + 0x1fd8) == 0) {

    fVar1 = *(float *)(DAT_004d5bb8 + 0x1cf0);

    if (3.0 < ABS(fVar1)) {

      *(undefined4 *)(DAT_004d5bb8 + 0x7614) = 300;

      return;

    }

    iVar2 = *(int *)(DAT_004d5bb8 + 0x7614) + -1;

    *(int *)(DAT_004d5bb8 + 0x7614) = iVar2;

    if (iVar2 < 0) {

      *(undefined4 *)(iVar3 + 0x7614) = 0;

    }

    if ((*(int *)(iVar3 + 0x7614) < 0xb4) &&

       (iVar2 = *(int *)(iVar3 + 0x7618) + -1, *(int *)(iVar3 + 0x7618) = iVar2, iVar2 < 1)) {

      *(undefined4 *)(iVar3 + 0x7618) = 8;

      iVar2 = *(int *)(iVar3 + 0x7614);

      local_8 = 1.0 / ((float)(((int)(iVar2 + (iVar2 >> 0x1f & 0xfU)) >> 4) + 1) + ABS(fVar1));

      if (iVar2 == 0) {

        iVar3 = FUN_0042f1f0(0);

        if (iVar3 == 1) {

          local_8 = 2.0;

        }

        iVar3 = DAT_004d5bb8;

      }

      iVar2 = 4;

      pfVar4 = (float *)(iVar3 + 0x2240);

      do {

        iVar2 = iVar2 + -1;

        *pfVar4 = local_8 + *pfVar4;

        pfVar4 = pfVar4 + 1;

      } while (iVar2 != 0);

    }

  }

  return;

}
