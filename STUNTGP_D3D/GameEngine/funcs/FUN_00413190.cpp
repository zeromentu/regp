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
extern char DAT_00474640;
extern int DAT_00474648;
extern int DAT_00474650;
extern int DAT_004d5b28;
extern int DAT_0060f02c;

// Forward declarations for callees
int FUN_00413110(void);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);
uint * FUN_00462890(uint *param_1,char *param_2);

// FUNCTION: STUNTGP_D3D 0x00413190
void FUN_00413190(void)



{

  int *piVar1;

  char cVar2;

  int iVar3;

  uint uVar4;

  int iVar5;

  int iVar6;

  int *piVar7;

  char *pcVar8;

  int *piVar9;

  

  FUN_00413110();

  uVar4 = 0xffffffff;

  pcVar8 = &DAT_00474640;

  do {

    if (uVar4 == 0) break;

    uVar4 = uVar4 - 1;

    cVar2 = *pcVar8;

    pcVar8 = pcVar8 + 1;

  } while (cVar2 != '\0');

  iVar6 = 0;

  piVar9 = &DAT_0060f02c;

  do {

    if (*piVar9 != 0) {

      piVar7 = *(int **)(*piVar9 + 0x60);

      iVar3 = *piVar7;

      while (iVar3 != 0) {

        iVar3 =(int)( FUN_00462890((unsigned int *)(iVar3),(char *)(&DAT_00474648)));

        if (iVar3 != 0) {

          iVar5 = piVar9[5];

          if (iVar5 == 0) {

            iVar5 = (int)(char)(&DAT_004d5b28)[iVar6];

          }

          FUN_0046280c((unsigned char *)(iVar3 + (~uVar4 - 1)),(unsigned int)(&DAT_00474650),iVar5);

        }

        piVar1 = piVar7 + 1;

        piVar7 = piVar7 + 1;

        iVar3 = *piVar1;

      }

    }

    piVar9 = piVar9 + 0x19;

    iVar6 = iVar6 + 1;

  } while ((int)piVar9 < 0x60f284);

  return;

}
