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
extern int DAT_00482688;
extern int DAT_0048268c;
extern int DAT_00482690;
extern int DAT_004d5bb8;

// Forward declarations for callees
void __fastcall FUN_0044ed40(float *param_1);
void __fastcall FUN_0044ee10(undefined4 *param_1);
int FUN_0044ee50(void);
void __fastcall FUN_0044ef40(int param_1,float *param_2);
int FUN_0044f640(int);
int FUN_0044f720(int);
int FUN_00462950(void);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x004062b0
void FUN_004062b0(void)



{

  int iVar1;

  float *pfVar2;

  float *pfVar3;

  float10 fVar4;

  float local_7c [8];

  float local_5c;

  float local_58;

  float local_54;

  float local_3c;

  float local_38;

  float local_34;

  float local_2c;

  float local_28;

  float local_24;

  float local_1c;

  float local_18;

  float local_14;

  float local_10;

  float local_c;

  undefined4 local_8;

  

  if (((*(int *)(DAT_004d5bb8 + 0x71ec) == 0) && (*(int *)(DAT_004d5bb8 + 0x71f0) != 1)) &&

     (8.333333 <= *(float *)(DAT_004d5bb8 + 0x1cf0))) {

    local_14 = *(float *)(DAT_004d5bb8 + 0x1c8c);

    local_10 = *(float *)(DAT_004d5bb8 + 0x1c90);

    local_c = *(float *)(DAT_004d5bb8 + 0x1c94);

    local_8 = *(undefined4 *)(DAT_004d5bb8 + 0x1c98);

    FUN_0044ed40(0);

    local_2c = DAT_00482690 * local_10 - DAT_0048268c * local_c;

    local_28 = DAT_00482688 * local_c - DAT_00482690 * local_14;

    local_24 = DAT_0048268c * local_14 - DAT_00482688 * local_10;

    FUN_0044ed40(0);

    local_3c = local_24 * local_10 - local_28 * local_c;

    local_38 = local_2c * local_c - local_24 * local_14;

    local_34 = local_28 * local_14 - local_2c * local_10;

    FUN_0044ed40(0);

    FUN_0044ee10(0);

    FUN_0044ee10(0);

    pfVar2 = (float *)(DAT_004d5bb8 + 0x1bcc);

    pfVar3 = local_7c;

    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {

      *pfVar3 = *pfVar2;

      pfVar2 = pfVar2 + 1;

      pfVar3 = pfVar3 + 1;

    }

    local_1c = -(local_5c * local_3c + local_58 * local_38 + local_54 * local_34);

    if ((ABS(local_1c) <= 0.707) &&

       (local_18 = -(DAT_00482688 * local_7c[0] +

                    local_7c[2] * DAT_00482690 + local_7c[1] * DAT_0048268c),

       ABS(local_18) <= 0.3420201)) {

      FUN_0044ee50();

      fVar4 = (float10)FUN_00462950();

      FUN_0044f640((float)(fVar4 * (float10)57.295776 * (float10)-0.1));

      fVar4 = (float10)FUN_00462950();

      FUN_0044f720((float)(fVar4 * (float10)57.295776 * (float10)-0.1));

      FUN_0044ef40(0, 0);

      FUN_0044ef40(0, 0);

    }

  }

  return;

}
