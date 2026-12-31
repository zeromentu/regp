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
extern unsigned int DAT_005ba788;

// Forward declarations for callees
undefined4 FUN_0042f530(uint *param_1,char *param_2,char *param_3,int *param_4);

// FUNCTION: STUNTGP_D3D 0x0042f6a0
void FUN_0042f6a0(void)



{

  int iVar1;

  undefined4 *puVar2;

  

  puVar2 = &DAT_005ba788;

  for (iVar1 = 0x7e8e; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar2 = 0;

    puVar2 = puVar2 + 1;

  }

  DAT_005ba788 = 0;

  DirectDrawEnumerateExA((int (__stdcall *)(struct _GUID *,char *,char *,void *,void *))(FUN_0042f530),&DAT_005ba788,5);

  return;

}
