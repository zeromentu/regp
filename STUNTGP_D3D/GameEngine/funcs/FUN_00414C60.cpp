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
extern int DAT_00474c08;
extern int DAT_004d5bb8;
extern int DAT_0061297c;

// Forward declarations for callees
int FUN_00414c50(void);
void __fastcall FUN_0041e510(int param_1,uint *param_2,uint *param_3,float *param_4,int param_5);

// FUNCTION: STUNTGP_D3D 0x00414c60
void FUN_00414c60(void)



{

  undefined4 local_14;

  undefined4 local_10;

  undefined4 local_c;

  

  if (0x13 < DAT_0061297c) {

    if (*(float *)(DAT_004d5bb8 + 0x1cf0) - 66.666664 < 0.0) {

      FUN_00414c50();

      return;

    }

    local_14 = 0;

    local_10 = *(undefined4 *)(DAT_004d5bb8 + 0x244);

    local_c = *(undefined4 *)

               (*(int *)(*(int *)(*(int *)(DAT_004d5bb8 + 0x26b0) + 0x48) + 0x5c8) + 8);

    FUN_0041e510(DAT_004d5bb8 + 0x3920,&local_14,(unsigned int *)(&DAT_00474c08), 0, 0);

  }

  return;

}
