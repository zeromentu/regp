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
extern char * PTR_DAT_004722d0;
extern int DAT_004d5bb8;
extern int DAT_0060f048;

// Forward declarations for callees
int __fastcall FUN_0042f1f0(int param_1);

// FUNCTION: STUNTGP_D3D 0x00407f60
void FUN_00407f60(void)



{

  int iVar1;

  int iVar2;

  

  if (*(int *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x7688) != 0) {

    iVar2 = DAT_004d5bb8;

    if (((*(int *)(DAT_004d5bb8 + 0x1ba8) == 1) &&

        ((&DAT_0060f048)[((DAT_004d5bb8 + -0x49a1f8) / 0x7724) * 0x19] != 1)) &&

       (*(int *)(DAT_004d5bb8 + 0x26ac) == 0)) {

      iVar1 = FUN_0042f1f0(0);

      iVar2 = DAT_004d5bb8;

      if (iVar1 == 0) {

        *(undefined4 *)(DAT_004d5bb8 + 0x26ac) = 3;

      }

    }

    if (*(int *)(iVar2 + 0x26ac) != 0) {

      *(int *)(iVar2 + 0x26ac) = *(int *)(iVar2 + 0x26ac) + -1;

      *(undefined4 *)(iVar2 + 0x1cf8) = 0x3f800000;

    }

  }

  return;

}
