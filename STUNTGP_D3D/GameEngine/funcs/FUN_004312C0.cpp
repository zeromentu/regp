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
extern int DAT_0060f2a8;
extern int DAT_006244f8;
extern int DAT_00636418;
extern int DAT_00636438;

// Forward declarations for callees
int FUN_004311c0(void);

// FUNCTION: STUNTGP_D3D 0x004312c0
void FUN_004312c0(void)



{

  int *piVar1;

  int iVar2;

  int *piVar3;

  

  if (DAT_0060f2a8 != 0) {

    piVar3 = &DAT_00636438;

    if (DAT_006244f8 != 1) {

      piVar3 = &DAT_00636418;

    }

    iVar2 = *piVar3;

    while (iVar2 != 0) {

      FUN_004311c0();

      piVar1 = piVar3 + 4;

      piVar3 = piVar3 + 4;

      iVar2 = *piVar1;

    }

  }

  return;

}
