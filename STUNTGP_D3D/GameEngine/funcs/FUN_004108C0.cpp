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
extern int DAT_004d5b24;
extern int DAT_004d5bb8;

// Forward declarations for callees
int FUN_00424290(void);

// FUNCTION: STUNTGP_D3D 0x004108c0
void FUN_004108c0(void)



{

  float fVar1;

  int iVar2;

  int iVar3;

  

  iVar2 = DAT_004d5bb8;

  iVar3 = DAT_004d5b24;

  *(undefined4 *)(DAT_004d5b24 + 4) = *(undefined4 *)(DAT_004d5bb8 + 0x76f8);

  fVar1 = *(float *)(iVar3 + 4);

  *(undefined4 *)(iVar2 + 0x76f8) = 0;

  if (0.1 <= fVar1) {

    *(float *)(iVar3 + 4) = *(float *)(iVar3 + 4) * 5000.0;

    *(undefined4 *)(iVar3 + 8) = 0x47c35000;

    if (500.0 <= *(float *)(iVar3 + 4)) {

      if (10000.0 < *(float *)(iVar3 + 4)) {

        *(float *)(iVar3 + 8) = *(float *)(iVar3 + 4) * 100000.0 * 0.0001;

        *(undefined4 *)(iVar3 + 4) = 0x461c4000;

      }

      FUN_00424290();

      iVar3 = DAT_004d5b24;

    }

    *(undefined4 *)(iVar3 + 4) = 0;

  }

  return;

}
