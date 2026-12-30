#include "../Game.h"
#include "funcs.h"

typedef unsigned int undefined4;

// Extern globals used by this function
extern float _DAT_0061c59c;
extern float _DAT_0061c5bc;
extern float _DAT_0061c5ac;
extern float _DAT_0061c5cc;
extern float DAT_00576ba0;
extern float DAT_00576b98;
extern float DAT_00576b9c;
extern float DAT_00576b94;
extern float _DAT_0061c3fc;
extern float _DAT_0061c598;
extern float _DAT_0061c5b8;
extern float _DAT_0061c5a8;
extern float _DAT_0061c5c8;
extern float _DAT_0061c594;
extern float _DAT_0061c5b4;
extern float _DAT_0061c5a4;
extern float _DAT_0061c5c4;
extern float DAT_0061c3e8;

// FUNCTION: STUNTGP_D3D 0x41e410
undefined4 __fastcall FUN_0041e410(float *param_1, float *param_2)
{
    float fVar1;
    float fVar2;

    fVar1 = _DAT_0061c59c * *param_1 + param_1[2] * _DAT_0061c5bc + param_1[1] * _DAT_0061c5ac +
            _DAT_0061c5cc;
    if (fVar1 < *(float *)(PTR_DAT_004722d0 + 0x198)) {
        return 0;
    }
    fVar1 = 1.0f / (fVar1 + 1.0f);
    fVar2 = DAT_00576ba0 * fVar1 *
            _DAT_0061c3fc *
            (_DAT_0061c598 * *param_1 + param_1[2] * _DAT_0061c5b8 + param_1[1] * _DAT_0061c5a8 +
            _DAT_0061c5c8) + DAT_00576b98;
    *param_2 = DAT_00576b9c * fVar1 *
               (_DAT_0061c594 * *param_1 + param_1[2] * _DAT_0061c5b4 + param_1[1] * _DAT_0061c5a4 +
               _DAT_0061c5c4) * DAT_0061c3e8 + DAT_00576b94;
    param_2[1] = fVar2;
    param_2[2] = fVar1 * 32.0f;
    return 1;
}
