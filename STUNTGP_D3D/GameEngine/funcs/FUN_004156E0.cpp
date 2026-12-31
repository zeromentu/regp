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

// Forward declarations for callees
void __fastcall FUN_00414ef0(int param_1);
void __fastcall FUN_004152c0(int param_1);

// FUNCTION: STUNTGP_D3D 0x004156e0
void __fastcall FUN_004156e0(int param_1)



{

  int iVar1;

  int *piVar2;

  int iVar3;

  

  if (*(int *)(param_1 + 0x28a0) != 1) {

    *(undefined4 *)(param_1 + 0x28a0) = 1;

    FUN_00414ef0(0);

    FUN_004152c0(0);

    iVar3 = 4;

    piVar2 = (int *)(*(int *)(DAT_004d5bb8 + 0x26b0) + 0x48);

    do {

      iVar1 = *piVar2;

      piVar2 = piVar2 + 1;

      iVar3 = iVar3 + -1;

      *(undefined2 *)(iVar1 + 0x280) = 1;

      *(undefined2 *)(iVar1 + 0x140) = 1;

    } while (iVar3 != 0);

  }

  return;

}
