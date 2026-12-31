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
extern int DAT_005df604;

// Forward declarations for callees
undefined4 FUN_00437010(void);
int FUN_00437040(void);
undefined4 FUN_00437050(void);
undefined4 __fastcall FUN_00437060(undefined4 param_1,int param_2);
int FUN_00437090(void);

// FUNCTION: STUNTGP_D3D 0x0043dc40
void FUN_0043dc40(void)



{

  int iVar1;

  int *piVar2;

  

  piVar2 = &DAT_005df604;

  do {

    iVar1 = FUN_00437090();

    if (iVar1 == *piVar2) {

      FUN_00437060(0, 0);

      FUN_00437040();

    }

    else {

      if (*piVar2 != 0) {

        FUN_00437060(0, 0);

        FUN_00437040();

      }

      *piVar2 = iVar1;

      iVar1 = FUN_00437050();

      piVar2[1] = iVar1;

      iVar1 = FUN_00437010();

      piVar2[2] = iVar1;

    }

    piVar2 = piVar2 + 3;

  } while ((int)piVar2 < 0x5df634);

  return;

}
