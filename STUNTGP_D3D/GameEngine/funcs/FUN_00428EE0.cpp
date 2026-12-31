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
extern int DAT_0057b310;

// Forward declarations for callees
void __fastcall FUN_00428c00(undefined4 *param_1,int param_2,int param_3);
void FUN_00432840(void);
undefined4 __fastcall FUN_0044b3b0(char *param_1);
int FUN_004623c0(int);
void FUN_00462f9e(LPVOID param_1);


// FUNCTION: STUNTGP_D3D 0x00428ee0
void __fastcall FUN_00428ee0(char *param_1)



{

  char cVar1;

  int iVar2;

  size_t _Size;

  void *pvVar3;

  void *pvVar4;

  uint uVar5;

  uint uVar6;

  char *pcVar7;

  char *pcVar8;

  char local_84 [128];

  

  iVar2 = DAT_0057b310;

  uVar5 = 0xffffffff;

  do {

    pcVar7 = param_1;

    if (uVar5 == 0) break;

    uVar5 = uVar5 - 1;

    pcVar7 = param_1 + 1;

    cVar1 = *param_1;

    param_1 = pcVar7;

  } while (cVar1 != '\0');

  uVar5 = ~uVar5;

  pcVar7 = pcVar7 + -uVar5;

  pcVar8 = local_84;

  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {

    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;

    pcVar7 = pcVar7 + 4;

    pcVar8 = pcVar8 + 4;

  }

  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {

    *pcVar8 = *pcVar7;

    pcVar7 = pcVar7 + 1;

    pcVar8 = pcVar8 + 1;

  }

  _Size = FUN_0044b3b0(0);

  pvVar3 =(void *)( malloc(0));

  FUN_004623c0(*(undefined4 *)(iVar2 + 4));

  pvVar4 =(void *)( malloc(0));

  FUN_00428c00((unsigned int *)(pvVar4), 0, 0);

  FUN_00432840();

  FUN_00462f9e(pvVar4);

  FUN_00462f9e(pvVar3);

  return;

}
