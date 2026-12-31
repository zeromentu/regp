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
extern int DAT_005f26ac;
extern int DAT_005f3af4;

// Forward declarations for callees
void __fastcall FUN_00436490(undefined4 param_1,int *param_2,int *param_3,int *param_4);
int FUN_0043a4a0(int, int, int);

// FUNCTION: STUNTGP_D3D 0x0043a430
void FUN_0043a430(int param_1,undefined4 param_2)



{

  undefined1 local_130 [300];

  

  FUN_00436490((unsigned int)(&DAT_005f26ac + param_1 * 0xec),&DAT_005f3af4 + param_1 * 300,(int *)(1), 0);

  FUN_0043a4a0((int)(local_130),param_1,param_2);

  return;

}
