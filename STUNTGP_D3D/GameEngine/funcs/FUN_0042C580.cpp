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
extern int DAT_004777f0;
extern int DAT_00589624;

// Forward declarations for callees
uint * FUN_00462890(uint *param_1,char *param_2);

// FUNCTION: STUNTGP_D3D 0x0042c580
undefined4 __fastcall FUN_0042c580(undefined4 param_1,undefined4 *param_2,undefined4 param_3)



{

  char *pcVar1;

  char cVar2;

  uint uVar3;

  char *pcVar4;

  

  uVar3 =(unsigned int)( FUN_00462890((unsigned int *)(param_1),(char *)(param_3)));

  if ((DAT_00589624 != 0) && ((DAT_00589624 < uVar3 || (uVar3 == 0)))) {

    return 0;

  }

  pcVar4 = (char *)FUN_00462890((unsigned int *)(uVar3),(char *)(&DAT_004777f0));

  if (param_2 != (undefined4 *)0x0) {

    cVar2 = *pcVar4;

    while (cVar2 != ' ') {

      pcVar1 = pcVar4 + 1;

      pcVar4 = pcVar4 + 1;

      cVar2 = *pcVar1;

    }

    *param_2 =(unsigned int)( pcVar4);

  }

  return 1;

}
