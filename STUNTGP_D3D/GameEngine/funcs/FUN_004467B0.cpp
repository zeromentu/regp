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
extern undefined4 DAT_00499fb8;
extern undefined4 DAT_00499fbc;

extern char s__CarAI_StuntKnotList_____00484f78[];
extern char s__PathPosition_00484f94[];

// Forward declarations for callees
void FUN_00434980(...);
void FUN_00434a40(...);
int FUN_00462890(...);

// FUNCTION: STUNTGP_D3D 0x004467b0
void __fastcall FUN_004467b0(undefined4 param_1)



{

  int iVar1;

  int iVar2;

  undefined4 *puVar3;

  

  iVar1 = FUN_00462890(param_1,s__CarAI_StuntKnotList_____00484f78);

  puVar3 = &DAT_00499fb8;

  for (iVar2 = 99; iVar2 != 0; iVar2 = iVar2 + -1) {

    *puVar3 = 0;

    puVar3 = puVar3 + 1;

  }

  iVar1 = FUN_00462890(iVar1 + 0x10,s__PathPosition_00484f94);

  if (iVar1 != 0) {

    puVar3 = &DAT_00499fbc;

    do {

      FUN_00434980(puVar3 + -1);

      FUN_00434980(puVar3);

      FUN_00434a40(puVar3 + 1);

      puVar3 = puVar3 + 3;

      iVar1 = FUN_00462890(iVar1 + 0x10,s__PathPosition_00484f94);

    } while (iVar1 != 0);

  }

  return;

}
