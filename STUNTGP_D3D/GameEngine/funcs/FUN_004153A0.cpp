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
extern int DAT_004d5bb8;
extern int DAT_0061297c;

// Forward declarations for callees
int FUN_0041f2f0(int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x004153a0
void FUN_004153a0(void)



{

  float fVar1;

  float fVar2;

  float fVar3;

  int iVar4;

  float local_8;

  

  iVar4 = DAT_004d5bb8;

  if (0x3b < DAT_0061297c) {

    if (((DAT_004d5bb8 != *(int *)(PTR_DAT_004722d0 + 0xac)) ||

        (9 < *(uint *)(PTR_DAT_004722d0 + 4))) && (*(int *)(DAT_004d5bb8 + 0x28a0) != 0)) {

      fVar1 = *(float *)(DAT_004d5bb8 + 0x1bac) - *(float *)(PTR_DAT_004722d0 + 8);

      fVar3 = *(float *)(DAT_004d5bb8 + 0x1bb0) - *(float *)(PTR_DAT_004722d0 + 0xc);

      fVar2 = *(float *)(DAT_004d5bb8 + 0x1bb4) - *(float *)(PTR_DAT_004722d0 + 0x10);

      local_8 = (fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2) * 4e-08;

      if (0.0 <= local_8) {

        if (1.0 < local_8) {

          local_8 = 1.0;

        }

      }

      else {

        local_8 = 0.0;

      }

      if (*(int *)(DAT_004d5bb8 + 0x28bc) == 1) {

        FUN_0041f2f0(*(undefined4 *)(DAT_004d5bb8 + 0x2ad0),*(undefined4 *)(DAT_004d5bb8 + 0x2ad4),

                     0x3f800000,local_8);

      }

      if (*(int *)(DAT_004d5bb8 + 0x2ad8) == 1) {

        FUN_0041f2f0(*(undefined4 *)(iVar4 + 0x2cec),*(undefined4 *)(iVar4 + 0x2cf0),0x3f800000,

                     local_8);

      }

    }

  }

  return;

}
