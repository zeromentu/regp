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
extern int DAT_0060f2b0;

// Forward declarations for callees
undefined4 * __fastcall FUN_00402590(int param_1);
int FUN_00461150(int, int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x0041e0f0
void FUN_0041e0f0(void)



{

  int iVar1;

  

  if ((DAT_0060f2b0 != 1) && (DAT_0060f2b0 != 3)) {

    if (*(float *)(DAT_004d5bb8 + 0x23b8) < *(float *)(DAT_004d5bb8 + 0x23b0)) {

      *(undefined4 *)(DAT_004d5bb8 + 0x23b8) = *(undefined4 *)(DAT_004d5bb8 + 0x23b0);

    }

    iVar1 =(int)( FUN_00402590(0));

    if (iVar1 != 0) {

      if ((((*(int *)(DAT_004d5bb8 + 0x24e0) == 1) || (*(int *)(DAT_004d5bb8 + 0x24e8) == 1)) ||

          (*(int *)(DAT_004d5bb8 + 0x7648) == 1)) || (4 < *(uint *)(DAT_004d5bb8 + 0x7638))) {

        if (*(int *)(DAT_004d5bb8 + 0x7678) != 0) {

          *(int *)(DAT_004d5bb8 + 0x7678) = *(int *)(DAT_004d5bb8 + 0x7678) + -1;

        }

      }

      else {

        if ((1.0 <= *(float *)(DAT_004d5bb8 + 0x23b8) - *(float *)(DAT_004d5bb8 + 0x23b0)) &&

           (*(float *)(DAT_004d5bb8 + 0x23b0) < *(float *)(DAT_004d5bb8 + 0x23b4))) {

          if (*(int *)(DAT_004d5bb8 + 0x7678) == 0x5a) {

            FUN_00461150(0,0xff,0,1,0);

          }

          if (*(uint *)(DAT_004d5bb8 + 0x7678) < 0x79) {

            *(uint *)(DAT_004d5bb8 + 0x7678) = *(uint *)(DAT_004d5bb8 + 0x7678) + 1;

            return;

          }

          *(undefined4 *)(DAT_004d5bb8 + 0x7678) = 0x3c;

          return;

        }

        if (*(int *)(DAT_004d5bb8 + 0x7678) != 0) {

          *(int *)(DAT_004d5bb8 + 0x7678) = *(int *)(DAT_004d5bb8 + 0x7678) + -1;

          return;

        }

      }

    }

  }

  return;

}
