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
extern int DAT_00589628;
extern int DAT_005898d0;
extern int DAT_005898f8;
extern int DAT_00589e04;
extern int DAT_00612be8;
extern int DAT_0062447c;
extern int DAT_00624488;
extern int DAT_00624494;
extern int DAT_0062449c;
extern int DAT_0062452c;
extern unsigned int DAT_00624504;

// Forward declarations for callees
int FUN_0042d7e0(void);
int FUN_0042d970(void);

// FUNCTION: STUNTGP_D3D 0x0042d700
void FUN_0042d700(void)



{

  int iVar1;

  int *piVar2;

  undefined4 *puVar3;

  int iVar4;

  undefined4 *puVar5;

  

  if (DAT_00612be8 == 2) {

    DAT_00589e04 = 0;

    DAT_0062447c =(int)( &DAT_00589628);

    DAT_0062449c = 0;

    DAT_0062452c = 0;

    DAT_00624494 =(int)( &DAT_005898d0);

    DAT_00624488 =(int)( &DAT_005898f8);

  }

  if (DAT_0062449c != 0) {

    piVar2 =(int *)( DAT_0062447c);

    iVar4 = DAT_0062449c;

    do {

      if ((*piVar2 == 1) && (piVar2[1] == 1)) {

        piVar2[2] = (int)((float)piVar2[2] * 4.75 * (float)piVar2[2] * 4.75);

      }

      else {

        iVar1 = __ftol(0);

        piVar2[0x1e] = iVar1;

        iVar1 = __ftol(0);

        piVar2[0x1f] = iVar1;

        iVar1 = __ftol(0);

        piVar2[0x20] = iVar1;

      }

      piVar2 = piVar2 + 0x24;

      iVar4 = iVar4 + -1;

    } while (iVar4 != 0);

  }

  puVar3 =(unsigned int *)( DAT_00624494);

  puVar5 = &DAT_00624504;

  for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {

    *puVar5 = *puVar3;

    puVar3 = puVar3 + 1;

    puVar5 = puVar5 + 1;

  }

  FUN_0042d7e0();

  FUN_0042d970();

  return;

}
