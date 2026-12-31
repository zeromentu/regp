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
extern int DAT_0060f2b0;

// Forward declarations for callees
void FUN_004186c0(void);
undefined4 __fastcall FUN_00418760(int param_1);

// FUNCTION: STUNTGP_D3D 0x004187a0
void FUN_004187a0(void)



{

  int iVar1;

  

  if (DAT_0060f2b0 == 3) {

    iVar1 = FUN_00418760(0);

    if (iVar1 == 1) {

      FUN_004186c0();

      return;

    }

  }

  return;

}
