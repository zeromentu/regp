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
extern int DAT_00482b84;
extern int DAT_0060f050;
extern int DAT_0060f080;
extern char DAT_0060f060;
extern char DAT_0060f070;

// Forward declarations for callees
int FUN_004482a0(void);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern char s__d__d_d__d_d_00482b54[];
extern char s__d_d__d_d__d_d_00482b44[];
extern char s__d__d_d__d_d_00482b74[];
extern char s__d_d__d_d__d_d_00482b64[];
extern void *PTR_s_6234567_00485708;
extern void *PTR_s_PLAYER_10_004856c0;
extern void *PTR_s_4_07_13_004856d8;
extern void *PTR_s_1_07_13_004856f0;

// FUNCTION: STUNTGP_D3D 0x00443f10
void __fastcall FUN_00443f10(int param_1,int param_2)



{

  undefined *puVar1;

  undefined4 uVar2;

  int iVar3;

  undefined4 local_4c;

  undefined4 local_48;

  undefined4 local_44;

  undefined4 local_40;

  undefined4 local_3c;

  undefined4 local_38;

  undefined *local_8;

  

  iVar3 = (param_1 + -0x49a1f8) / 0x7724;

  FUN_004482a0();

  if (*(int *)(param_1 + 0x23cc) < 36000) {

    local_8 = &DAT_0060f060 + iVar3 * 100;

    FUN_0046280c((unsigned char *)(local_8),(unsigned int)(s__d__d_d__d_d_00482b54),local_3c);

  }

  else {

    local_8 = &DAT_0060f060 + iVar3 * 100;

    FUN_0046280c((unsigned char *)(local_8),(unsigned int)(s__d_d__d_d__d_d_00482b44),local_38);

  }

  iVar3 = iVar3 * 100;

  FUN_004482a0();

  puVar1 = &DAT_0060f070 + iVar3;

  if (*(uint *)(param_1 + 0x23d4) < 36000) {

    FUN_0046280c((unsigned char *)(puVar1),(unsigned int)(s__d__d_d__d_d_00482b74),local_3c);

  }

  else {

    FUN_0046280c((unsigned char *)(puVar1),(unsigned int)(s__d_d__d_d__d_d_00482b64),local_38);

  }

  uVar2 = __ftol(0);

  FUN_0046280c((unsigned char *)(&DAT_0060f080 + iVar3),(unsigned int)(&DAT_00482b84),uVar2);

  (&PTR_s_6234567_00485708)[param_2] =(void *)((int)( &DAT_0060f080 + iVar3));

  (&PTR_s_PLAYER_10_004856c0)[param_2] =(void *)((int)( &DAT_0060f050 + iVar3));

  (&PTR_s_4_07_13_004856d8)[param_2] =(void *)((int)( local_8));

  (&PTR_s_1_07_13_004856f0)[param_2] =(void *)((int)( puVar1));

  return;

}
