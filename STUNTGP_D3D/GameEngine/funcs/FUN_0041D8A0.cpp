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
extern int DAT_0060eff8;

// Forward declarations for callees
undefined4 * __fastcall FUN_00402590(int param_1);
int FUN_00442cf0(int, int, int);

// FUNCTION: STUNTGP_D3D 0x0041d8a0
void FUN_0041d8a0(void)



{

  uint uVar1;

  int iVar2;

  

  if (*(int *)(DAT_004d5bb8 + 0x1ba8) == 1) {

    iVar2 =(int)( FUN_00402590(0));

    if (iVar2 != 0) {

      uVar1 = *(uint *)(DAT_004d5bb8 + 0x23a4);

      if (((1 < uVar1) && (uVar1 <= DAT_0060eff8)) && (DAT_0060eff8 <= uVar1)) {

        FUN_00442cf0(DAT_004d5bb8,2,0);

      }

    }

  }

  return;

}
