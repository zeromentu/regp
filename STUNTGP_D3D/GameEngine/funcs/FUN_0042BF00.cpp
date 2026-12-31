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
extern unsigned int DAT_0057e310;
extern unsigned int DAT_005895c0;

// Forward declarations for callees
int FUN_00428ee0(void);
void __fastcall FUN_00428f70(uint param_1);
int FUN_004316f0(void);

// FUNCTION: STUNTGP_D3D 0x0042bf00
void FUN_0042bf00(void)



{

  int *piVar1;

  undefined4 *puVar2;

  

  if (DAT_0057e310 != 0) {

    puVar2 = &DAT_0057e310;

    do {

      FUN_004316f0();

      piVar1 =(int *)( puVar2 + 2);

      puVar2 = puVar2 + 2;

    } while (*piVar1 != 0);

  }

  if (DAT_005895c0 != 0) {

    puVar2 = &DAT_005895c0;

    do {

      FUN_00428f70(0);

      FUN_00428ee0();

      piVar1 =(int *)( puVar2 + 2);

      puVar2 = puVar2 + 2;

    } while (*piVar1 != 0);

  }

  return;

}
