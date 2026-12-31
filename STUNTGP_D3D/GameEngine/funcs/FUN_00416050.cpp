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
extern int DAT_0061b5a4;
extern int DAT_0061b624;

// Forward declarations for callees
int FUN_0041f2f0(int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x00416050
void FUN_00416050(void)



{

  int *piVar1;

  undefined4 *puVar2;

  float local_8;

  

  puVar2 =(unsigned int *)( DAT_0061b624);

  while (&DAT_0061b5a4 < (int *)(puVar2)) {

    piVar1 = (int *)puVar2[-1];

    puVar2 = puVar2 + -1;

    if (*piVar1 < 0x10) {

      local_8 = (float)*piVar1 * 0.06666667;

    }

    else {

      local_8 = 1.0;

    }

    local_8 = local_8 * (float)piVar1[0xb];

    if (0.25 <= local_8) {

      if (1.0 < local_8) {

        local_8 = 1.0;

      }

    }

    else {

      local_8 = 0.25;

    }

    FUN_0041f2f0(piVar1[0x10c],piVar1[0x10d],local_8,local_8);

  }

  return;

}
