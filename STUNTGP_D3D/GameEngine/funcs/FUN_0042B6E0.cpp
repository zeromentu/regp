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
extern int DAT_004864e8;
extern int DAT_0060dfa8;
extern int DAT_00636438;

// Forward declarations for callees
void __fastcall FUN_0042b7f0(undefined4 param_1,undefined4 *param_2,int param_3);

// FUNCTION: STUNTGP_D3D 0x0042b6e0
void FUN_0042b6e0(void)



{

  int iVar1;

  float *pfVar2;

  float *pfVar3;

  float local_54 [8];

  float local_34;

  float local_30;

  float local_2c;

  

  if (DAT_00636438 != 0) {

    pfVar2 = (float *)&DAT_004864e8;

    pfVar3 = local_54;

    for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {

      *pfVar3 = *pfVar2;

      pfVar2 = pfVar2 + 1;

      pfVar3 = pfVar3 + 1;

    }

    local_34 = local_34 + local_54[0];

    local_54[1] = DAT_0060dfa8;

    local_30 = local_30 + DAT_0060dfa8;

    local_2c = local_2c + local_54[2];

    FUN_0042b7f0(0, 0, 0);

  }

  return;

}
