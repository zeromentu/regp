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
extern int DAT_0060f2b4;

#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x00408d10
void FUN_00408d10(float param_1)



{

  int iVar1;

  int iVar2;

  

  iVar1 = DAT_004d5bb8;

  if ((DAT_0060f2b4 != 3) && (1.0 <= ABS(param_1))) {

    iVar2 = __ftol(0);

    iVar2 = *(int *)(iVar1 + 0x2568) + iVar2;

    *(int *)(iVar1 + 0x2568) = iVar2;

    if (*(int *)(iVar1 + 0x256c) < iVar2) {

      *(int *)(iVar1 + 0x2568) = *(int *)(iVar1 + 0x256c);

      return;

    }

  }

  return;

}
