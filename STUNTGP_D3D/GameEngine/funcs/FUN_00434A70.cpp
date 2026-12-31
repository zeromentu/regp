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
extern int DAT_00478b68;

// Forward declarations for callees
uint * FUN_00462890(uint *param_1,char *param_2);
int FUN_004631a7(int);

// FUNCTION: STUNTGP_D3D 0x00434a70
void __fastcall FUN_00434a70(undefined4 param_1,undefined4 param_2,float *param_3,int param_4)



{

  char *pcVar1;

  char cVar2;

  undefined4 uVar3;

  char *pcVar4;

  float10 fVar5;

  

  uVar3 =(unsigned int)( FUN_00462890((unsigned int *)(param_1),(char *)(param_2)));

  pcVar4 = (char *)FUN_00462890((unsigned int *)(uVar3),(char *)(&DAT_00478b68));

  cVar2 = *pcVar4;

  while (cVar2 != ' ') {

    pcVar1 = pcVar4 + 1;

    pcVar4 = pcVar4 + 1;

    cVar2 = *pcVar1;

  }

  for (; ((cVar2 = *pcVar4, cVar2 == ' ' || (cVar2 == '\r')) || (cVar2 == '\n'));

      pcVar4 = pcVar4 + 1) {

  }

  if (param_4 != 0) {

    do {

      fVar5 = (float10)FUN_004631a7((int)(pcVar4));

      cVar2 = *pcVar4;

      *param_3 = (float)fVar5;

      while (cVar2 != ' ') {

        pcVar1 = pcVar4 + 1;

        pcVar4 = pcVar4 + 1;

        cVar2 = *pcVar1;

      }

      for (; ((cVar2 = *pcVar4, cVar2 == ' ' || (cVar2 == '\r')) || (cVar2 == '\n'));

          pcVar4 = pcVar4 + 1) {

      }

      param_3 = param_3 + 1;

      param_4 = param_4 + -1;

    } while (param_4 != 0);

  }

  return;

}
