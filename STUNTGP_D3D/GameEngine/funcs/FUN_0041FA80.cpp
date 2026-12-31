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
extern int DAT_0049815c;
extern int DAT_00498160;
extern int _DAT_00498154;

// Forward declarations for callees
void __fastcall FUN_0041f920(int param_1);
int FUN_00420690(void);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0041fa80



undefined4 __fastcall FUN_0041fa80(undefined4 param_1,float *param_2)



{

  float fVar1;

  float fVar2;

  int iVar3;

  

  fVar1 = (*param_2 - *(float *)DAT_0049815c) * *(float *)DAT_00498160 +

          (param_2[1] - ((int *)DAT_0049815c)[1]) * ((int *)DAT_00498160)[1] +

          (param_2[2] - ((int *)DAT_0049815c)[2]) * ((int *)DAT_00498160)[2];

  fVar2 = ABS(fVar1);

  if (fVar2 < _DAT_00498154 - 0.01) {

    iVar3 = FUN_00420690();

    if (iVar3 == 1) {

      if (fVar2 < _DAT_00498154 - 0.01) {

        FUN_0041f920(fVar1);

      }

      return 1;

    }

  }

  return 0;

}
