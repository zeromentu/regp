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
extern int DAT_00589df8;
extern int DAT_00589dfc;
extern int DAT_0062452c;
extern int DAT_00624530;
extern int DAT_00624534;
extern int _DAT_00624574;

// Forward declarations for callees
void FUN_0042d9b0(void);
int FUN_0044eb70(int, int, int, int);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0042dcf0



void FUN_0042dcf0(void)



{

  int iVar1;

  uint uVar2;

  int *piVar3;

  

  FUN_0042d9b0();

  DAT_00589df8 = DAT_00589df8 + 0x20 & 0x1fff;

  DAT_00589dfc = DAT_00589dfc + 2 & 0x1fff;

  uVar2 = 0;

  _DAT_00624574 = DAT_00624530;

  piVar3 = &DAT_00624534;

  if (DAT_0062452c != 0) {

    do {

      iVar1 = *piVar3;

      piVar3 = piVar3 + 1;

      *(undefined4 *)(iVar1 + 0x30) = 0;

      *(undefined4 *)(iVar1 + 0x34) = 0;

      *(undefined4 *)(iVar1 + 0x38) = 0x3f800000;

      FUN_0044eb70(*(undefined4 *)(iVar1 + 0x5c),(int)((undefined4 *)(iVar1 + 0x30)),

                   (int)((undefined4 *)(iVar1 + 0x34)),(int)((undefined4 *)(iVar1 + 0x38)));

      uVar2 = uVar2 + 1;

    } while (uVar2 < DAT_0062452c);

  }

  return;

}
