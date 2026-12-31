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
extern int DAT_0048489c;
extern int DAT_0061b858;
extern int DAT_0061b878;
extern int _DAT_0061b87c;

// Forward declarations for callees
undefined4 __fastcall FUN_0044af60(undefined4 param_1);
undefined4 __fastcall FUN_0044afa0(undefined4 param_1,undefined4 param_2,int param_3);
void FUN_0044b1a0(void);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern char s__s_wads__s_004863e8[];

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0044b1d0



undefined4 __fastcall FUN_0044b1d0(char *param_1)



{

  char cVar1;

  size_t _Size;

  uint uVar2;

  uint uVar3;

  char *pcVar4;

  char *pcVar5;

  undefined1 local_44 [64];

  

  FUN_0044b1a0();

  FUN_0046280c(local_44,(unsigned int)(s__s_wads__s_004863e8),(unsigned char)(&DAT_0048489c));

  _Size = FUN_0044af60(0);

  if (_Size == 0) {

    return 0;

  }

  uVar2 = 0xffffffff;

  do {

    pcVar4 = param_1;

    if (uVar2 == 0) break;

    uVar2 = uVar2 - 1;

    pcVar4 = param_1 + 1;

    cVar1 = *param_1;

    param_1 = pcVar4;

  } while (cVar1 != '\0');

  uVar2 = ~uVar2;

  pcVar4 = pcVar4 + -uVar2;

  pcVar5 = (char *)&DAT_0061b858;

  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {

    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;

    pcVar4 = pcVar4 + 4;

    pcVar5 = pcVar5 + 4;

  }

  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {

    *pcVar5 = *pcVar4;

    pcVar4 = pcVar4 + 1;

    pcVar5 = pcVar5 + 1;

  }

  DAT_0061b878 =(int)( malloc(0));

  _DAT_0061b87c = _Size;

  FUN_0044afa0(_Size, 0, 0);

  return 1;

}
