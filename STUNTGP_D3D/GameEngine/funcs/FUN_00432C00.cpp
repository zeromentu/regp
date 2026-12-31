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

// Forward declarations for callees
void FUN_0044f870(void);

#define NAN(x) ((float)0.0)

#define NAN ((float)0.0)

// FUNCTION: STUNTGP_D3D 0x00432c00
void __fastcall FUN_00432c00(float *param_1,byte *param_2)



{

  float *pfVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  float fVar7;

  float fVar8;

  float fVar9;

  float fVar10;

  float *pfVar11;

  int iVar12;

  float fVar13;

  float local_6c;

  float local_68;

  float local_5c;

  float local_58;

  float local_3c;

  float local_38;

  

  fVar7 = *(float *)(param_2 + 0xc);

  if ((*param_2 & 0x20) == 0) {

    fVar13 = -NAN;

  }

  else {

    fVar13 = *(float *)(param_2 + 0x48);

  }

  fVar2 = *(float *)(param_2 + 0x18);

  fVar8 = *(float *)(param_2 + 0x10);

  pfVar1 = param_1 + 10;

  *param_1 = 0.0;

  fVar9 = (fVar2 + 1.0) * 0.0009765625;

  param_1[1] = 0.0;

  *pfVar1 = fVar8;

  param_1[0xb] = 0.0;

  fVar2 = *(float *)(param_2 + 0x1c);

  param_1[0x14] = fVar8;

  fVar8 = *(float *)(param_2 + 0x14);

  param_1[0x15] = fVar8;

  fVar2 = (fVar2 + 1.0) * 0.0009765625;

  param_1[0x1e] = 0.0;

  param_1[0x1f] = fVar8;

  fVar8 = (*(float *)(param_2 + 0x20) - 1.0) * 0.0009765625;

  fVar10 = (*(float *)(param_2 + 0x24) - 1.0) * 0.0009765625;

  if ((*param_2 & 1) != 0) {

    FUN_0044f870();

    iVar12 = 4;

    pfVar11 = param_1;

    do {

      fVar3 = *pfVar11;

      fVar4 = *(float *)(param_2 + 0x38);

      fVar5 = *(float *)(param_2 + 0x3c);

      iVar12 = iVar12 + -1;

      fVar6 = *(float *)(param_2 + 0x3c);

      *pfVar11 = (fVar3 - fVar4) * local_6c + (pfVar11[1] - fVar5) * local_5c + local_3c +

                 *(float *)(param_2 + 0x38);

      pfVar11[1] = (fVar3 - fVar4) * local_68 + (pfVar11[1] - fVar5) * local_58 + local_38 + fVar6;

      pfVar11 = pfVar11 + 10;

    } while (iVar12 != 0);

  }

  if ((*param_2 & 8) != 0) {

    iVar12 = 4;

    pfVar11 = param_1;

    do {

      iVar12 = iVar12 + -1;

      *pfVar11 = (*pfVar11 - *(float *)(param_2 + 0x38)) * *(float *)(param_2 + 0x40) +

                 *(float *)(param_2 + 0x38);

      pfVar11[1] = (pfVar11[1] - *(float *)(param_2 + 0x3c)) * *(float *)(param_2 + 0x44) +

                   *(float *)(param_2 + 0x3c);

      pfVar11 = pfVar11 + 10;

    } while (iVar12 != 0);

  }

  fVar3 = *(float *)(param_2 + 4);

  fVar4 = *(float *)(param_2 + 8);

  param_1[4] = fVar13;

  param_1[2] = fVar7;

  param_1[3] = fVar7;

  param_1[5] = 0.0;

  *param_1 = fVar3 + *param_1;

  param_1[6] = fVar9;

  param_1[7] = fVar2;

  param_1[1] = fVar4 + param_1[1];

  param_1[0xc] = fVar7;

  param_1[0xd] = fVar7;

  param_1[0xe] = fVar13;

  param_1[0x10] = fVar8;

  param_1[0xf] = 0.0;

  param_1[0x11] = fVar2;

  *pfVar1 = fVar3 + *pfVar1;

  param_1[0x16] = fVar7;

  param_1[0x17] = fVar7;

  param_1[0xb] = fVar4 + param_1[0xb];

  param_1[0x18] = fVar13;

  param_1[0x1a] = fVar8;

  param_1[0x19] = 0.0;

  param_1[0x1b] = fVar10;

  param_1[0x23] = 0.0;

  param_1[0x14] = fVar3 + param_1[0x14];

  param_1[0x20] = fVar7;

  param_1[0x21] = fVar7;

  param_1[0x15] = fVar4 + param_1[0x15];

  param_1[0x22] = fVar13;

  param_1[0x24] = fVar9;

  param_1[0x25] = fVar10;

  param_1[0x1e] = fVar3 + param_1[0x1e];

  param_1[0x1f] = fVar4 + param_1[0x1f];

  return;

}
