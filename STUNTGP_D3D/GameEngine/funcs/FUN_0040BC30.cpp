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

// Forward declarations for callees
void __fastcall FUN_00434a40(undefined4 param_1,undefined4 param_2,undefined4 *param_3);
uint * FUN_00462890(uint *param_1,char *param_2);

extern char s__SFX_____00473834[];

// FUNCTION: STUNTGP_D3D 0x0040bc30
void __fastcall FUN_0040bc30(undefined4 param_1)



{

  FUN_00462890((unsigned int *)(param_1),s__SFX_____00473834);

  FUN_00434a40(DAT_004d5bb8 + 0x770c, 0, 0);

  FUN_00434a40(DAT_004d5bb8 + 0x7710, 0, 0);

  FUN_00434a40(DAT_004d5bb8 + 0x7714, 0, 0);

  FUN_00434a40(DAT_004d5bb8 + 0x7708, 0, 0);

  return;

}
