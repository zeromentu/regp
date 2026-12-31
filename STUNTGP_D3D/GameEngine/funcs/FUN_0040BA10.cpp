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
void __fastcall FUN_00434a70(undefined4 param_1,undefined4 param_2,float *param_3,int param_4);
uint * FUN_00462890(uint *param_1,char *param_2);

extern char s__CONTROL_____00473700[];

// FUNCTION: STUNTGP_D3D 0x0040ba10
void __fastcall FUN_0040ba10(undefined4 param_1)



{

  FUN_00462890((unsigned int *)(param_1),s__CONTROL_____00473700);

  FUN_00434a70(DAT_004d5bb8 + 0x1188,0x80, 0, 0);

  FUN_00434a70(DAT_004d5bb8 + 5000,0x80, 0, 0);

  FUN_00434a70(DAT_004d5bb8 + 0x1588,0x80, 0, 0);

  FUN_00434a70(DAT_004d5bb8 + 0x1788,0x80, 0, 0);

  FUN_00434a70(DAT_004d5bb8 + 0x1988,0x80, 0, 0);

  return;

}
