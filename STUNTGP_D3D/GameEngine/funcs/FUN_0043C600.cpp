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
int __fastcall FUN_0043c680(undefined1 *param_1,int param_2,int *param_3);

// FUNCTION: STUNTGP_D3D 0x0043c600
bool __fastcall FUN_0043c600(byte *param_1,undefined4 param_2)



{

  byte bVar1;

  int iVar2;

  byte *pbVar3;

  bool bVar4;

  byte local_44 [64];

  

  iVar2 = FUN_0043c680((unsigned char *)(param_2), 0, 0);

  if (iVar2 == 0) {

    return false;

  }

  pbVar3 = local_44;

  while( true ) {

    bVar1 = *pbVar3;

    bVar4 = bVar1 < *param_1;

    if (bVar1 != *param_1) break;

    if (bVar1 == 0) {

      return true;

    }

    bVar1 = pbVar3[1];

    bVar4 = bVar1 < param_1[1];

    if (bVar1 != param_1[1]) break;

    pbVar3 = pbVar3 + 2;

    param_1 = param_1 + 2;

    if (bVar1 == 0) {

      return true;

    }

  }

  return 1 - bVar4 == (uint)(bVar4 != 0);

}
