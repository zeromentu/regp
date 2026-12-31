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
extern int DAT_0057b41c;
extern int DAT_0061c52c;
extern int DAT_0062497c;
extern int DAT_00624980;

// Forward declarations for callees
void __fastcall FUN_0042a320(int param_1,int param_2);

// FUNCTION: STUNTGP_D3D 0x0042ad70
void FUN_0042ad70(void)



{

  int iVar1;

  int iVar2;

  uint uVar3;

  

  iVar2 = DAT_0061c52c;

  uVar3 = 1;

  if ((DAT_00624980 != 1) && (DAT_0057b41c != 1)) {

    DAT_0057b41c = 1;

    DAT_0062497c = 1;

    iVar1 = *(int *)(DAT_0061c52c + 0x48);

    if (1 < *(uint *)(DAT_0061c52c + 0x24)) {

      do {

        if ((*(byte *)(iVar1 + 0x42) & 4) != 0) {

          FUN_0042a320(0, 0);

        }

        uVar3 = uVar3 + 1;

        iVar1 = iVar1 + 0x40;

      } while (uVar3 < *(uint *)(iVar2 + 0x24));

    }

  }

  return;

}
