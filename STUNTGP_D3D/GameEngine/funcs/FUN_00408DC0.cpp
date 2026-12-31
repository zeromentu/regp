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
extern int DAT_0060f338;
extern int _DAT_0060f334;
extern int _DAT_0060f33c;
extern int _DAT_0060f340;

// Forward declarations for callees
void __fastcall FUN_00405820(int param_1,float *param_2);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00408dc0



void FUN_00408dc0(float param_1)



{

  int iVar1;

  undefined4 uVar2;

  

  if (((*(int *)(DAT_004d5bb8 + 0x24e0) != 1) &&

      (*(float *)(DAT_004d5bb8 + 0x257c) <= _DAT_0060f340)) &&

     (param_1 = ABS(param_1) * _DAT_0060f33c, _DAT_0060f334 <= param_1)) {

    if (DAT_0060f338 < param_1) {

      param_1 = DAT_0060f338;

    }

    if (*(int *)(DAT_004d5bb8 + 0x2640) == 1) {

      FUN_00405820(0, 0);

    }

    iVar1 = DAT_004d5bb8;

    *(float *)(DAT_004d5bb8 + 0x2570) = *(float *)(DAT_004d5bb8 + 0x2570) - param_1;

    *(float *)(iVar1 + 0x257c) = param_1 + *(float *)(iVar1 + 0x257c);

    uVar2 = __ftol(0);

    *(undefined4 *)(iVar1 + 0x2580) = uVar2;

    if (*(float *)(iVar1 + 0x2570) < 0.0) {

      *(undefined4 *)(iVar1 + 0x2570) = 0;

    }

  }

  return;

}
