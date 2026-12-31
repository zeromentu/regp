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
extern int DAT_00483f98;
extern int DAT_00483fe0;
extern void * PTR_DAT_00484898;

// Forward declarations for callees
int FUN_004278a0(void);
undefined4 __fastcall FUN_00460af0(undefined4 param_1);

// FUNCTION: STUNTGP_D3D 0x00446110
void FUN_00446110(void)



{

  int iVar1;

  int *piVar2;

  int *piVar3;

  bool bVar4;

  

  piVar2 = &DAT_00483f98;

  piVar3 = &DAT_00483fe0;

  bVar4 = true;

  iVar1 = DAT_00483fe0;

  while ((iVar1 != -1 && (bVar4))) {

    iVar1 = FUN_004278a0();

    if (iVar1 == 1) {

      bVar4 = false;

      piVar2 = piVar3;

    }

    iVar1 = piVar3[0x12];

    piVar3 = piVar3 + 0x12;

  }

  if (((piVar2 != (int *)PTR_DAT_00484898) && (-1 < *piVar2)) && (*piVar2 < 7)) {

    FUN_00460af0(0);

    PTR_DAT_00484898 = (undefined *)piVar2;

  }

  return;

}
