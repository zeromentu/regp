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
extern int DAT_00624980;
extern int DAT_006249ac;

// Forward declarations for callees
int FUN_00428040(void);
void __fastcall FUN_0042a260(undefined4 param_1,int param_2,int param_3);
void __fastcall FUN_0042a8c0(undefined4 param_1,int param_2,int param_3);
void __fastcall FUN_0042a990(undefined4 param_1,int param_2,int param_3);
void __fastcall FUN_0042b620(int param_1);

// FUNCTION: STUNTGP_D3D 0x0042af90
void __fastcall FUN_0042af90(int *param_1)



{

  int *piVar1;

  int iVar2;

  int iVar3;

  code *pcVar4;

  code *local_c;

  code *local_8;

  

  local_8 =(int (__cdecl *)(...))( FUN_0042a8c0);

  local_c =(int (__cdecl *)(...))( FUN_0042a990);

  if (DAT_00624980 == 0) {

    local_8 =(int (__cdecl *)(...))( FUN_0042a260);

    local_c =(int (__cdecl *)(...))( FUN_0042a260);

  }

  iVar2 = *param_1;

  while (iVar2 != 0) {

    *(int **)(iVar2 + 0xc) = param_1 + 1;

    iVar3 = FUN_00428040();

    if (iVar3 != 1) {

      if (*(int *)(iVar2 + 0x58) != 0) {

        FUN_0042b620(0);

      }

      if (*(uint *)(iVar2 + 0x5c) < 2) {

        pcVar4 = local_8;

        if (*(uint *)(iVar2 + 0x5c) == 0) {

          pcVar4 = local_c;

        }

      }

      else {

        pcVar4 =(int (__cdecl *)(...))( FUN_0042a260);

      }

      (*pcVar4)(iVar3);

      DAT_006249ac = DAT_006249ac + 1;

    }

    piVar1 = param_1 + 0x15;

    param_1 = param_1 + 0x15;

    iVar2 = *piVar1;

  }

  return;

}
