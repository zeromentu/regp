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

// FUNCTION: STUNTGP_D3D 0x00415730
void __fastcall FUN_00415730(int param_1)



{

  int iVar1;

  int *piVar2;

  int iVar3;

  

  iVar1 = DAT_004d5bb8;

  if (*(int *)(param_1 + 0x28a0) != 0) {

    iVar3 = 4;

    *(undefined4 *)(DAT_004d5bb8 + 0x28a0) = 0;

    piVar2 = (int *)(*(int *)(iVar1 + 0x26b0) + 0x48);

    do {

      iVar1 = *piVar2;

      piVar2 = piVar2 + 1;

      iVar3 = iVar3 + -1;

      *(undefined2 *)(iVar1 + 0x280) = 0;

      *(undefined2 *)(iVar1 + 0x140) = 0;

    } while (iVar3 != 0);

  }

  return;

}
