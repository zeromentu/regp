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
extern int DAT_0049a1f8;
extern int DAT_004d5b24;
extern int DAT_004d5bb8;
extern int DAT_0061294c;
extern int DAT_00612be8;
extern int DAT_0062d598;
extern int DAT_0062d5ac;
extern int DAT_0062d738;
extern int _DAT_00576b6c;

// Forward declarations for callees
void FUN_00410780(void);
void FUN_00410800(void);
void FUN_004108c0(void);
void FUN_00410950(void);
void FUN_004109e0(void);
void __fastcall FUN_004240e0(int param_1);
undefined4 FUN_00443770(void);
undefined4 __fastcall FUN_0045ed60(int param_1);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00410a10



void __fastcall FUN_00410a10(int param_1)



{

  int iVar1;

  

  iVar1 = FUN_0045ed60(param_1);

  if ((iVar1 != 0) && (iVar1 != 1)) {

    DAT_004d5bb8 = (int)(&DAT_0049a1f8 + (&DAT_0062d598)[param_1 * 0x77] * 0x1dc9);

    _DAT_00576b6c = (int)(&DAT_0062d5ac + param_1 * 0x77);

    DAT_004d5b24 = (int)(&DAT_0062d738 + param_1 * 0x1dc);

    FUN_004240e0(param_1);

    if ((DAT_00612be8 != 2) && (DAT_0061294c != 1)) {

      iVar1 = FUN_00443770();

      if (iVar1 == 2) {

        FUN_00410780();

        FUN_00410800();

        FUN_004108c0();

        FUN_00410950();

        return;

      }

    }

    FUN_004109e0();

  }

  return;

}
