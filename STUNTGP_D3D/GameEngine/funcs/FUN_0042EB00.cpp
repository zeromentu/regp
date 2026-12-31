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
extern int DAT_0058c230;
extern int DAT_0058c234;
extern int DAT_0058c800;
extern int DAT_0058c808;
extern int DAT_0058d810;
extern int _DAT_0058c538;
extern int _DAT_0058c80c;
extern int _DAT_0058d814;
extern unsigned int DAT_0058c238;
extern int DAT_0058c540;
extern unsigned int DAT_0058c600;
extern unsigned int DAT_0058c810;

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0042eb00



void FUN_0042eb00(void)



{

  int iVar1;

  undefined4 *puVar2;

  

  puVar2 = &DAT_0058c238;

  for (iVar1 = 0xc0; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar2 = 0;

    puVar2 = puVar2 + 1;

  }

  puVar2 =(unsigned int *)( &DAT_0058c540);

  for (iVar1 = 0x30; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar2 = 0;

    puVar2 = puVar2 + 1;

  }

  puVar2 = &DAT_0058c810;

  for (iVar1 = 0x400; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar2 = 0;

    puVar2 = puVar2 + 1;

  }

  puVar2 = &DAT_0058c600;

  for (iVar1 = 0x80; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar2 = 0;

    puVar2 = puVar2 + 1;

  }

  DAT_0058c234 = 0;

  DAT_0058c808 = 0;

  DAT_0058c800 = 0;

  DAT_0058d810 = 0;

  DAT_0058c230 = 0;

  _DAT_0058c538 = 0;

  _DAT_0058c80c = 0;

  _DAT_0058d814 = 0;

  return;

}
