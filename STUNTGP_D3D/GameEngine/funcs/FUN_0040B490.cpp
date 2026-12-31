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
void __fastcall FUN_00434980(undefined4 param_1,undefined4 param_2,float *param_3);
uint * FUN_00462890(uint *param_1,char *param_2);

extern char s__DIMENSIONS_____004734b0[];

// FUNCTION: STUNTGP_D3D 0x0040b490
void __fastcall FUN_0040b490(undefined4 param_1)



{

  FUN_00462890((unsigned int *)(param_1),s__DIMENSIONS_____004734b0);

  FUN_00434980(DAT_004d5bb8 + 0x220, 0, 0);

  FUN_00434980(DAT_004d5bb8 + 0x224, 0, 0);

  FUN_00434980(DAT_004d5bb8 + 0x228, 0, 0);

  FUN_00434980(DAT_004d5bb8 + 0x22c, 0, 0);

  FUN_00434980(DAT_004d5bb8 + 0x230, 0, 0);

  FUN_00434980(DAT_004d5bb8 + 0x234, 0, 0);

  FUN_00434980(DAT_004d5bb8 + 0x238, 0, 0);

  FUN_00434980(DAT_004d5bb8 + 0x23c, 0, 0);

  FUN_00434980(DAT_004d5bb8 + 0x240, 0, 0);

  FUN_00434980(DAT_004d5bb8 + 0x244, 0, 0);

  FUN_00434980(DAT_004d5bb8 + 0x248, 0, 0);

  return;

}
