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
extern int DAT_004d5bb8;

// Forward declarations for callees
void __fastcall FUN_0040f330(int param_1,float param_2);
void FUN_004114e0(void);
void FUN_004115c0(void);
void FUN_00411680(void);
void FUN_004116f0(void);
void FUN_00411890(void);
void FUN_004118b0(void);
void FUN_004118d0(void);
void FUN_00411950(void);
void FUN_004120f0(void);
void FUN_004121c0(void);
void FUN_00412260(void);
void FUN_00412270(void);
void __fastcall FUN_00412430(int param_1);
void FUN_004171c0(void);
int FUN_0044ee50(void);
void __fastcall FUN_0044ef40(int param_1,float *param_2);
int FUN_0044f640(int);
int FUN_0044f6b0(int);
int FUN_0044f8e0(void);

// FUNCTION: STUNTGP_D3D 0x00412470
void FUN_00412470(void)



{

  int iVar1;

  uint uVar2;

  

  FUN_00412270();

  if (*(int *)(DAT_004d5bb8 + 0x71ec) != 0) {

    *(int *)(DAT_004d5bb8 + 0x71ec) = *(int *)(DAT_004d5bb8 + 0x71ec) + -1;

  }

  FUN_004114e0();

  FUN_004120f0();

  FUN_004121c0();

  iVar1 = DAT_004d5bb8;

  if (*(int *)(DAT_004d5bb8 + 0x71ec) == 0) {

    if (*(int *)(DAT_004d5bb8 + 0x71f8) == 0) {

      FUN_00411680();

      FUN_00411950();

    }

    else {

      FUN_004115c0();

      FUN_004118b0();

      FUN_00412260();

    }

    FUN_004116f0();

    iVar1 = DAT_004d5bb8;

    uVar2 = *(int *)(DAT_004d5bb8 + 0x71fc) + 1;

    *(uint *)(DAT_004d5bb8 + 0x71fc) = uVar2;

    if (uVar2 < 0x10) {

      FUN_0040f330(0x3f666666, 0);

      iVar1 = DAT_004d5bb8;

    }

    *(float *)(iVar1 + 0x7204) = *(float *)(iVar1 + 0x7214) + *(float *)(iVar1 + 0x7204);

    *(float *)(iVar1 + 0x7208) = *(float *)(iVar1 + 0x7218) + *(float *)(iVar1 + 0x7208);

    FUN_0044ee50();

    FUN_0044f640(*(undefined4 *)(DAT_004d5bb8 + 0x7214));

    FUN_0044ef40(0, 0);

    FUN_0044ef40(0, 0);

    FUN_0044ee50();

    FUN_0044f6b0(*(undefined4 *)(DAT_004d5bb8 + 0x7218));

    FUN_0044ef40(0, 0);

    FUN_0044ef40(0, 0);

    FUN_0044f8e0();

    if (*(int *)(DAT_004d5bb8 + 0x71f8) != 0) {

      FUN_004171c0();

    }

    *(undefined4 *)(DAT_004d5bb8 + 0x71f8) = *(undefined4 *)(DAT_004d5bb8 + 0x71ec);

    return;

  }

  if (*(int *)(DAT_004d5bb8 + 0x71f8) == 0) {

    if (30.0 < (float)*(uint *)(DAT_004d5bb8 + 0x71fc)) {

      *(uint *)(DAT_004d5bb8 + 0x7200) = *(uint *)(DAT_004d5bb8 + 0x71fc);

      *(undefined4 *)(iVar1 + 0x7234) = 0;

      FUN_00411890();

      FUN_004118d0();

      iVar1 = DAT_004d5bb8;

      *(undefined4 *)(DAT_004d5bb8 + 0x7250) = 0x3c;

      *(undefined4 *)(iVar1 + 0x71f4) = *(undefined4 *)(iVar1 + 0x71f0);

    }

  }

  *(undefined4 *)(iVar1 + 0x71f8) = *(undefined4 *)(iVar1 + 0x71ec);

  FUN_00412430(0);

  return;

}
