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
extern int DAT_0060eff8;
extern int DAT_0060effc;
extern int DAT_0060f000;
extern int DAT_0060f2b0;

// Forward declarations for callees
undefined4 * __fastcall FUN_00402590(int param_1);
void FUN_0041d3b0(void);
void FUN_0041d3d0(void);
int FUN_00442fb0(void);
int FUN_00443de0(void);

// FUNCTION: STUNTGP_D3D 0x0041dc30
void FUN_0041dc30(void)



{

  int iVar1;

  

  if (*(uint *)(DAT_004d5bb8 + 0x23c4) < *(uint *)(DAT_004d5bb8 + 0x23d4)) {

    *(uint *)(DAT_004d5bb8 + 0x23d4) = *(uint *)(DAT_004d5bb8 + 0x23c4);

    FUN_0041d3b0();

  }

  if (*(uint *)(DAT_004d5bb8 + 0x23c4) < DAT_0060f000) {

    DAT_0060effc = DAT_0060f000;

    DAT_0060f000 = *(uint *)(DAT_004d5bb8 + 0x23c4);

    FUN_0041d3d0();

    if (DAT_0060f2b0 == 4) {

      iVar1 =(int)( FUN_00402590(0));

      if (iVar1 != 0) {

        iVar1 = FUN_00442fb0();

        if (iVar1 == 1) {

          *(undefined4 *)(DAT_004d5bb8 + 0x23c0) = 1;

        }

        FUN_00443de0();

        return;

      }

    }

    else if ((DAT_0060f2b0 == 2) && (*(uint *)(DAT_004d5bb8 + 0x23a4) < DAT_0060eff8)) {

      iVar1 =(int)( FUN_00402590(0));

      if (iVar1 != 0) {

        FUN_00443de0();

        return;

      }

    }

  }

  return;

}
