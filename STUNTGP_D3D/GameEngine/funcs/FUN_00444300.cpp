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

// Forward declarations for callees
int FUN_00447a90(void);
int FUN_00447aa0(void);

// FUNCTION: STUNTGP_D3D 0x00444300
uint FUN_00444300(void)



{

  uint uVar1;

  uint uVar2;

  uint uVar3;

  int iVar4;

  

  uVar3 = DAT_004d5bb8;

  if (*(int *)(DAT_004d5bb8 + 0x76b4) == 0) {

    if (*(int *)(DAT_004d5bb8 + 0x76a8) == 0x1e0) {

      FUN_00447a90();

      uVar3 = DAT_004d5bb8;

      *(undefined4 *)(DAT_004d5bb8 + 0x76cc) = 0xf0;

    }

    if ((*(int *)(uVar3 + 0x76cc) != 0) &&

       (iVar4 = *(int *)(uVar3 + 0x76cc) + -1, *(int *)(uVar3 + 0x76cc) = iVar4, iVar4 == 0x78)) {

      FUN_00447aa0();

      uVar1 = DAT_004d5bb8;

      uVar2 = *(int *)(DAT_004d5bb8 + 0x76d0) + 1;

      uVar3 = uVar2 / 3;

      *(uint *)(DAT_004d5bb8 + 0x76d0) = uVar2 % 3;

      *(undefined4 *)(uVar1 + 0x76a8) = 0;

    }

  }

  return uVar3;

}
