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
extern void * PTR_DAT_00479668;

// FUNCTION: STUNTGP_D3D 0x0043d690
void __fastcall FUN_0043d690(undefined2 *param_1)



{

  undefined1 uVar1;

  undefined *puVar2;

  

  puVar2 =(char *)( PTR_DAT_00479668);

  uVar1 = *(undefined1 *)(param_1 + 1);

  *(undefined2 *)PTR_DAT_00479668 = *param_1;

  puVar2[2] = uVar1;

  return;

}
