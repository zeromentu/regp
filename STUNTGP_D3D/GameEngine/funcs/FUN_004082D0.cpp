#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"
#include <math.h>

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
extern int DAT_0060f034;

// Forward declarations for callees
int FUN_00422200(void);

#define SQRT(x) ((float)sqrt((double)(x)))

// FUNCTION: STUNTGP_D3D 0x004082d0
void FUN_004082d0(void)



{

  undefined4 uVar1;

  float fVar2;

  int iVar3;

  int iVar4;

  float *pfVar5;

  uint uVar6;

  float *pfVar7;

  

  iVar3 = DAT_004d5bb8;

  pfVar7 = (float *)(DAT_004d5bb8 + 0x7270);

  iVar4 = DAT_004d5bb8 + -0x49a1f8;

  *(undefined4 *)(DAT_004d5bb8 + 0x73fc) = 0x428c0000;

  *(undefined4 *)(iVar3 + 0x7448) = 0x428c0000;

  *(undefined4 *)(iVar3 + 0x7494) = 0x428c0000;

  *(undefined4 *)(iVar3 + 0x74e0) = 0x428c0000;

  *(undefined4 *)(iVar3 + 0x7400) = 0x42700001;

  *(undefined4 *)(iVar3 + 0x7498) = 0x42700001;

  *(undefined4 *)(iVar3 + 0x73b4) = 0xc2700001;

  *(undefined4 *)(iVar3 + 0x73b8) = 0;

  *(undefined4 *)(iVar3 + 0x73bc) = 0xc2dc0000;

  *(undefined4 *)(iVar3 + 0x73f8) = 0x3e800000;

  *(undefined4 *)(iVar3 + 0x7404) = 0;

  *(undefined4 *)(iVar3 + 0x7408) = 0xc2dc0000;

  *(undefined4 *)(iVar3 + 0x7444) = 0x3e800000;

  *(undefined4 *)(iVar3 + 0x744c) = 0xc2700001;

  *(undefined4 *)(iVar3 + 0x7450) = 0;

  uVar1 = *(undefined4 *)(&DAT_0060f034 + (iVar4 / 0x7724) * 100);

  *(undefined4 *)(iVar3 + 0x7454) = 0x42dc0000;

  *(undefined4 *)(iVar3 + 0x7490) = 0x3e800000;

  *(undefined4 *)(iVar3 + 0x73ac) = 4;

  *(undefined4 *)(iVar3 + 0x749c) = 0;

  *(undefined4 *)(iVar3 + 0x74a0) = 0x42dc0000;

  *(undefined4 *)(iVar3 + 0x74dc) = 0x3e800000;

  switch(uVar1) {

  case 1:

  case 3:

  case 4:

  case 5:

  case 8:

  case 9:

  case 10:

  case 0xc:

  case 0xe:

  case 0xf:

  case 0x10:

  case 0x12:

  case 0x13:

  case 0x14:

    *(undefined4 *)(iVar3 + 0x73ac) = 5;

    *(undefined4 *)(iVar3 + 0x74e4) = 0;

    *(undefined4 *)(iVar3 + 0x74e8) = 0x41f00001;

    *(undefined4 *)(iVar3 + 0x74ec) = 0;

    *(undefined4 *)(iVar3 + 0x7528) = 0x3e800000;

    *(undefined4 *)(iVar3 + 0x752c) = 0x42700001;

    break;

  case 2:

  case 7:

  case 0xb:

  case 0xd:

    *(undefined4 *)(iVar3 + 0x73ac) = 5;

    *(undefined4 *)(iVar3 + 0x74e4) = 0;

    *(undefined4 *)(iVar3 + 0x74e8) = 0x42480000;

    *(undefined4 *)(iVar3 + 0x74ec) = 0;

    *(undefined4 *)(iVar3 + 0x7528) = 0x3e800000;

    *(undefined4 *)(iVar3 + 0x752c) = 0x42a00000;

    break;

  case 6:

    *(undefined4 *)(iVar3 + 0x74e4) = 0;

    *(undefined4 *)(iVar3 + 0x74e8) = 0x42700001;

    *(undefined4 *)(iVar3 + 0x74ec) = 0x428c0000;

    *(undefined4 *)(iVar3 + 0x7528) = 0x3e800000;

    *(undefined4 *)(iVar3 + 0x752c) = 0x42dc0000;

    *(undefined4 *)(iVar3 + 0x73ac) = 6;

    *(undefined4 *)(iVar3 + 30000) = 0;

    *(undefined4 *)(iVar3 + 0x7534) = 0x42700001;

    *(undefined4 *)(iVar3 + 0x7538) = 0xc28c0000;

    *(undefined4 *)(iVar3 + 0x7574) = 0x3e800000;

    *(undefined4 *)(iVar3 + 0x7578) = 0x42dc0000;

    break;

  case 0x11:

    *(undefined4 *)(iVar3 + 0x74e4) = 0;

    *(undefined4 *)(iVar3 + 0x74e8) = 0x42480000;

    *(undefined4 *)(iVar3 + 0x74ec) = 0;

    *(undefined4 *)(iVar3 + 0x7528) = 0x3e800000;

    *(undefined4 *)(iVar3 + 0x752c) = 0x42a00000;

    *(undefined4 *)(iVar3 + 0x73ac) = 6;

    *(undefined4 *)(iVar3 + 30000) = 0;

    *(undefined4 *)(iVar3 + 0x7534) = 0x43020000;

    *(undefined4 *)(iVar3 + 0x7538) = 0;

    *(undefined4 *)(iVar3 + 0x7574) = 0x3e800000;

    *(undefined4 *)(iVar3 + 0x7578) = 0x42a00000;

  }

  FUN_00422200();

  uVar6 = 0;

  if (*(int *)(iVar3 + 0x73ac) != 0) {

    pfVar5 = (float *)(iVar3 + 0x73b8);

    do {

      uVar6 = uVar6 + 1;

      pfVar5[3] = pfVar5[-1] + *pfVar7;

      pfVar5[4] = *pfVar5 + *(float *)(iVar3 + 0x7274);

      pfVar5[5] = pfVar5[1] + *(float *)(iVar3 + 0x7278);

      pfVar5[7] = pfVar5[3];

      pfVar5[8] = pfVar5[4];

      pfVar5[9] = pfVar5[5];

      pfVar5[10] = pfVar5[6];

      pfVar5 = pfVar5 + 0x13;

    } while (uVar6 < *(uint *)(iVar3 + 0x73ac));

  }

  iVar4 = *(int *)(iVar3 + 0x73ac);

  *(undefined4 *)(iVar3 + 0x72b4) = 0;

  if (iVar4 != 0) {

    pfVar7 = (float *)(iVar3 + 0x73b8);

    do {

      fVar2 = SQRT(*pfVar7 * *pfVar7 + pfVar7[1] * pfVar7[1] + pfVar7[-1] * pfVar7[-1]) +

              pfVar7[0x11];

      if (*(float *)(iVar3 + 0x72b4) < fVar2) {

        *(float *)(iVar3 + 0x72b4) = fVar2;

      }

      pfVar7 = pfVar7 + 0x13;

      iVar4 = iVar4 + -1;

    } while (iVar4 != 0);

  }

  return;

}
