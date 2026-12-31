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
extern int DAT_004980c4;
extern int DAT_004980c8;
extern int DAT_004980cc;
extern int DAT_004980d0;
extern int DAT_004980d4;
extern int DAT_004980d8;
extern int DAT_004980dc;
extern int DAT_004980e0;
extern unsigned int DAT_004980c0;
extern unsigned int DAT_00571458;

// Forward declarations for callees
undefined4 FUN_0041fe80(void);
void FUN_00420f80(void);

// FUNCTION: STUNTGP_D3D 0x0041feb0
void FUN_0041feb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)



{

  int iVar1;

  undefined4 *puVar2;

  undefined4 *puVar3;

  

  puVar2 = &DAT_004980c0;

  puVar3 = &DAT_00571458;

  for (iVar1 = 0x5c; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar3 = *puVar2;

    puVar2 = puVar2 + 1;

    puVar3 = puVar3 + 1;

  }

  DAT_004980c4 = param_1;

  DAT_004980c8 = param_2;

  DAT_004980cc = param_3;

  DAT_004980d0 = param_4;

  DAT_004980d4 = param_1;

  DAT_004980d8 = param_2;

  DAT_004980dc = param_3;

  DAT_004980e0 = param_4;

  FUN_00420f80();

  FUN_0041fe80();

  puVar2 = &DAT_00571458;

  puVar3 = &DAT_004980c0;

  for (iVar1 = 0x5c; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar3 = *puVar2;

    puVar2 = puVar2 + 1;

    puVar3 = puVar3 + 1;

  }

  return;

}
