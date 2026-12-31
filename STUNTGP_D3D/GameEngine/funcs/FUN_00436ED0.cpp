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
extern unsigned int DAT_005da308;

// Forward declarations for callees
void __fastcall FUN_00436f00(int param_1);

// FUNCTION: STUNTGP_D3D 0x00436ed0
void FUN_00436ed0(void)



{

  undefined4 *puVar1;

  int iVar2;

  

  puVar1 = &DAT_005da308;

  do {

    *puVar1 = puVar1[-2];

    puVar1[1] = puVar1[-1];

    puVar1 = puVar1 + 6;

  } while ((int)puVar1 < 0x5da368);

  iVar2 = 1;

  do {

    FUN_00436f00(0);

    iVar2 = iVar2 + 1;

  } while (iVar2 < 5);

  return;

}
