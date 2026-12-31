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
extern int DAT_00498248;
extern int DAT_0060f2b4;
extern unsigned int DAT_004986f4;

// Forward declarations for callees
int FUN_00442c50(void);
int FUN_00442c80(int, int, int, int);
int FUN_00442cf0(int, int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x00442cf0
void __fastcall

FUN_00442cf0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)



{

  int iVar1;

  undefined4 *puVar2;

  int *piVar3;

  

  if (DAT_0060f2b4 != 3) {

    if (param_4 == 0) {

      piVar3 = &DAT_00498248;

      param_4 = 4;

      do {

        if (*piVar3 == 1) {

          FUN_00442c80(param_2,param_3,0,param_5);

        }

        piVar3 = piVar3 + 0x1d3;

        param_4 = param_4 + -1;

      } while (param_4 != 0);

    }

    else {

      if (param_4 == 1) {

        puVar2 = &DAT_004986f4;

        param_4 = 4;

        do {

          if ((puVar2[-299] == 1) && (puVar2[-0x100] != param_3)) {

            FUN_00442c80(param_2,param_3,1,param_5);

          }

          puVar2 = puVar2 + 0x1d3;

          param_4 = param_4 + -1;

        } while (param_4 != 0);

        return;

      }

      if (param_4 == 2) {

        iVar1 = FUN_00442c50();

        if (iVar1 != 0) {

          FUN_00442c80(param_2,param_3,2,param_5);

          return;

        }

      }

    }

  }

  return;

}
