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

// Forward declarations for callees
undefined4 __fastcall FUN_0043c520(undefined4 param_1,int *param_2);
int FUN_0043c5a0(void);

// FUNCTION: STUNTGP_D3D 0x0043c5c0
void __fastcall FUN_0043c5c0(int param_1,int *param_2)



{

  char cVar1;

  int iVar2;

  int iVar3;

  

  cVar1 = *(char *)(*param_2 + param_1);

  while (cVar1 != '\0') {

    iVar2 = *param_2;

    iVar3 = FUN_0043c5a0();

    if (iVar3 != 0) break;

    cVar1 = *(char *)(iVar2 + 1 + param_1);

    *param_2 = iVar2 + 1;

  }

  FUN_0043c520(0, 0);

  return;

}
