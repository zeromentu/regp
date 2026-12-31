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
extern int DAT_0046efd0;
extern int DAT_005ba790;
extern int DAT_005bc9f4;
extern int DAT_005d91b0;
extern int DAT_005d91b4;
extern int DAT_0061c380;
extern int DAT_0061c3a0;
extern char DAT_005bca04;

// Forward declarations for callees
undefined * __fastcall FUN_00422690(undefined *param_1);
undefined4 FUN_0042f780(undefined4 *param_1,int param_2);
void FUN_0044e4a0(void);

// FUNCTION: STUNTGP_D3D 0x00430020
undefined4 __fastcall FUN_00430020(int param_1,int param_2)



{

  undefined *puVar1;

  int *piVar2;

  int iVar3;

  

  param_1 = param_1 * 0x3d44;

  piVar2 = *(int **)(&DAT_005bc9f4 + param_1);

  puVar1 = &DAT_005bca04 + param_2 * 0x478 + param_1;

  if (piVar2 != (int *)0x0) {

    (**(code **)(*piVar2 + 8))(piVar2);

  }

  piVar2 = *(int **)(puVar1 + 0x164);

  if (piVar2 != (int *)0x0) {

    (**(code **)(*piVar2 + 8))(piVar2);

  }

  iVar3 = (**(code **)(int)*(float *)DAT_0061c380)(DAT_0061c380,&DAT_0046efd0,&DAT_005bc9f4 + param_1);

  if (iVar3 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  piVar2 = *(int **)(&DAT_005bc9f4 + param_1);

  iVar3 = (**(code **)(*piVar2 + 0x20))(piVar2,puVar1,DAT_0061c3a0,puVar1 + 0x164,0);

  if (iVar3 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  DAT_005d91b0 =(int)( &DAT_005ba790 + param_1);

  DAT_005d91b4 =(int)( puVar1);

  *(undefined4 *)(puVar1 + 0x170) = 0;

  piVar2 = *(int **)(puVar1 + 0x164);

  (**(code **)(*piVar2 + 0x20))(piVar2,FUN_0042f780,puVar1);

  return 1;

}
