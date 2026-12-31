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
extern int DAT_005f3af4;

// Forward declarations for callees
void __fastcall FUN_00436490(undefined4 param_1,int *param_2,int *param_3,int *param_4);

// FUNCTION: STUNTGP_D3D 0x00437de0
undefined4 __fastcall FUN_00437de0(undefined4 param_1,int param_2,undefined4 param_3)



{

  undefined4 local_130;

  

  FUN_00436490(param_3,&DAT_005f3af4 + param_2 * 300,0, 0);

  return local_130;

}
