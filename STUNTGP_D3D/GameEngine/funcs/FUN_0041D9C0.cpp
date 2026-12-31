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

// FUNCTION: STUNTGP_D3D 0x0041d9c0
void __fastcall FUN_0041d9c0(int param_1)



{

  int iVar1;

  int iVar2;

  

  iVar2 = DAT_004d5bb8;

  iVar1 = *(int *)(DAT_004d5bb8 + 0x23ac);

  if (param_1 - iVar1 < 0x10) {

    if (*(int *)(DAT_004d5bb8 + 0x23a8) < iVar1) {

      *(int *)(DAT_004d5bb8 + 0x23a8) = iVar1;

    }

    *(int *)(iVar2 + 0x23ac) = param_1;

  }

  return;

}
