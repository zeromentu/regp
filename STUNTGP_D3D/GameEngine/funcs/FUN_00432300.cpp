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
extern int DAT_0061c5e4;
extern int DAT_006227d4;

// Forward declarations for callees
int FUN_0042f380(void);
void __fastcall FUN_00432190(undefined4 param_1);

// FUNCTION: STUNTGP_D3D 0x00432300
void __fastcall FUN_00432300(int param_1,byte param_2)



{

  int iVar1;

  

  (**(code **)(int)(*(float *)DAT_005da1c4 + 0x58))(DAT_005da1c4,0x18,1);

  if ((param_2 & 0x14) == 0) {

    FUN_00432190(0);

    iVar1 = *(int *)(param_1 + 0x20);

  }

  else {

    FUN_00432190(0);

    iVar1 = *(int *)(param_1 + 0x24);

  }

  if (DAT_0061c5e4 != iVar1) {

    (**(code **)(int)(*(float *)DAT_005da1c4 + 0x98))(DAT_005da1c4,0,(&DAT_006227d4)[iVar1 * 7]);

    DAT_0061c5e4 = iVar1;

  }

  FUN_0042f380();

  return;

}
