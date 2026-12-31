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
extern int DAT_0058332c;
extern int DAT_005d91c0;

// Forward declarations for callees
undefined4 __fastcall FUN_0042f6d0(int param_1);

// FUNCTION: STUNTGP_D3D 0x0042f780
undefined4 FUN_0042f780(undefined4 *param_1,int param_2)



{

  uint uVar1;

  int iVar2;

  undefined4 *puVar3;

  

  uVar1 = *(uint *)(param_2 + 0x170);

  puVar3 = (undefined4 *)(uVar1 * 0x20 + 0x174 + param_2);

  if (0xf < uVar1) {

    return 0;

  }

  if (DAT_0058332c == 1) {

    iVar2 = FUN_0042f6d0(0);

    if (iVar2 != 1) goto LAB_0042f7cf;

  }

  else if ((*(byte *)(param_1 + 1) & 0x20) == 0) goto LAB_0042f7cf;

  DAT_005d91c0 =(int)( puVar3);

LAB_0042f7cf:

  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {

    *puVar3 = *param_1;

    param_1 = param_1 + 1;

    puVar3 = puVar3 + 1;

  }

  *(uint *)(param_2 + 0x170) = uVar1 + 1;

  return 1;

}
