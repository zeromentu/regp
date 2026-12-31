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
extern int DAT_00571328;

// Forward declarations for callees
void FUN_0041d760(void);
void FUN_0041dd60(void);
void FUN_0041de70(void);
void __fastcall FUN_0041ded0(float *param_1,int param_2,uint *param_3);
void FUN_0041e0f0(void);

// FUNCTION: STUNTGP_D3D 0x0041e210
void FUN_0041e210(void)



{

  int iVar1;

  int iVar2;

  

  FUN_0041de70();

  if (*(int *)(DAT_00571328 + 4) != 0) {

    FUN_0041ded0((float *)(DAT_004d5bb8 + 0x24a4), 0, 0);

    iVar1 = *(int *)(DAT_004d5bb8 + 0x23a8) % 100;

    iVar2 = *(int *)(DAT_004d5bb8 + 0x23ac) % 100;

    if (iVar1 < 0) {

      iVar1 = (iVar1 + 100) % 100;

    }

    if (iVar2 < 0) {

      iVar2 = (iVar2 + 100) % 100;

    }

    if ((iVar1 == 99) && (iVar2 == 0)) {

      if (*(int *)(DAT_004d5bb8 + 0x24a8) == 0) {

        *(undefined4 *)(DAT_004d5bb8 + 0x24a8) = 1;

        FUN_0041dd60();

        FUN_0041e0f0();

        FUN_0041d760();

        return;

      }

    }

    else {

      *(undefined4 *)(DAT_004d5bb8 + 0x24a8) = 0;

    }

    FUN_0041e0f0();

    FUN_0041d760();

  }

  return;

}
