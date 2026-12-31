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
extern int DAT_00478b6c;
extern int DAT_005da264;

// Forward declarations for callees
uint * FUN_00462890(uint *param_1,char *param_2);

// FUNCTION: STUNTGP_D3D 0x00434af0
undefined1 * __fastcall FUN_00434af0(undefined4 param_1,undefined4 param_2)



{

  undefined4 uVar1;

  int iVar2;

  char *pcVar3;

  char cVar4;

  int iVar5;

  

  uVar1 =(unsigned int)( FUN_00462890((unsigned int *)(param_1),(char *)(param_2)));

  iVar2 =(int)( FUN_00462890((unsigned int *)(uVar1),(char *)(&DAT_00478b6c)));

  cVar4 = *(char *)(iVar2 + 2);

  pcVar3 = (char *)(iVar2 + 2);

  iVar2 = 0;

  if (cVar4 != '\n') {

    iVar5 = (int)&DAT_005da264 - (int)pcVar3;

    do {

      if ((cVar4 == '\r') || (*pcVar3 == ' ')) break;

      pcVar3[iVar5] = *pcVar3;

      cVar4 = pcVar3[1];

      iVar2 = iVar2 + 1;

      pcVar3 = pcVar3 + 1;

    } while (cVar4 != '\n');

  }

  (&DAT_005da264)[iVar2] = 0;

  return (unsigned char *)(&DAT_005da264);

}
