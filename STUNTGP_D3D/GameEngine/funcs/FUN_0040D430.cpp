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
extern unsigned int DAT_0049c804;

// Forward declarations for callees
void __fastcall FUN_0040e360(int param_1);
void __fastcall FUN_0040e380(int param_1);
int FUN_00443e10(void);
int FUN_00444c40(void);

// FUNCTION: STUNTGP_D3D 0x0040d430
void FUN_0040d430(void)



{

  undefined4 *puVar1;

  int iVar2;

  undefined4 *puVar3;

  int local_8;

  

  puVar3 = &DAT_0049c804;

  local_8 = 6;

  do {

    puVar3[0x140d] = 0;

    *puVar3 = 0x3f800000;

    puVar3[2] = 0x3f800000;

    puVar3[1] = 0;

    puVar3[-0xe5] = 1;

    puVar3[-0x1bf] = 1;

    puVar3[-0xef] = 0;

    puVar3[-0xee] = 0;

    puVar3[-0xed] = 0;

    puVar3[-0xec] = 0;

    puVar3[-0xeb] = 0;

    puVar3[-0xea] = 0;

    puVar3[-0xe9] = 0;

    puVar3[0x143c] = 0;

    puVar3[-0xe8] = 0;

    puVar3[-0x246] = 0;

    puVar1 = puVar3 + -0x16a;

    iVar2 = 4;

    do {

      *puVar1 = 0x3f800000;

      puVar1 = puVar1 + 0x26;

      iVar2 = iVar2 + -1;

    } while (iVar2 != 0);

    FUN_00444c40();

    FUN_00443e10();

    FUN_0040e360(0);

    FUN_0040e380(0);

    puVar3 = puVar3 + 0x1dc9;

    local_8 = local_8 + -1;

  } while (local_8 != 0);

  return;

}
