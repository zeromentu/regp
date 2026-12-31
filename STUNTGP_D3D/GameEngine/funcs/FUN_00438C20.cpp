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
extern int DAT_004793f0;

// Forward declarations for callees
void FUN_00438990(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4);
int FUN_00438c20(int, int, int, int, int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x00438c20
void __fastcall

FUN_00438c20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,

            undefined1 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)



{

  DAT_004793f0 = param_5;

  FUN_00438990(param_3,param_4,param_2,(char *)(&DAT_004793f0));

  return;

}
