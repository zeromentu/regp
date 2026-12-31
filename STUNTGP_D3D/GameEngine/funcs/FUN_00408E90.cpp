#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"
#include <math.h>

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

// Forward declarations for callees
void FUN_00411340(void);

#define SQRT(x) ((float)sqrt((double)(x)))

// FUNCTION: STUNTGP_D3D 0x00408e90
void FUN_00408e90(void)



{

  float fVar1;

  float fVar2;

  float fVar3;

  undefined *puVar4;

  int iVar5;

  

  iVar5 = DAT_004d5bb8;

  puVar4 = PTR_DAT_004722d0;

  if (*(uint *)(PTR_DAT_004722d0 + 4) < 10) {

    if ((*(int **)(DAT_004d5bb8 + 0x726c) == (int *)0x0) || (**(int **)(DAT_004d5bb8 + 0x726c) != 2)

       ) {

      fVar1 = *(float *)(DAT_004d5bb8 + 0x1bac) - *(float *)(PTR_DAT_004722d0 + 8);

      fVar3 = *(float *)(DAT_004d5bb8 + 0x1bb0) - *(float *)(PTR_DAT_004722d0 + 0xc);

      fVar2 = *(float *)(DAT_004d5bb8 + 0x1bb4) - *(float *)(PTR_DAT_004722d0 + 0x10);

      if (500.0 <= SQRT(fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2)) {

        *(float *)(PTR_DAT_004722d0 + 0xc4) = fVar1 * 0.01;

        *(float *)(puVar4 + 200) = fVar3 * 0.01;

        *(float *)(puVar4 + 0xcc) = fVar2 * 0.01;

      }

      else {

        *(undefined4 *)(PTR_DAT_004722d0 + 0xc4) = 0;

        *(undefined4 *)(puVar4 + 200) = 0;

        *(undefined4 *)(puVar4 + 0xcc) = 0;

        *(undefined4 *)(puVar4 + 0xd8) = 0;

        *(undefined4 *)(puVar4 + 0xdc) = 0;

        *(undefined4 *)(puVar4 + 0xe0) = 0;

      }

      if (*(int *)(iVar5 + 0x762c) != 1) {

        *(undefined4 *)(iVar5 + 0x762c) = 1;

        *(undefined4 *)(iVar5 + 0x7630) = *(undefined4 *)(puVar4 + 4);

        *(undefined4 *)(puVar4 + 4) = 4;

        FUN_00411340();

      }

    }

  }

  return;

}
