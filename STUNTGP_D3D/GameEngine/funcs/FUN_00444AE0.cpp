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
extern int DAT_0060d71c;
extern int DAT_00612bf0;
extern int DAT_0062f5ac;

// Forward declarations for callees
void FUN_00441e20(void);
int FUN_00442ad0(int, int, int, int, int);
int FUN_004449e0(void);
int FUN_00444a90(void);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x00444ae0
void FUN_00444ae0(void)



{

  float fVar1;

  int iVar2;

  int iVar3;

  uint uVar4;

  

  iVar2 = DAT_004d5bb8;

  if ((*(int *)(DAT_004d5bb8 + 0x24e8) == 1) && (*(int *)(DAT_004d5bb8 + 0x768c) == 0)) {

    FUN_004449e0();

  }

  iVar3 = FUN_00444a90();

  if ((iVar3 == 1) && (DAT_0060d71c == 0)) {

    DAT_0060d71c = 1;

    DAT_00612bf0 = 1;

    FUN_00441e20();

  }

  if ((*(int *)(iVar2 + 0x768c) != 0) && (DAT_0060d71c != 1)) {

    uVar4 = *(int *)(iVar2 + 0x7690) + 1;

    *(uint *)(iVar2 + 0x7690) = uVar4;

    if (((0x21b < uVar4) && (DAT_0062f5ac == 0)) || (899 < uVar4)) {

      *(undefined4 *)(iVar2 + 0x76a0) = 1;

      return;

    }

    if (((0.25 <= ABS(*(float *)(iVar2 + 0x769c))) || (0.25 <= ABS(*(float *)(iVar2 + 0x7698)))) ||

       (1.0 <= ABS(*(float *)(iVar2 + 0x7694)))) {

      fVar1 = *(float *)(iVar2 + 0x7694) * -0.01;

      *(float *)(iVar2 + 0x769c) = fVar1;

      fVar1 = (fVar1 + *(float *)(iVar2 + 0x7698)) * 0.95;

      *(float *)(iVar2 + 0x7698) = fVar1;

      *(float *)(iVar2 + 0x7694) = fVar1 + *(float *)(iVar2 + 0x7694);

    }

    else {

      *(undefined4 *)(iVar2 + 0x769c) = 0;

      *(undefined4 *)(iVar2 + 0x7698) = 0;

      *(undefined4 *)(iVar2 + 0x7694) = 0;

      if (uVar4 == 0x1a4) {

        FUN_00442ad0(0,300,0x3c,100,0x3f800000);

        return;

      }

    }

  }

  return;

}
