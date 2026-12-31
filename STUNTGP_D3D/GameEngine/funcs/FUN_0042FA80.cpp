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
extern int DAT_005d91b4;
extern int DAT_005da1c4;

// Forward declarations for callees
int FUN_0042f930(void);
void FUN_0042f9c0(void);
void FUN_0042fa00(void);
int FUN_0042fa10(void);
void FUN_0042fa40(void);

// FUNCTION: STUNTGP_D3D 0x0042fa80
bool FUN_0042fa80(void)



{

  int *piVar1;

  int iVar2;

  

  piVar1 = *(int **)(DAT_005d91b4 + 0x164);

  iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1);

  if (iVar2 == 0) {

    (**(code **)(*piVar1 + 0x60))(piVar1,1,0);

    (**(code **)(*piVar1 + 0x60))(piVar1,2,0);

    (**(code **)(*piVar1 + 0x60))(piVar1,3,2);

    (**(code **)(*piVar1 + 0x60))(piVar1,4,0);

    (**(code **)(*piVar1 + 0x58))(piVar1,1,0);

    (**(code **)(*piVar1 + 0x58))(piVar1,2,0);

    (**(code **)(*piVar1 + 0x58))(piVar1,4,1);

    (**(code **)(*piVar1 + 0x58))(piVar1,7,1);

    (**(code **)(*piVar1 + 0x58))(piVar1,0x17,4);

    (**(code **)(*piVar1 + 0x58))(piVar1,0xe,1);

    (**(code **)(*piVar1 + 0x58))(piVar1,8,3);

    (**(code **)(*piVar1 + 0x58))(piVar1,9,2);

    (**(code **)(*piVar1 + 0x58))(piVar1,0xb,0);

    (**(code **)(*piVar1 + 0x58))(piVar1,0xf,1);

    (**(code **)(*piVar1 + 0x58))(piVar1,0x10,0);

    (**(code **)(*piVar1 + 0x58))(piVar1,0x11,2);

    (**(code **)(*piVar1 + 0x58))(piVar1,0x12,2);

    (**(code **)(*piVar1 + 0x58))(piVar1,0x13,2);

    (**(code **)(*piVar1 + 0x58))(piVar1,0x14,1);

    (**(code **)(*piVar1 + 0x58))(piVar1,0x16,1);

    (**(code **)(*piVar1 + 0x58))(piVar1,0x18,0xf0);

    (**(code **)(*piVar1 + 0x58))(piVar1,0x19,7);

    (**(code **)(*piVar1 + 0x58))(piVar1,0x1a,1);

    (**(code **)(*piVar1 + 0x58))(piVar1,0x1b,0);

    (**(code **)(*piVar1 + 0x58))(piVar1,0x1c,0);

    (**(code **)(*piVar1 + 0x58))(piVar1,0x1d,0);

    (**(code **)(*piVar1 + 0x58))(piVar1,0x1f,1);

    (**(code **)(*piVar1 + 0x58))(piVar1,0x20,0);

    (**(code **)(*piVar1 + 0x58))(piVar1,0x21,0);

    (**(code **)(*piVar1 + 0x58))(piVar1,0x22,0);

    (**(code **)(*piVar1 + 0x58))(piVar1,0x23,0);

    (**(code **)(*piVar1 + 0x58))(piVar1,0x26,1);

    (**(code **)(*piVar1 + 0x58))(piVar1,0x28,0);

    (**(code **)(*piVar1 + 0x58))(piVar1,0x29,0);

    (**(code **)(int)(*(float *)DAT_005da1c4 + 0xa0))(DAT_005da1c4,0,1,4);

    (**(code **)(int)(*(float *)DAT_005da1c4 + 0xa0))(DAT_005da1c4,0,2,2);

    (**(code **)(int)(*(float *)DAT_005da1c4 + 0xa0))(DAT_005da1c4,0,3,0);

    (**(code **)(int)(*(float *)DAT_005da1c4 + 0xa0))(DAT_005da1c4,0,4,4);

    (**(code **)(int)(*(float *)DAT_005da1c4 + 0xa0))(DAT_005da1c4,0,5,2);

    (**(code **)(int)(*(float *)DAT_005da1c4 + 0xa0))(DAT_005da1c4,0,6,0);

    FUN_0042f9c0();

    FUN_0042f930();

    FUN_0042fa10();

    FUN_0042fa00();

    FUN_0042fa40();

    iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1);

    return iVar2 == 0;

  }

  return false;

}
