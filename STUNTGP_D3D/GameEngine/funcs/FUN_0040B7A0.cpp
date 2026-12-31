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

// Forward declarations for callees
void __fastcall FUN_00434980(undefined4 param_1,undefined4 param_2,float *param_3);
void __fastcall FUN_00434a70(undefined4 param_1,undefined4 param_2,float *param_3,int param_4);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);
uint * FUN_00462890(uint *param_1,char *param_2);

extern char s__TYRES_____004735f8[];
extern char s__TYRE__d_00473614[];

// FUNCTION: STUNTGP_D3D 0x0040b7a0
void __fastcall FUN_0040b7a0(undefined4 param_1)



{

  int iVar1;

  int iVar2;

  undefined1 local_2c [32];

  undefined4 local_c;

  int local_8;

  

  local_c = param_1;

  FUN_00462890((unsigned int *)(param_1),s__TYRES_____004735f8);

  FUN_00434a70(DAT_004d5bb8 + 0x20,0x80, 0, 0);

  iVar1 = 0;

  iVar2 = 0;

  local_8 = 0;

  while( true ) {

    FUN_0046280c(local_2c,(unsigned int)(s__TYRE__d_00473614),local_8);

    FUN_00462890((unsigned int *)(param_1),(char *)(local_2c));

    FUN_00434980(iVar1 + 0xcb8 + DAT_004d5bb8, 0, 0);

    FUN_00434980(iVar1 + 0xcbc + DAT_004d5bb8, 0, 0);

    FUN_00434980(iVar1 + 0xcc0 + DAT_004d5bb8, 0, 0);

    FUN_00434980(iVar1 + 0xcc4 + DAT_004d5bb8, 0, 0);

    FUN_00434980(iVar2 + 0xcf8 + DAT_004d5bb8, 0, 0);

    FUN_00434980(iVar2 + 0xcfc + DAT_004d5bb8, 0, 0);

    FUN_00434980(iVar2 + 0xd00 + DAT_004d5bb8, 0, 0);

    FUN_00434980(iVar2 + 0xd04 + DAT_004d5bb8, 0, 0);

    FUN_00434980(iVar2 + 0xd08 + DAT_004d5bb8, 0, 0);

    FUN_00434980(iVar2 + 0xd0c + DAT_004d5bb8, 0, 0);

    iVar1 = iVar1 + 0x10;

    local_8 = local_8 + 1;

    iVar2 = iVar2 + 0x18;

    if (0x3f < iVar1) break;

    param_1 = local_c;

  }

  return;

}
