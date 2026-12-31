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
extern int DAT_0048489c;

// Forward declarations for callees
uint __fastcall FUN_0044b260(undefined4 param_1,undefined4 *param_2,uint param_3);
undefined4 __fastcall FUN_0044b3b0(char *param_1);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern char s__s__s_00483f78[];

// FUNCTION: STUNTGP_D3D 0x00445ca0
void * __fastcall FUN_00445ca0(undefined4 param_1)



{

  int iVar1;

  void *pvVar2;

  undefined1 local_104 [256];

  

  FUN_0046280c(local_104,(unsigned int)(s__s__s_00483f78),(unsigned char)(&DAT_0048489c));

  iVar1 = FUN_0044b3b0(0);

  if (iVar1 < 1) {

    return (void *)0x0;

  }

  pvVar2 =(void *)( malloc(0));

  FUN_0044b260(iVar1, 0, 0);

  *(undefined1 *)((int)pvVar2 + iVar1) = 0;

  return pvVar2;

}
