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

// FUNCTION: STUNTGP_D3D 0x0043d6d0
void __fastcall FUN_0043d6d0(int param_1,int param_2,char param_3)



{

  byte bVar1;

  int iVar2;

  byte bVar3;

  

  iVar2 = param_2 >> 3;

  bVar1 = '\x01' << ((byte)param_2 & 7);

  bVar3 = *(byte *)(iVar2 + param_1) & ~bVar1;

  *(byte *)(iVar2 + param_1) = bVar3;

  if (param_3 != '\0') {

    *(byte *)(iVar2 + param_1) = bVar3 | bVar1;

  }

  return;

}
