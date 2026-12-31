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
extern int DAT_00572cec;
extern int DAT_00576b70;

// Forward declarations for callees
int FUN_00424310(void);

// FUNCTION: STUNTGP_D3D 0x004240e0
void FUN_004240e0(void)



{

  int *piVar1;

  int *piVar2;

  

  if (DAT_00576b70 != 1) {

    DAT_00576b70 = 1;

    FUN_00424310();

    piVar2 = &DAT_00572cec;

    do {

      piVar1 = (int *)*piVar2;

      if (piVar1 != (int *)0x0) {

        (**(code **)(*piVar1 + 0x1c))(piVar1,1,0);

      }

      piVar2 = piVar2 + 0x1e;

    } while ((int)piVar2 < 0x57328c);

  }

  return;

}
