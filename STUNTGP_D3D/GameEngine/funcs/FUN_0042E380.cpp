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
extern int DAT_0062447c;
extern int DAT_0062449c;
extern int DAT_006244f8;
extern int DAT_00636418;
extern int DAT_00636438;

// Forward declarations for callees
int FUN_0042e240(void);

// FUNCTION: STUNTGP_D3D 0x0042e380
void FUN_0042e380(void)



{

  int *piVar1;

  int iVar2;

  float *pfVar3;

  int iVar4;

  int *piVar5;

  

  piVar5 = &DAT_00636438;

  if (DAT_006244f8 != 1) {

    piVar5 = &DAT_00636418;

  }

  iVar2 = *piVar5;

  iVar4 = DAT_0062449c;

  while (DAT_0062449c = iVar4, iVar2 != 0) {

    FUN_0042e240();

    piVar1 = piVar5 + 4;

    piVar5 = piVar5 + 4;

    iVar4 = DAT_0062449c;

    iVar2 = *piVar1;

  }

  if (iVar4 != 0) {

    pfVar3 = (float *)(DAT_0062447c + 8);

    do {

      iVar4 = iVar4 + -1;

      *pfVar3 = *pfVar3 * 255.0 * 0.003921569;

      pfVar3 = pfVar3 + 0x24;

    } while (iVar4 != 0);

  }

  return;

}
