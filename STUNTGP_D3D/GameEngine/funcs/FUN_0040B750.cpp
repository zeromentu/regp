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

extern char s__BRAKE_____004735d4[];

// FUNCTION: STUNTGP_D3D 0x0040b750
void __fastcall FUN_0040b750(undefined4 param_1)



{

  FUN_00462890((unsigned int *)(param_1),s__BRAKE_____004735d4);

  FUN_00434980(DAT_004d5bb8 + 0xd5c, 0, 0);

  FUN_00434980(DAT_004d5bb8 + 0xd58, 0, 0);

  return;

}
