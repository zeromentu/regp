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
extern int DAT_004d5bb8;
extern int DAT_004d5ca8;
extern int DAT_004d5cac;

// Forward declarations for callees
void FUN_00402580(void);
undefined4 * __fastcall FUN_00402590(int param_1);
int __fastcall FUN_0042f1f0(int param_1);
int FUN_004614a0(int, int, int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x00418bd0
void FUN_00418bd0(void)



{

  float local_14;

  float local_10;

  float local_c;

  undefined4 local_8;

  

  if (*(int *)(DAT_004d5bb8 + 0x7648) == 1) {

    PTR_DAT_004722d0 = (undefined *)FUN_00402590(0);

    if (PTR_DAT_004722d0 == (undefined *)0x0) {

      local_14 = *(float *)(DAT_004d5bb8 + 0x1bac);

      local_10 = *(float *)(DAT_004d5bb8 + 0x1bb0);

      local_c = *(float *)(DAT_004d5bb8 + 0x1bb4);

      local_8 = *(undefined4 *)(DAT_004d5bb8 + 0x1bb8);

    }

    else {

      local_14 = (*(float *)(DAT_004d5bb8 + 0x1bac) - *(float *)(PTR_DAT_004722d0 + 8)) * 0.5 +

                 *(float *)(PTR_DAT_004722d0 + 8);

      local_10 = (*(float *)(DAT_004d5bb8 + 0x1bb0) - *(float *)(PTR_DAT_004722d0 + 0xc)) * 0.5 +

                 *(float *)(PTR_DAT_004722d0 + 0xc);

      local_c = (*(float *)(DAT_004d5bb8 + 0x1bb4) - *(float *)(PTR_DAT_004722d0 + 0x10)) * 0.5 +

                *(float *)(PTR_DAT_004722d0 + 0x10);

    }

    FUN_00402580();

    if ((DAT_004d5ca8 != 0) && (DAT_004d5ca8 = DAT_004d5ca8 + -1, DAT_004d5ca8 == 0)) {

      FUN_004614a0(0,0xff,(int)(&local_14),0,1,0);

      DAT_004d5ca8 = 0x1e;

    }

    DAT_004d5cac = DAT_004d5cac + -1;

    if (DAT_004d5cac < 1) {

      DAT_004d5cac = 0x1e;

      FUN_0042f1f0(0);

      FUN_004614a0(0,0xaa,(int)(&local_14),0,1,0);

    }

  }

  return;

}
