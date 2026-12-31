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
extern int DAT_00572ce8;

// FUNCTION: STUNTGP_D3D 0x00424450
undefined4 __fastcall FUN_00424450(uint param_1)



{

  int *piVar1;

  int iVar2;

  uint local_8;

  

  piVar1 = (int *)(&DAT_00572ce8)[param_1 * 0x169];

  if ((piVar1 == (int *)0x0) ||

     (local_8 = param_1, iVar2 = (**(code **)(*piVar1 + 0x54))(piVar1,&local_8), iVar2 != 0)) {

    return 0;

  }

  if (local_8 < 0x201) {

    if (local_8 != 0x200) {

      if (local_8 == 1) {

        return 0;

      }

      if ((local_8 != 0x20) && (local_8 != 0x80)) {

        return 2;

      }

    }

  }

  else if (local_8 != 0x800) {

    if (local_8 == 0x80000000) {

      return 0;

    }

    return 2;

  }

  return 1;

}
