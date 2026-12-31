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
extern int DAT_0058c234;
extern int DAT_0058c540;
extern int DAT_0058c544;
extern int DAT_0058c808;

// Forward declarations for callees
undefined4 __fastcall FUN_0042c580(undefined4 param_1,undefined4 *param_2,undefined4 param_3);
void __fastcall FUN_0042c5e0(char *param_1,int *param_2,int param_3);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern char s_L_CAR_d_00477814[];
extern char s_L_CAR_dSHADOW_0047781c[];

// FUNCTION: STUNTGP_D3D 0x0042c880
void FUN_0042c880(void)



{

  char cVar1;

  int iVar2;

  uint uVar3;

  int iVar4;

  char *pcVar5;

  undefined1 local_2c [16];

  undefined1 local_1c [16];

  uint local_c;

  

  iVar4 = 4;

  local_c = 1;

  do {

    uVar3 = local_c;

    FUN_0046280c(local_1c,(unsigned int)(s_L_CAR_d_00477814),local_c);

    FUN_0046280c(local_2c,(unsigned int)(s_L_CAR_dSHADOW_0047781c),uVar3);

    iVar2 = FUN_0042c580((unsigned int)(local_1c), 0, 0);

    if (iVar2 != 1) {

      return;

    }

    FUN_0042c5e0((char *)(DAT_0058c234), 0, 0);

    uVar3 = 0xffffffff;

    (&DAT_0058c540)[DAT_0058c808 * 2] = DAT_0058c234;

    pcVar5 =(char *)( DAT_0058c234);

    do {

      if (uVar3 == 0) break;

      uVar3 = uVar3 - 1;

      cVar1 = *pcVar5;

      pcVar5 = pcVar5 + 1;

    } while (cVar1 != '\0');

    (&DAT_0058c544)[DAT_0058c808 * 2] = iVar4;

    DAT_0058c808 = DAT_0058c808 + 1;

    DAT_0058c234 = DAT_0058c234 + ~uVar3;

    (&DAT_0058c540)[DAT_0058c808 * 2] = 0;

    FUN_0042c580((unsigned int)(local_2c), 0, 0);

    FUN_0042c5e0((char *)(DAT_0058c234), 0, 0);

    (&DAT_0058c540)[DAT_0058c808 * 2] = DAT_0058c234;

    (&DAT_0058c544)[DAT_0058c808 * 2] = iVar4 + 1;

    uVar3 = 0xffffffff;

    pcVar5 =(char *)( DAT_0058c234);

    do {

      if (uVar3 == 0) break;

      uVar3 = uVar3 - 1;

      cVar1 = *pcVar5;

      pcVar5 = pcVar5 + 1;

    } while (cVar1 != '\0');

    DAT_0058c808 = DAT_0058c808 + 1;

    iVar4 = iVar4 + 2;

    DAT_0058c234 = DAT_0058c234 + ~uVar3;

    (&DAT_0058c540)[DAT_0058c808 * 2] = 0;

    local_c = local_c + 1;

    if (6 < local_c) {

      return;

    }

  } while( true );

}
