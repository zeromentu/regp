#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"
#pragma comment(linker, "/OPT:NOREF")
#pragma auto_inline(off)
#pragma inline_depth(0)

typedef char undefined;
typedef unsigned char byte;
typedef unsigned int uint;
typedef unsigned short ushort;
typedef __int64 longlong;
typedef unsigned __int64 ulonglong;
typedef long double float10;
typedef int code(...);

// Extern globals used by this function
extern int DAT_0049c47c;
extern int DAT_0049c47d;
extern int DAT_0049c47e;
extern int DAT_0049c47f;
extern int DAT_0049c480;
extern int DAT_0049c481;
extern int DAT_0049c482;
extern int DAT_0049c483;
extern int DAT_0049c484;
extern int DAT_0049c485;
extern int DAT_0049c488;
extern int DAT_0049c4a2;
extern int DAT_0049c4a3;
extern int DAT_0049c4a4;
extern int DAT_0049c4a5;
extern int DAT_0049c4a6;
extern int DAT_0049c4a7;
extern int DAT_0049c4a8;
extern int DAT_0049c4a9;
extern int DAT_0049c4aa;
extern int DAT_0049c4ab;

// Forward declarations for callees
void __fastcall FUN_0040c750(undefined4 param_1);

// FUNCTION: STUNTGP_D3D 0x0040ca60
void __fastcall FUN_0040ca60(int param_1)



{

  int iVar1;

  int iVar2;

  

  iVar2 = *(int *)(param_1 + 0x34) >> 1;

  iVar1 = *(int *)(param_1 + 0x18) * 0x7724;

  if (*(char *)((byte)(&DAT_0049c47c)[iVar1] + 0x68 + param_1) != '\0') {

    (&DAT_0049c4a2)[iVar1] = 0xff;

  }

  if (*(char *)((byte)(&DAT_0049c47d)[iVar1] + 0x68 + param_1) != '\0') {

    (&DAT_0049c4a3)[iVar1] = 0xff;

  }

  if (((&DAT_0049c47e)[iVar1] != '\0') && (*(int *)(param_1 + 0x38) < -iVar2)) {

    (&DAT_0049c4a4)[iVar1] = 0xff;

  }

  if (((&DAT_0049c47f)[iVar1] != '\0') && (iVar2 < *(int *)(param_1 + 0x38))) {

    (&DAT_0049c4a5)[iVar1] = 0xff;

  }

  if (*(char *)((byte)(&DAT_0049c480)[iVar1] + 0x68 + param_1) != '\0') {

    (&DAT_0049c4a6)[iVar1] = 0xff;

  }

  if (*(char *)((byte)(&DAT_0049c481)[iVar1] + 0x68 + param_1) != '\0') {

    (&DAT_0049c4a7)[iVar1] = 0xff;

  }

  if (*(char *)((byte)(&DAT_0049c482)[iVar1] + 0x68 + param_1) != '\0') {

    (&DAT_0049c4a8)[iVar1] = 0xff;

  }

  if (*(char *)((byte)(&DAT_0049c483)[iVar1] + 0x68 + param_1) != '\0') {

    (&DAT_0049c4a9)[iVar1] = 0xff;

  }

  if (*(char *)((byte)(&DAT_0049c484)[iVar1] + 0x68 + param_1) != '\0') {

    (&DAT_0049c4aa)[iVar1] = 0xff;

  }

  if (*(char *)((byte)(&DAT_0049c485)[iVar1] + 0x68 + param_1) != '\0') {

    (&DAT_0049c4ab)[iVar1] = 0xff;

  }

  if ((*(char *)((byte)(&DAT_0049c488)[iVar1] + 0x68 + param_1) == '\0') ||

     (*(char *)((uint)(byte)(&DAT_0049c488)[iVar1] + param_1 + 0x88) != '\0')) {

    return;

  }

  FUN_0040c750(0);

  return;

}
