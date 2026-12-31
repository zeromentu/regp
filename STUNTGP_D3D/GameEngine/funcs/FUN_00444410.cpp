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
extern int DAT_00612964;
extern int DAT_00612968;
extern int DAT_0061b634;

// Forward declarations for callees
void __fastcall FUN_00430d40(int param_1,int param_2);
int FUN_00443d80(void);
int FUN_00443ea0(void);
int FUN_00461150(int, int, int, int, int);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x00444410
void FUN_00444410(void)



{

  float fVar1;

  int iVar2;

  

  if (*(int *)(DAT_004d5bb8 + 0x76b8) != 0) {

    if (DAT_0061b634 != *(int *)(DAT_004d5bb8 + 0x24e4) + 0x15) {

      FUN_00430d40(0, 0);

    }

    if (((0x1e < *(uint *)(DAT_004d5bb8 + 0x76bc)) && (DAT_00612964 == 0)) && (DAT_00612968 == 1)) {

      FUN_00443d80();

      FUN_00461150(0,0xff,0,0,0);

      iVar2 = DAT_004d5bb8;

      *(undefined4 *)(DAT_004d5bb8 + 0x76b8) = 0;

      *(undefined4 *)(iVar2 + 0x76bc) = 0;

      FUN_00443ea0();

    }

    iVar2 = DAT_004d5bb8;

    if (((0.25 <= ABS(*(float *)(DAT_004d5bb8 + 0x76c8))) ||

        (0.25 <= ABS(*(float *)(DAT_004d5bb8 + 0x76c4)))) ||

       (1.0 <= ABS(*(float *)(DAT_004d5bb8 + 0x76c0)))) {

      fVar1 = *(float *)(DAT_004d5bb8 + 0x76c0) * -0.01;

      *(float *)(DAT_004d5bb8 + 0x76c8) = fVar1;

      fVar1 = (fVar1 + *(float *)(iVar2 + 0x76c4)) * 0.95;

      *(float *)(iVar2 + 0x76c4) = fVar1;

      *(float *)(iVar2 + 0x76c0) = fVar1 + *(float *)(iVar2 + 0x76c0);

    }

    else {

      *(undefined4 *)(DAT_004d5bb8 + 0x76c8) = 0;

      *(undefined4 *)(iVar2 + 0x76c4) = 0;

      *(undefined4 *)(iVar2 + 0x76c0) = 0;

      if (0xef < *(uint *)(iVar2 + 0x76bc)) {

        *(undefined4 *)(iVar2 + 0x76b8) = 0;

        *(undefined4 *)(iVar2 + 0x76bc) = 0;

        FUN_00443ea0();

        *(int *)(DAT_004d5bb8 + 0x76bc) = *(int *)(DAT_004d5bb8 + 0x76bc) + 1;

        return;

      }

    }

    *(int *)(iVar2 + 0x76bc) = *(int *)(iVar2 + 0x76bc) + 1;

  }

  return;

}
