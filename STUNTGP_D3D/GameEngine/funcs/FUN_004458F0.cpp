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
extern int DAT_00612d00;
extern int DAT_00612d04;
extern unsigned int DAT_0062d480;
extern unsigned int DAT_0062dcf0;

// Forward declarations for callees
void FUN_00441ec0(void);
void FUN_00442490(void);
void FUN_00442be0(void);

// FUNCTION: STUNTGP_D3D 0x004458f0
void FUN_004458f0(void)



{

  uint uVar1;

  int iVar2;

  undefined4 *puVar3;

  undefined4 *puVar4;

  

  FUN_00442490();

  if (DAT_00612d00 < DAT_00612d04) {

    do {

      FUN_00442be0();

      FUN_00441ec0();

      uVar1 = DAT_00612d04;

      puVar3 = &DAT_0062d480;

      puVar4 = &DAT_0062dcf0;

      for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {

        *puVar4 = *puVar3;

        puVar3 = puVar3 + 1;

        puVar4 = puVar4 + 1;

      }

    } while (DAT_00612d00 < uVar1);

  }

  return;

}
