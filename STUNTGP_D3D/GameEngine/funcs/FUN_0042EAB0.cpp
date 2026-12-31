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
extern int DAT_00589e10;
extern int DAT_00589e14;
extern int DAT_00589e18;
extern int DAT_00589e1c;
extern int DAT_00589e20;
extern int DAT_00589e24;
extern int DAT_00589e28;
extern unsigned int DAT_00589e2c;

// Forward declarations for callees
void FUN_0042ea80(void);

// FUNCTION: STUNTGP_D3D 0x0042eab0
void FUN_0042eab0(void)



{

  int iVar1;

  undefined4 *puVar2;

  

  puVar2 = &DAT_00589e2c;

  for (iVar1 = 0x900; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar2 = 0;

    puVar2 = puVar2 + 1;

  }

  DAT_00589e10 = 0;

  DAT_00589e14 = 0;

  DAT_00589e18 = 0;

  DAT_00589e1c = 0;

  DAT_00589e20 = 0;

  DAT_00589e24 = 0;

  DAT_00589e28 = 0;

  FUN_0042ea80();

  return;

}
