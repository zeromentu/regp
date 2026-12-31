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
extern int DAT_004d5bb8;

// Forward declarations for callees
void __fastcall FUN_0042b7f0(undefined4 param_1,undefined4 *param_2,int param_3);

// FUNCTION: STUNTGP_D3D 0x0041c420
void FUN_0041c420(void)



{

  int iVar1;

  int iVar2;

  float *pfVar3;

  float *pfVar4;

  float local_54 [4];

  undefined4 local_44;

  undefined4 local_40;

  undefined4 local_3c;

  float local_34;

  float local_30;

  float local_2c;

  undefined4 local_28;

  undefined4 local_24;

  undefined4 local_20;

  undefined4 local_1c;

  undefined4 local_18;

  

  if (*(int *)(DAT_004d5bb8 + 0x3928) != 0) {

    pfVar3 = (float *)&DAT_004864e8;

    pfVar4 = local_54;

    for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {

      *pfVar4 = *pfVar3;

      pfVar3 = pfVar3 + 1;

      pfVar4 = pfVar4 + 1;

    }

    local_54[0] = *(float *)(DAT_004d5bb8 + 0x3934);

    local_54[1] = *(float *)(DAT_004d5bb8 + 0x3938);

    local_54[2] = *(float *)(DAT_004d5bb8 + 0x393c);

    local_54[3] = *(float *)(DAT_004d5bb8 + 0x3940);

    local_28 = *(undefined4 *)(DAT_004d5bb8 + 0x3960);

    local_24 = *(undefined4 *)(DAT_004d5bb8 + 0x3944);

    local_20 = *(undefined4 *)(DAT_004d5bb8 + 0x3948);

    local_1c = *(undefined4 *)(DAT_004d5bb8 + 0x394c);

    local_34 = *(float *)(DAT_004d5bb8 + 0x3954) + local_54[0];

    local_18 = *(undefined4 *)(DAT_004d5bb8 + 0x3950);

    local_44 = *(undefined4 *)(DAT_004d5bb8 + 0x392c);

    local_40 = *(undefined4 *)(DAT_004d5bb8 + 0x392c);

    local_3c = *(undefined4 *)(DAT_004d5bb8 + 0x392c);

    local_30 = *(float *)(DAT_004d5bb8 + 0x3958) + local_54[1];

    local_2c = *(float *)(DAT_004d5bb8 + 0x395c) + local_54[2];

    iVar2 = *(int *)(*(int *)(DAT_004d5bb8 + 0x26b4) + 0x2c);

    *(byte *)(iVar2 + 3) = *(byte *)(iVar2 + 3) & 0xf7 | 0x70;

    FUN_0042b7f0(0, 0, 0);

    iVar2 = *(int *)(DAT_004d5bb8 + 0x26b0);

    iVar1 = *(int *)(DAT_004d5bb8 + 0x26b4);

    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar2 + 0x10);

    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar2 + 0x14);

    *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar2 + 0x18);

    *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar2 + 0x1c);

  }

  return;

}
