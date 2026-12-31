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
extern int DAT_00571448;
extern int DAT_00624480;

// Forward declarations for callees
undefined4 __fastcall FUN_0041fa80(undefined4 param_1,float *param_2);
undefined4 __fastcall FUN_0041fb10(int param_1,float *param_2);
undefined4 __fastcall FUN_0041fc70(int param_1,float *param_2);
void __fastcall FUN_00420b20(float *param_1,ushort *param_2);

// FUNCTION: STUNTGP_D3D 0x0041fd20
undefined4 __fastcall FUN_0041fd20(int param_1)



{

  DAT_00498160 =(int)((undefined *)((uint)*(ushort *)(param_1 + 4) * 0x10 + *(int *)(DAT_00624480 + 0xc)));

  DAT_0049815c = (uint)*(ushort *)(*(int *)(DAT_00624480 + 4) + (uint)*(ushort *)(param_1 + 2) * 2)

                 * 0x10 + *(int *)(DAT_00624480 + 8);

  FUN_00420b20(0, 0);

  DAT_00498160 =(int)( &DAT_00571448);

  FUN_0041fc70(0, 0);

  FUN_0041fb10(0, 0);

  FUN_0041fa80(0, 0);

  return 0;

}
