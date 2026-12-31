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
extern int DAT_005df5f0;
extern int DAT_005f26a8;
extern int DAT_0060d744;
extern int DAT_0060df90;
extern unsigned int DAT_0060d730;

// Forward declarations for callees
int FUN_0045ecc0(int);

// FUNCTION: STUNTGP_D3D 0x0043a720
void FUN_0043a720(void)



{

  int iVar1;

  undefined4 *puVar2;

  

  puVar2 = &DAT_0060d730;

  for (iVar1 = 0x21a; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar2 = 0;

    puVar2 = puVar2 + 1;

  }

  iVar1 = 0;

  DAT_0060df90 = DAT_005f26a8;

  do {

    iVar1 = iVar1 + 1;

    FUN_0045ecc0(iVar1);

  } while (iVar1 < 4);

  DAT_0060d744 = DAT_005df5f0;

  return;

}
