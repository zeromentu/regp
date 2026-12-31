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
extern int _DAT_004793d8;

// Forward declarations for callees
int FUN_00438950(int);
void FUN_00438990(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4);
int FUN_00438ab0(int, int, int, int, int, int, int, int);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00438ab0



float10 __fastcall

FUN_00438ab0(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,char *param_5,

            undefined4 param_6,undefined4 param_7,uint param_8)



{

  float fVar1;

  char cVar2;

  char cVar3;

  char *pcVar4;

  int iVar5;

  char *pcVar6;

  float10 fVar7;

  int local_c;

  

  iVar5 = 1;

  local_c = 1;

  fVar7 = (float10)FUN_00438950(param_6);

  cVar2 = *param_5;

  fVar1 = (float)(fVar7 * (float10)_DAT_004793d8);

  if (cVar2 != '\0') {

    pcVar4 = param_5;

    cVar3 = cVar2;

    do {

      if ((cVar3 == '|') || (*pcVar4 == -1)) {

        iVar5 = iVar5 + 1;

      }

      cVar3 = pcVar4[1];

      pcVar4 = pcVar4 + 1;

    } while (cVar3 != '\0');

    local_c = iVar5;

  }

  if ((param_8 & 2) != 0) {

    param_4 = param_4 - (float)(local_c + -1) * fVar1 * 0.5;

  }

  pcVar4 = (char *)0x0;

  if (cVar2 != '\0') {

    pcVar6 = param_5;

    do {

      cVar2 = *pcVar6;

      if (((cVar2 == '|') || (cVar2 == -1)) || (cVar2 == '\0')) {

        *pcVar6 = '\0';

        FUN_00438990(param_3,param_4,param_2,pcVar4 + (int)param_5);

        *pcVar6 = cVar2;

        if (cVar2 == '\0') break;

        param_4 = fVar1 + param_4;

        pcVar4 = pcVar6 + (1 - (int)param_5);

      }

      pcVar6 = pcVar6 + 1;

    } while (pcVar4[(int)param_5] != '\0');

  }

  return (float10)local_c * (float10)fVar1;

}
