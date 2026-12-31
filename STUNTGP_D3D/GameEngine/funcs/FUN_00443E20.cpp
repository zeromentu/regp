#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"
#pragma comment(linker, "/OPT:NOREF")
#pragma auto_inline(off)
#pragma inline_depth(0)

typedef char undefined;
typedef unsigned char byte;
typedef unsigned int uint;
typedef unsigned short ushort;
typedef __int64 longlong;
typedef unsigned __int64 ulonglong;
typedef long double float10;
typedef int code(...);

// Extern globals used by this function
extern int DAT_004d5bb8;
extern int DAT_0061b634;

// Forward declarations for callees
void __fastcall FUN_00430d40(int param_1,int param_2);
int FUN_00461150();

// FUNCTION: STUNTGP_D3D 0x00443e20
void FUN_00443e20(void)



{

  int iVar1;

  uint uVar2;

  

  if (*(int *)(DAT_004d5bb8 + 0x76f0) != 0) {

    if (*(int *)(DAT_004d5bb8 + 0x76f4) == 0) {

      FUN_00461150();

    }

    if (DAT_0061b634 != 0x14) {

      FUN_00430d40(0, 0);

    }

    iVar1 = DAT_004d5bb8;

    uVar2 = *(int *)(DAT_004d5bb8 + 0x76f4) + 1;

    *(uint *)(DAT_004d5bb8 + 0x76f4) = uVar2;

    if (0x78 < uVar2) {

      *(undefined4 *)(iVar1 + 0x76f0) = 0;

    }

  }

  return;

}
