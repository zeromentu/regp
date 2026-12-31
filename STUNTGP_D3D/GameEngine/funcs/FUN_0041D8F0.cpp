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
extern int DAT_004d5bb8;
extern int DAT_0060eff8;

// Forward declarations for callees
void __fastcall FUN_0041d3f0(undefined4 param_1,undefined4 param_2);
int FUN_00442cf0(int, int, int);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern char s_LAP__d__d_004748fc[];
extern char s_LAP__d__d___TIME__00474908[];
extern char s__s__s_0047491c[];

// FUNCTION: STUNTGP_D3D 0x0041d8f0
void FUN_0041d8f0(void)



{

  char *pcVar1;

  undefined1 *puVar2;

  undefined1 *puVar3;

  undefined1 local_54 [64];

  undefined1 local_14 [16];

  

  puVar3 = *(undefined1 **)(DAT_004d5bb8 + 0x23a4);

  if (puVar3 < (unsigned char *)(DAT_0060eff8)) {

    if (puVar3 == (undefined1 *)0x1) {

      puVar2 = (undefined1 *)0x1;

      pcVar1 =(char *)( s_LAP__d__d_004748fc);

      puVar3 =(unsigned char *)( DAT_0060eff8);

    }

    else {

      FUN_0046280c(local_54,(unsigned int)(s_LAP__d__d___TIME__00474908),(unsigned char)(puVar3));

      FUN_0041d3f0(0, 0);

      puVar3 = local_14;

      puVar2 = local_54;

      pcVar1 =(char *)( s__s__s_0047491c);

    }

    FUN_0046280c(local_54,(unsigned int)(pcVar1),(unsigned char)(puVar2));

    FUN_00442cf0(DAT_004d5bb8,2,0);

  }

  return;

}
