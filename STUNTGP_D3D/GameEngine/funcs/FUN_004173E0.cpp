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
extern int DAT_004d5bb8;
extern int DAT_0061297c;

// Forward declarations for callees
void __fastcall FUN_00417350(int param_1);
int FUN_0042f1c0(int);
int FUN_0045e110(void);

// FUNCTION: STUNTGP_D3D 0x004173e0
void FUN_004173e0(void)



{

  uint uVar1;

  int iVar2;

  

  if ((((0x4f < DAT_0061297c) && (*(int *)(DAT_004d5bb8 + 0x71ec) == 0)) &&

      (*(uint *)(DAT_004d5bb8 + 0x7244) < 0x3d)) &&

     (uVar1 = *(uint *)(DAT_004d5bb8 + 0x7244) + 1, *(uint *)(DAT_004d5bb8 + 0x7244) = uVar1,

     (uVar1 & 1) == 0)) {

    FUN_00417350(0);

    iVar2 = 0;

    do {

      FUN_0042f1c0(0x40a00000);

      FUN_0045e110();

      iVar2 = iVar2 + 0x98;

    } while (iVar2 < 0x130);

  }

  return;

}
