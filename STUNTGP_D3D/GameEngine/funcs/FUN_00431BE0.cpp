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
extern int DAT_00592030;
extern int DAT_00592034;
extern int DAT_00592038;
extern int DAT_00592040;
extern int DAT_00592044;
extern int DAT_00592048;
extern int _DAT_00576ba4;
extern int _DAT_00576ba8;

// Forward declarations for callees
void FUN_00431aa0(float param_1);
int FUN_00431b40(int);
int FUN_00431be0(int, int, int, int, int, int);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00431be0



undefined4 __fastcall

FUN_00431be0(float *param_1,float *param_2,undefined4 *param_3,float *param_4,float *param_5,

            undefined4 *param_6)



{

  float fVar1;

  float fVar2;

  undefined4 uVar3;

  

  fVar1 = _DAT_00576ba4 - 1.0;

  fVar2 = _DAT_00576ba8 - 1.0;

  DAT_00592040 = *param_1;

  DAT_00592048 = *param_3;

  DAT_00592044 = *param_2;

  DAT_00592030 = *param_4;

  DAT_00592034 = *param_5;

  DAT_00592038 = *param_6;

  if ((DAT_00592040 < 1.0) && (DAT_00592030 < 1.0)) {

    return 0;

  }

  if ((fVar1 < DAT_00592040) && (fVar1 < DAT_00592030)) {

    return 0;

  }

  if ((DAT_00592044 < 1.0) && (DAT_00592034 < 1.0)) {

    return 0;

  }

  if ((fVar2 < DAT_00592044) && (fVar2 < DAT_00592034)) {

    return 0;

  }

  if (DAT_00592040 < 1.0) {

    FUN_00431aa0((1.0 - DAT_00592040) / ABS(DAT_00592030 - DAT_00592040));

  }

  if (DAT_00592030 < 1.0) {

    FUN_00431b40((1.0 - DAT_00592030) / ABS(DAT_00592030 - DAT_00592040));

  }

  if (fVar1 < DAT_00592040) {

    FUN_00431aa0((DAT_00592040 - fVar1) / ABS(DAT_00592030 - DAT_00592040));

  }

  if (fVar1 < DAT_00592030) {

    FUN_00431b40((DAT_00592030 - fVar1) / ABS(DAT_00592030 - DAT_00592040));

  }

  if (DAT_00592044 < 1.0) {

    FUN_00431aa0((1.0 - DAT_00592044) / ABS(DAT_00592034 - DAT_00592044));

  }

  if (DAT_00592034 < 1.0) {

    FUN_00431b40((1.0 - DAT_00592034) / ABS(DAT_00592034 - DAT_00592044));

  }

  if (fVar2 < DAT_00592044) {

    FUN_00431aa0((DAT_00592044 - fVar2) / ABS(DAT_00592034 - DAT_00592044));

  }

  if (fVar2 < DAT_00592034) {

    FUN_00431b40((DAT_00592034 - fVar2) / ABS(DAT_00592034 - DAT_00592044));

  }

  uVar3 = DAT_00592048;

  fVar1 = DAT_00592040;

  *param_2 = DAT_00592044;

  *param_1 = fVar1;

  fVar1 = DAT_00592030;

  *param_3 = uVar3;

  fVar2 = DAT_00592034;

  *param_4 = fVar1;

  uVar3 = DAT_00592038;

  *param_5 = fVar2;

  *param_6 = uVar3;

  return 1;

}
