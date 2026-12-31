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
extern int DAT_0061c524;
extern int DAT_0061c528;
extern int DAT_00624464;
extern int DAT_00624468;

// Forward declarations for callees
char __fastcall FUN_0042aa70(int param_1);

// FUNCTION: STUNTGP_D3D 0x0042abb0
void __fastcall FUN_0042abb0(int param_1)



{

  int *piVar1;

  ushort uVar2;

  int iVar3;

  int iVar4;

  ushort *puVar5;

  

  puVar5 = (ushort *)(param_1 + 2);

  iVar4 = 8;

  do {

    uVar2 = puVar5[-1];

    if (uVar2 != 0xffff) {

      iVar3 = FUN_0042aa70(0);

      if (iVar3 != 1) {

        if (iVar3 == 0) {

          uVar2 = puVar5[1];

          *(float *)DAT_0061c528 = DAT_00624468 + (uint)*puVar5 * 2;

          piVar1 =(int *)( DAT_0061c528 + 1);

          DAT_0061c528 = DAT_0061c528 + 2;

          *piVar1 = DAT_00624464 + (uint)uVar2 * 2;

        }

        else if (uVar2 == 0) {

          uVar2 = puVar5[1];

          *(float *)DAT_0061c524 = DAT_00624468 + (uint)*puVar5 * 2;

          piVar1 =(int *)( DAT_0061c524 + 1);

          DAT_0061c524 = DAT_0061c524 + 2;

          *piVar1 = DAT_00624464 + (uint)uVar2 * 2;

        }

        else {

          FUN_0042abb0(0);

        }

      }

    }

    puVar5 = puVar5 + 4;

    iVar4 = iVar4 + -1;

  } while (iVar4 != 0);

  return;

}
