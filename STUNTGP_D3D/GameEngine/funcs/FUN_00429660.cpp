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
extern int DAT_0061c3e8;
extern int DAT_0061c510;
extern int _DAT_0061c3fc;
extern int _DAT_0061c410;
extern int _DAT_0061c420;
extern int _DAT_0061c428;
extern int _DAT_0061c42c;
extern int _DAT_0061c430;
extern int _DAT_0061c438;
extern int _DAT_0061c43c;
extern int _DAT_0061c440;
extern int _DAT_0061c448;
extern int _DAT_0061c44c;
extern int _DAT_0061c450;
extern int _DAT_0061c458;
extern int _DAT_0061c45c;
extern int _DAT_0061c460;

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00429660



void __fastcall FUN_00429660(float *param_1,int param_2)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float *pfVar4;

  

  pfVar4 =(float *)( DAT_0061c510);

  for (; param_2 != 0; param_2 = param_2 + -1) {

    fVar1 = _DAT_0061c428 * *param_1 + _DAT_0061c448 * param_1[2] + _DAT_0061c438 * param_1[1] +

            _DAT_0061c458;

    fVar2 = _DAT_0061c42c * *param_1 + _DAT_0061c44c * param_1[2] + _DAT_0061c43c * param_1[1] +

            _DAT_0061c45c;

    fVar3 = _DAT_0061c430 * *param_1 + _DAT_0061c450 * param_1[2] + _DAT_0061c440 * param_1[1] +

            _DAT_0061c460;

    pfVar4[7] = fVar3;

    *pfVar4 = DAT_0061c3e8 * fVar1;

    pfVar4[1] = _DAT_0061c3fc * fVar2;

    pfVar4[2] = _DAT_0061c410 * fVar3 + _DAT_0061c420;

    param_1 = param_1 + 4;

    pfVar4 = pfVar4 + 8;

  }

  return;

}
