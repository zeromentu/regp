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
extern int DAT_0060dfa0;
extern unsigned int DAT_00636438;

// Forward declarations for callees
int FUN_0042b900(void);
int FUN_0042ba90(void);
int FUN_0042bdd0(void);
int FUN_0042c340(void);
int FUN_0042c440(void);
int FUN_0042c480(void);
int FUN_00445a40(void);

// FUNCTION: STUNTGP_D3D 0x0042c510
void FUN_0042c510(void)



{

  int *piVar1;

  int iVar2;

  undefined4 *puVar3;

  

  FUN_0042bdd0();

  if (DAT_0060dfa0 == 1) {

    FUN_00445a40();

  }

  FUN_0042c480();

  FUN_0042c340();

  puVar3 = &DAT_00636438;

  iVar2 = DAT_00636438;

  while (iVar2 != 0) {

    if (puVar3[1] == 0) {

      FUN_0042c440();

      FUN_0042b900();

    }

    piVar1 =(int *)( puVar3 + 4);

    puVar3 = puVar3 + 4;

    iVar2 = *piVar1;

  }

  FUN_0042ba90();

  return;

}
