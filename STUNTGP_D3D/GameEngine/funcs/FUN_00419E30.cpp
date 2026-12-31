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
int FUN_0040fb30(void);

// FUNCTION: STUNTGP_D3D 0x00419e30
void FUN_00419e30(void)



{

  uint uVar1;

  int iVar2;

  int *piVar3;

  int iVar4;

  

  iVar2 = DAT_004d5bb8;

  iVar4 = 4;

  piVar3 = (int *)(DAT_004d5bb8 + 0x2050);

  do {

    if ((float)piVar3[-0x19] <= 8.515625) {

      if (*piVar3 != 0) {

        *piVar3 = *piVar3 + -1;

      }

    }

    else {

      *piVar3 = 8;

      uVar1 = *(uint *)(iVar2 + 0x71ec);

      if (uVar1 < 8) {

        *(uint *)(iVar2 + 0x71ec) = uVar1 + 1;

      }

    }

    piVar3 = piVar3 + 0x26;

    iVar4 = iVar4 + -1;

  } while (iVar4 != 0);

  FUN_0040fb30();

  return;

}
