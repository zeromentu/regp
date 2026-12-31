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
extern int DAT_0060eff8;

// FUNCTION: STUNTGP_D3D 0x0041de70
void FUN_0041de70(void)



{

  int iVar1;

  int iVar2;

  

  iVar2 = DAT_004d5bb8;

  if (*(int *)(DAT_004d5bb8 + 0x24e0) == 1) {

    *(undefined4 *)(DAT_004d5bb8 + 0x23c4) = 0xffffffff;

    return;

  }

  if ((DAT_0060eff8 != 100) && (DAT_0060eff8 < *(uint *)(DAT_004d5bb8 + 0x23a4))) {

    *(undefined4 *)(DAT_004d5bb8 + 0x23c4) = 1;

    return;

  }

  if (*(int *)(DAT_004d5bb8 + 0x23c4) != -1) {

    *(int *)(DAT_004d5bb8 + 0x23c4) = *(int *)(DAT_004d5bb8 + 0x23c4) + 1;

  }

  iVar1 = *(int *)(iVar2 + 0x23cc);

  if (iVar1 != -1) {

    *(int *)(iVar2 + 0x23cc) = iVar1 + 1;

  }

  return;

}
