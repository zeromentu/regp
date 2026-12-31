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

extern char s__ENGINE_____00473528[];
extern char s_TorqueEnv__d__0047355c[];

// FUNCTION: STUNTGP_D3D 0x0040b5b0
void __fastcall FUN_0040b5b0(undefined4 param_1)



{

  int iVar1;

  int iVar2;

  undefined1 local_14 [16];

  

  FUN_00462890((unsigned int *)(param_1),s__ENGINE_____00473528);

  FUN_00434980(DAT_004d5bb8 + 0x460, 0, 0);

  FUN_00434980(DAT_004d5bb8 + 0x464, 0, 0);

  FUN_00434980(DAT_004d5bb8 + 0x45c, 0, 0);

  FUN_00434980(DAT_004d5bb8 + 0x468, 0, 0);

  FUN_00434980(DAT_004d5bb8 + 0x46c, 0, 0);

  iVar1 = 0;

  iVar2 = 0;

  do {

    FUN_0046280c(local_14,(unsigned int)(s_TorqueEnv__d__0047355c),iVar1);

    FUN_00434a70(iVar2 + 0x470 + DAT_004d5bb8,0x80, 0, 0);

    iVar2 = iVar2 + 0x200;

    iVar1 = iVar1 + 1;

  } while (iVar2 < 0x800);

  return;

}
