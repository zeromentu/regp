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
extern int DAT_00478b60;

// Forward declarations for callees
uint * FUN_00462890(uint *param_1,char *param_2);
int FUN_004631a7(int);

// FUNCTION: STUNTGP_D3D 0x004349b0
void __fastcall FUN_004349b0(undefined4 param_1,undefined4 param_2,float *param_3)



{

  char *pcVar1;

  char cVar2;

  undefined4 uVar3;

  int iVar4;

  char *pcVar5;

  float10 fVar6;

  

  uVar3 =(unsigned int)( FUN_00462890((unsigned int *)(param_1),(char *)(param_2)));

  iVar4 =(int)( FUN_00462890((unsigned int *)(uVar3),(char *)(&DAT_00478b60)));

  pcVar5 = (char *)(iVar4 + 1);

  fVar6 = (float10)FUN_004631a7((int)(pcVar5));

  cVar2 = *pcVar5;

  *param_3 = (float)fVar6;

  if (cVar2 != ' ') goto LAB_004349ef;

  do {

    cVar2 = pcVar5[1];

    pcVar5 = pcVar5 + 1;

  } while (cVar2 == ' ');

  while (cVar2 != ' ') {

LAB_004349ef:

    pcVar1 = pcVar5 + 1;

    pcVar5 = pcVar5 + 1;

    cVar2 = *pcVar1;

  }

  pcVar5 = pcVar5 + 1;

  fVar6 = (float10)FUN_004631a7((int)(pcVar5));

  param_3[1] = (float)fVar6;

  if (*pcVar5 == ' ') {

    do {

      pcVar1 = pcVar5 + 1;

      pcVar5 = pcVar5 + 1;

    } while (*pcVar1 == ' ');

    if (*pcVar1 == ' ') goto LAB_00434a25;

  }

  do {

    pcVar1 = pcVar5 + 1;

    pcVar5 = pcVar5 + 1;

  } while (*pcVar1 != ' ');

LAB_00434a25:

  fVar6 = (float10)FUN_004631a7((int)(pcVar5 + 1));

  param_3[2] = (float)fVar6;

  return;

}
