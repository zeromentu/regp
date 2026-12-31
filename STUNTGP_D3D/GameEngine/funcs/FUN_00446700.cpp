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
extern undefined4 DAT_00483fa0;

extern char s__LevelBoxList_____00484f38[];
extern char s__Type_00484f4c[];

// Forward declarations for callees
void FUN_004349b0(...);
void FUN_00434a40(...);
void FUN_004460e0(void);
int FUN_00462890(...);

// FUNCTION: STUNTGP_D3D 0x00446700
void __fastcall FUN_00446700(undefined4 param_1)



{

  int iVar1;

  int iVar2;

  undefined4 *puVar3;

  

  iVar1 = FUN_00462890(param_1,s__LevelBoxList_____00484f38);

  iVar2 = 0;

  iVar1 = FUN_00462890(iVar1 + 0x10,s__Type_00484f4c);

  if (iVar1 != 0) {

    puVar3 = &DAT_00483fa0;

    do {

      FUN_00434a40(puVar3 + -2);

      FUN_004349b0(puVar3);

      FUN_004349b0(puVar3 + 4);

      FUN_004349b0(puVar3 + 8);

      FUN_004349b0(puVar3 + 0xc);

      iVar2 = iVar2 + 1;

      puVar3 = puVar3 + 0x12;

      iVar1 = FUN_00462890(iVar1 + 0x10,s__Type_00484f4c);

    } while (iVar1 != 0);

  }

  (&DAT_00483f98)[iVar2 * 0x12] = 0xffffffff;

  FUN_004460e0();

  return;

}
