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

// FUNCTION: STUNTGP_D3D 0x00422bb0
void __fastcall FUN_00422bb0(uint param_1,int *param_2,int *param_3)



{

  int iVar1;

  int iVar2;

  int iVar3;

  

  iVar1 = 0;

  iVar2 = -1;

  iVar3 = 0;

  do {

    if (iVar2 < 0) {

      if ((param_1 & 1) != 0) {

        iVar2 = iVar3;

        goto LAB_00422bcc;

      }

    }

    else {

LAB_00422bcc:

      if ((param_1 & 1) != 0) {

        iVar1 = iVar1 + 1;

      }

    }

    param_1 = param_1 >> 1;

    iVar3 = iVar3 + 1;

    if (0xf < iVar3) {

      *param_2 = iVar1;

      *param_3 = iVar2;

      return;

    }

  } while( true );

}
