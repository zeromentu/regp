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
extern int _DAT_00477658;
extern int _DAT_0047765c;
extern int _DAT_00477660;
extern int _DAT_00477668;
extern int _DAT_0047766c;
extern int _DAT_00477670;
extern int _DAT_00477678;
extern int _DAT_0047767c;
extern int _DAT_00477680;
extern int _DAT_00477688;
extern int _DAT_0047768c;
extern int _DAT_00477690;
extern int _DAT_00477698;
extern int _DAT_0047769c;
extern int _DAT_004776a0;
extern int _DAT_004776a8;
extern int _DAT_004776ac;
extern int _DAT_004776b0;
extern int _DAT_004776d8;
extern int _DAT_004776dc;
extern int _DAT_004776e0;
extern int _DAT_00477738;
extern int _DAT_0047773c;
extern int _DAT_00477740;

// Forward declarations for callees
int FUN_0044ee50(void);
int FUN_0044f050(int, int);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x004278a0



bool __fastcall FUN_004278a0(float *param_1,float *param_2)



{

  float *pfVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  float fVar7;

  undefined1 local_a8 [64];

  float local_68;

  float local_64;

  float local_60;

  float local_58;

  float local_54;

  float local_50;

  float local_48;

  float local_44;

  float local_40;

  float local_38;

  float local_34;

  float local_30;

  float local_28;

  float local_24;

  float local_20;

  

  pfVar1 = param_1 + 0xc;

  local_28 = param_1[9] * param_1[0xe] - param_1[0xd] * param_1[10];

  local_24 = *pfVar1 * param_1[10] - param_1[8] * param_1[0xe];

  local_20 = param_1[0xd] * param_1[8] - *pfVar1 * param_1[9];

  FUN_0044f050((int)(pfVar1),(int)(local_a8));

  FUN_0044ee50();

  fVar2 = *param_2 - *param_1;

  fVar4 = param_2[1] - param_1[1];

  fVar3 = param_2[2] - param_1[2];

  fVar5 = local_68 * fVar2 + local_58 * fVar4 + local_48 * fVar3 + local_38 + *param_1;

  fVar6 = local_64 * fVar2 + local_54 * fVar4 + local_44 * fVar3 + local_34 + param_1[1];

  fVar2 = local_60 * fVar2 + local_50 * fVar4 + local_40 * fVar3 + local_30 + param_1[2];

  fVar7 = fVar5 - (_DAT_004776d8 * param_1[4] + *param_1);

  fVar3 = fVar6 - (_DAT_004776dc * param_1[5] + param_1[1]);

  fVar4 = fVar2 - (_DAT_004776e0 * param_1[6] + param_1[2]);

  if (-1 < (int)(_DAT_00477658 * fVar7 + _DAT_0047765c * fVar3 + _DAT_00477660 * fVar4)) {

    return false;

  }

  if (-1 < (int)(_DAT_00477668 * fVar7 + _DAT_0047766c * fVar3 + _DAT_00477670 * fVar4)) {

    return false;

  }

  if (-1 < (int)(_DAT_00477678 * fVar7 + _DAT_0047767c * fVar3 + _DAT_00477680 * fVar4)) {

    return false;

  }

  fVar5 = fVar5 - (_DAT_00477738 * param_1[4] + *param_1);

  fVar6 = fVar6 - (_DAT_0047773c * param_1[5] + param_1[1]);

  fVar2 = fVar2 - (_DAT_00477740 * param_1[6] + param_1[2]);

  if (-1 < (int)(_DAT_00477688 * fVar5 + _DAT_0047768c * fVar6 + _DAT_00477690 * fVar2)) {

    return false;

  }

  if ((int)(_DAT_00477698 * fVar5 + _DAT_0047769c * fVar6 + _DAT_004776a0 * fVar2) < 0) {

    return (int)(_DAT_004776a8 * fVar5 + _DAT_004776ac * fVar6 + _DAT_004776b0 * fVar2) < 0;

  }

  return false;

}
