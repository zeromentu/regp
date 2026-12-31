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
extern int DAT_00636448;
extern int _DAT_00474670;

#define __strcmpi _stricmp
extern char s_Trk_TubeGlass_00474674[];

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00418b10



void FUN_00418b10(void)



{

  char *pcVar1;

  undefined4 *puVar2;

  char cVar3;

  char *pcVar4;

  int iVar5;

  undefined4 *puVar6;

  int iVar7;

  

  iVar7 = 0;

  puVar6 = *(undefined4 **)(DAT_00636448 + 0x60);

  _DAT_00474670 = -1;

  pcVar4 = (char *)*puVar6;

  while (pcVar4 != (char *)0x0) {

    cVar3 = *pcVar4;

    while (cVar3 != '\\') {

      pcVar1 = pcVar4 + 1;

      pcVar4 = pcVar4 + 1;

      cVar3 = *pcVar1;

    }

    iVar5 = __strcmpi(pcVar4 + 1,s_Trk_TubeGlass_00474674);

    if (iVar5 == 0) {

      _DAT_00474670 = iVar7;

    }

    puVar2 = puVar6 + 1;

    puVar6 = puVar6 + 1;

    iVar7 = iVar7 + 1;

    pcVar4 = (char *)*puVar2;

  }

  return;

}
