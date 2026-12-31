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
extern int DAT_0047f310;
extern int DAT_005e37bc;
extern int DAT_005e38dc;
extern int DAT_006087a0;
extern unsigned int DAT_005e37dc;
extern int DAT_00605cc8;
extern unsigned int DAT_00606838;
extern unsigned int DAT_0060683c;
extern unsigned int DAT_006087a4;

// Forward declarations for callees
int FUN_0043c5c0(void);
int FUN_0043c680(int);
int FUN_0043c7f0(void);
int FUN_0046348e(int, int, int);

// FUNCTION: STUNTGP_D3D 0x00440ae0
void FUN_00440ae0(void)



{

  char cVar1;

  int iVar2;

  uint uVar3;

  uint uVar4;

  char *pcVar5;

  char *pcVar6;

  char *pcVar7;

  undefined4 *puVar8;

  char local_114 [256];

  undefined4 local_14;

  undefined4 *local_10;

  int local_c;

  undefined4 local_8;

  

  puVar8 =(unsigned int *)( &DAT_00605cc8);

  for (iVar2 = 0x2dc; iVar2 != 0; iVar2 = iVar2 + -1) {

    *puVar8 = 0;

    puVar8 = puVar8 + 1;

  }

  local_8 = 0;

  DAT_006087a0 = FUN_0043c7f0();

  puVar8 = &DAT_00606838;

  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {

    *puVar8 =(unsigned int)( &DAT_006087a4);

    puVar8 = puVar8 + 1;

  }

  DAT_005e38dc = 0;

  FUN_0043c680((int)(&local_8));

  local_c = 0;

  local_10 = &DAT_0060683c;

  pcVar5 = (char *)&DAT_005e37bc;

  do {

    iVar2 = FUN_0043c680((int)(&local_8));

    if (iVar2 == 0) break;

    uVar3 = 0xffffffff;

    pcVar6 = local_114;

    do {

      pcVar7 = pcVar6;

      if (uVar3 == 0) break;

      uVar3 = uVar3 - 1;

      pcVar7 = pcVar6 + 1;

      cVar1 = *pcVar6;

      pcVar6 = pcVar7;

    } while (cVar1 != '\0');

    uVar3 = ~uVar3;

    *local_10 =(unsigned int)( pcVar5);

    pcVar6 = pcVar7 + -uVar3;

    pcVar7 = pcVar5;

    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {

      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;

      pcVar6 = pcVar6 + 4;

      pcVar7 = pcVar7 + 4;

    }

    pcVar5 = pcVar5 + 0x24;

    local_10 = local_10 + 1;

    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {

      *pcVar7 = *pcVar6;

      pcVar6 = pcVar6 + 1;

      pcVar7 = pcVar7 + 1;

    }

    local_c = local_c + 1;

  } while ((int)pcVar5 < 0x5e38dc);

  FUN_0043c5c0();

  DAT_005e38dc = local_c;

  FUN_0043c680((int)(&local_8));

  iVar2 = 0;

  if (0 < DAT_005e38dc) {

    puVar8 = &DAT_005e37dc;

    do {

      FUN_0043c680((int)(&local_8));

      FUN_0046348e((int)(local_114),(int)(&DAT_0047f310),(int)(&local_14));

      *puVar8 = local_14;

      iVar2 = iVar2 + 1;

      puVar8 = puVar8 + 9;

    } while (iVar2 < DAT_005e38dc);

  }

  return;

}
