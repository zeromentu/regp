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
extern int DAT_0060d628;
extern int DAT_0060d630;
extern int DAT_0060d668;
extern int DAT_0060d66c;
extern int DAT_0060f284;

// Forward declarations for callees
int FUN_00442cf0(int, int, int);

// FUNCTION: STUNTGP_D3D 0x00443360
int __fastcall FUN_00443360(int param_1)



{

  int iVar1;

  uint uVar2;

  

  iVar1 = DAT_0060d66c;

  if ((DAT_0060d66c == 1) && (iVar1 = 1, DAT_0060f284 != 1)) {

    uVar2 = *(int *)(param_1 + 0x23c8) - *(int *)(DAT_0060d630 + 0x1c);

    if (((DAT_0060d628 == 1) || ((int)uVar2 < 0)) &&

       ((DAT_0060f284 == 0 && (*(int *)(param_1 + 0x23c0) == 1)))) {

      DAT_0060d628 = 1;

      DAT_0060f284 = 1;

      *(undefined4 *)(param_1 + 0x23c0) = 0;

      FUN_00442cf0(param_1,0,100);

    }

    iVar1 = DAT_0060d628;

    if ((DAT_0060d628 == 0) &&

       (iVar1 = *(int *)(DAT_0060d630 + 0x1c) * 0x33333336,

       uVar2 < (uint)(*(int *)(DAT_0060d630 + 0x1c) * 10) / 100)) {

      DAT_0060d628 = 1;

      iVar1 = FUN_00442cf0(param_1,0,100);

      DAT_0060d668 = 0;

    }

  }

  return iVar1;

}
