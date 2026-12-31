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
extern int DAT_005f9468;
extern int DAT_005f946c;
extern int DAT_005f9474;

// FUNCTION: STUNTGP_D3D 0x00436420
int __fastcall FUN_00436420(int param_1,int *param_2,int *param_3)



{

  int iVar1;

  int iVar2;

  

  iVar2 = *param_2;

  if (*param_3 != 0) {

    iVar1 = (int)((ulonglong)((longlong)(DAT_005f946c * iVar2) * -0x51eb851f) >> 0x20);

    iVar2 = iVar2 + ((iVar1 >> 5) - (iVar1 >> 0x1f));

  }

  if ((param_1 != 0) && (param_2[0x49] == *(int *)(&DAT_005f9474 + param_1 * 8))) {

    iVar1 = (int)((ulonglong)((longlong)(DAT_005f9468 * iVar2) * -0x51eb851f) >> 0x20);

    iVar2 = iVar2 + ((iVar1 >> 5) - (iVar1 >> 0x1f));

  }

  return iVar2;

}
