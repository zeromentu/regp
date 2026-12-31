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
extern int DAT_005da1c4;
extern float DAT_0061c3e8;

// Forward declarations for callees
int FUN_0044ee50(void);

// FUNCTION: STUNTGP_D3D 0x00431420
void FUN_00431420(void)



{

  int iVar1;

  undefined4 *puVar2;

  undefined4 *puVar3;

  undefined1 local_c4 [64];

  undefined4 local_84 [16];

  undefined4 local_44 [5];

  undefined4 local_30;

  undefined4 local_1c;

  undefined4 local_8;

  

  if (DAT_005da1c4 != (int)(0)) {

    puVar2 =(unsigned int *)( &DAT_0061c3e8);

    puVar3 = local_84;

    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {

      *puVar3 = *puVar2;

      puVar2 = puVar2 + 1;

      puVar3 = puVar3 + 1;

    }

    FUN_0044ee50();

    puVar2 = local_44;

    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {

      *puVar2 = 0;

      puVar2 = puVar2 + 1;

    }

    local_44[0] = 0x3f800000;

    local_30 = 0x3f800000;

    local_1c = 0x3f800000;

    local_8 = 0x3f800000;

    (**(code **)(int)(*(float *)DAT_005da1c4 + 100))(DAT_005da1c4,1,local_44);

    (**(code **)(int)(*(float *)DAT_005da1c4 + 100))(DAT_005da1c4,2,local_44);

    (**(code **)(int)(*(float *)DAT_005da1c4 + 100))(DAT_005da1c4,3,local_c4);

  }

  return;

}
