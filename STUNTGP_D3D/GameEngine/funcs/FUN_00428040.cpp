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
char __fastcall FUN_00427b40(int param_1,int param_2);
byte __fastcall FUN_00427cc0(int param_1,int param_2,int param_3,ushort *param_4);

typedef unsigned __int64 undefined8;
extern int uVar3;
#define CONCAT44(a,b) ((((unsigned __int64)(a)) << 32) | (b))

// FUNCTION: STUNTGP_D3D 0x00428040
undefined8 __fastcall FUN_00428040(int param_1,int param_2)



{

  short *psVar1;

  int iVar2;

  undefined8 uVar3;

  

  if (param_2 == -1) {

    iVar2 = *(int *)(param_1 + 0x48 + *(int *)(param_1 + 0x5c) * 4);

  }

  else {

    iVar2 = *(int *)(param_1 + 0x48 + *(int *)(param_1 + 0x5c) * 4) + param_2 * 0x40;

    param_1 = iVar2;

  }

  psVar1 = (short *)(param_1 + 0x20);

  if (*psVar1 != 0) {

    uVar3 = FUN_00427cc0(param_2,(int)(psVar1), 0, 0);

    return uVar3;

  }

  if (*(short *)(param_1 + 0x22) == 0) {

    return CONCAT44(iVar2,2);

  }

  uVar3 = FUN_00427b40((int)(psVar1), 0);

  return uVar3;

}
