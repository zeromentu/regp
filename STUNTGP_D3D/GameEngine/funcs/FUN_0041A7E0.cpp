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
extern int DAT_00570ac4;

// Forward declarations for callees
void FUN_0040c160(void);

// FUNCTION: STUNTGP_D3D 0x0041a7e0
void FUN_0041a7e0(void)



{

  int iVar1;

  

  iVar1 = (int)*(char *)(DAT_00570ac4 + 0x23);

  if (iVar1 == *(int *)(DAT_004d5bb8 + 0x1f10)) {

    *(int *)(DAT_004d5bb8 + 0x1f10) = iVar1;

    return;

  }

  *(undefined4 *)(DAT_004d5bb8 + 0x23a0) = 1;

  FUN_0040c160();

  *(int *)(DAT_004d5bb8 + 0x1f10) = iVar1;

  return;

}
