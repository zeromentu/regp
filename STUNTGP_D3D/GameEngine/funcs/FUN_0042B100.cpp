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
extern int DAT_0061c5f4;
extern int DAT_0061c5f8;
extern int DAT_0061c5fc;
extern int DAT_0061c600;
extern int DAT_006243c0;
extern int DAT_006243c8;
extern int DAT_006243d0;
extern int DAT_006243d8;
extern unsigned int DAT_006243e0;

// FUNCTION: STUNTGP_D3D 0x0042b100
void FUN_0042b100(void)



{

  int iVar1;

  undefined4 *puVar2;

  

  puVar2 = &DAT_006243e0;

  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar2 = 0;

    puVar2 = puVar2 + 1;

  }

  DAT_006243c0 = DAT_0061c5fc;

  DAT_006243c8 = DAT_0061c600;

  DAT_006243d0 = DAT_0061c5f4;

  DAT_006243d8 = DAT_0061c5f8;

  return;

}
