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
extern int DAT_0060f2b0;
extern unsigned int DAT_00473a40;

// Forward declarations for callees
int __fastcall FUN_00411c10(int param_1);
void FUN_00411de0(void);

// FUNCTION: STUNTGP_D3D 0x00411f10
void FUN_00411f10(void)



{

  int *piVar1;

  int iVar2;

  undefined4 *puVar3;

  

  if (DAT_0060f2b0 != 4) {

    puVar3 = &DAT_00473a40;

    iVar2 = DAT_00473a40;

    while (iVar2 != 0) {

      iVar2 = FUN_00411c10(0);

      if (iVar2 != 0) {

        FUN_00411de0();

        return;

      }

      piVar1 =(int *)( puVar3 + 0x26);

      puVar3 = puVar3 + 0x26;

      iVar2 = *piVar1;

    }

    if ((*(int *)(DAT_004d5bb8 + 0x6dac) < 0x11) && (*(int *)(DAT_004d5bb8 + 0x6db0) < 0x11)) {

      if ((10 < *(int *)(DAT_004d5bb8 + 0x6dac)) || (10 < *(int *)(DAT_004d5bb8 + 0x6db0))) {

        FUN_00411de0();

        return;

      }

    }

    else {

      FUN_00411de0();

    }

  }

  return;

}
