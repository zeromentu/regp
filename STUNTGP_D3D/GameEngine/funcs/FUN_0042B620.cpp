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
extern char * PTR_DAT_004722d0;
extern int DAT_0061297c;

// FUNCTION: STUNTGP_D3D 0x0042b620
void __fastcall FUN_0042b620(int param_1)



{

  float *pfVar1;

  float fVar2;

  int iVar3;

  

  pfVar1 = *(float **)(param_1 + 0xc);

  fVar2 = (((*pfVar1 - *(float *)(PTR_DAT_004722d0 + 8)) * *(float *)(PTR_DAT_004722d0 + 0x9c) +

           (pfVar1[1] - *(float *)(PTR_DAT_004722d0 + 0xc)) * *(float *)(PTR_DAT_004722d0 + 0xa0) +

           (pfVar1[2] - *(float *)(PTR_DAT_004722d0 + 0x10)) * *(float *)(PTR_DAT_004722d0 + 0xa4))

          * 3.2) / *(float *)(PTR_DAT_004722d0 + 0xb0);

  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x5c);

  if (fVar2 <= 5000.0) {

    if (fVar2 <= 3000.0) {

      *(undefined4 *)(param_1 + 0x5c) = 0;

    }

    else {

      *(undefined4 *)(param_1 + 0x5c) = 1;

    }

  }

  else if (fVar2 <= 10000.0) {

    *(undefined4 *)(param_1 + 0x5c) = 2;

  }

  else {

    *(undefined4 *)(param_1 + 0x5c) = 3;

  }

  if (DAT_0061297c < 0x19) {

    iVar3 = *(int *)(param_1 + 0x5c) + 2;

  }

  else {

    if (0x31 < DAT_0061297c) goto LAB_0042b6cc;

    iVar3 = *(int *)(param_1 + 0x5c) + 1;

  }

  *(int *)(param_1 + 0x5c) = iVar3;

LAB_0042b6cc:

  if (3 < *(uint *)(param_1 + 0x5c)) {

    *(undefined4 *)(param_1 + 0x5c) = 3;

  }

  return;

}
