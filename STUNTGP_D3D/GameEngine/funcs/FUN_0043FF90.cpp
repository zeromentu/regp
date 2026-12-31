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
extern int DAT_005ff454;
extern int DAT_005ff458;

// Forward declarations for callees
void __fastcall FUN_00438830(undefined4 param_1,int param_2);
int FUN_00438960(int, int, int, int, int, int, int);
void FUN_00439380(void);
int FUN_00439450(int, int, int, int, int);
int FUN_0043dd60(int);
int FUN_00441170(int);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

// FUNCTION: STUNTGP_D3D 0x0043ff90
void __fastcall FUN_0043ff90(int param_1)



{

  char cVar1;

  undefined4 uVar2;

  char *pcVar3;

  uint uVar4;

  uint uVar5;

  char *pcVar6;

  char local_104 [256];

  

  FUN_00438830(0,0);

  if (param_1 == 0) {

    pcVar3 = (char *)FUN_00441170(0);

    uVar4 = 0xffffffff;

    do {

      pcVar6 = pcVar3;

      if (uVar4 == 0) break;

      uVar4 = uVar4 - 1;

      pcVar6 = pcVar3 + 1;

      cVar1 = *pcVar3;

      pcVar3 = pcVar6;

    } while (cVar1 != '\0');

    uVar4 = ~uVar4;

    pcVar3 = pcVar6 + -uVar4;

    pcVar6 = local_104;

    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {

      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar3;

      pcVar3 = pcVar3 + 4;

      pcVar6 = pcVar6 + 4;

    }

    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {

      *pcVar6 = *pcVar3;

      pcVar3 = pcVar3 + 1;

      pcVar6 = pcVar6 + 1;

    }

  }

  else {

    uVar2 = FUN_00441170(param_1);

    FUN_0046280c((unsigned char *)(local_104),uVar2, 0);

  }

  uVar2 = 0x40;

  FUN_0043dd60(0x40);

  FUN_00439450(0x42200000,0x435c0000,0x44160000,0x43820000,uVar2);

  FUN_00439380();

  FUN_00438960(0x43a00000,0x43700000,4,(int)(local_104),0x3fc00000,0xffffffff,0x803);

  return;

}
