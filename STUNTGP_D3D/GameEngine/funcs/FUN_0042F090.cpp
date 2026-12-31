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
extern int DAT_00477c4c;
extern int DAT_00477c64;
extern int DAT_0058c230;
extern int DAT_0058c540;
extern int DAT_0058c600;
extern int DAT_0058c800;
extern int DAT_0058c808;
extern int DAT_0058d810;
extern int DAT_0060d78c;
extern int DAT_00612be8;
extern int DAT_00636418;
extern int DAT_00636420;
extern int DAT_00636424;
extern int _DAT_0058c538;
extern int _DAT_0058c80c;
extern unsigned int DAT_0058c810;
extern unsigned int DAT_0060f030;

// Forward declarations for callees
int FUN_0042efb0(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0042f090



void FUN_0042f090(void)



{

  int *piVar1;

  undefined4 uVar2;

  undefined4 uVar3;

  int iVar4;

  undefined4 *puVar5;

  int *piVar6;

  bool bVar7;

  

  if (DAT_00612be8 == 2) {

    DAT_0058c540 = 0;

    DAT_0058c808 = 0;

  }

  _DAT_0058c80c =(int)( &DAT_0058c810);

  bVar7 = DAT_0058c540 != 0;

  puVar5 = &DAT_0058c810;

  for (iVar4 = 0x400; iVar4 != 0; iVar4 = iVar4 + -1) {

    *puVar5 = 0;

    puVar5 = puVar5 + 1;

  }

  _DAT_0058c538 =(int)( &DAT_0058c600);

  if (bVar7) {

    piVar6 = &DAT_0058c540;

    do {

      FUN_0042efb0();

      uVar3 = DAT_0058d810;

      iVar4 = piVar6[1];

      piVar6 = piVar6 + 2;

      (&DAT_00636418)[iVar4 * 4] = DAT_0058c800;

      uVar2 = DAT_0058c230;

      (&DAT_00636420)[iVar4 * 4] = uVar3;

      (&DAT_00636424)[iVar4 * 4] = uVar2;

    } while (*piVar6 != 0);

  }

  puVar5 = &DAT_0060f030;

  piVar6 = &DAT_0060d78c;

  iVar4 = 0;

  do {

    if (*piVar6 == 2) {

      puVar5[-1] = (&DAT_00636418)[*(int *)((int)&DAT_00477c4c + iVar4) * 4];

      piVar1 = (int *)((int)&DAT_00477c64 + iVar4);

      iVar4 = iVar4 + 4;

      *puVar5 = (&DAT_00636418)[*piVar1 * 4];

    }

    piVar6 = piVar6 + 0x54;

    puVar5 = puVar5 + 0x19;

  } while ((int)piVar6 < 0x60df6c);

  return;

}
