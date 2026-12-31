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

// FUNCTION: STUNTGP_D3D 0x00418150
void FUN_00418150(void)



{

  int iVar1;

  undefined2 uVar2;

  

  iVar1 = DAT_004d5bb8;

  uVar2 = __ftol(0);

  *(undefined2 *)(*(int *)(iVar1 + 0x26b0) + 4) = uVar2;

  return;

}
