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

// Forward declarations for callees
void __fastcall FUN_00415c00(undefined4 *param_1,float *param_2);
void __fastcall FUN_00415d20(undefined4 *param_1,undefined4 *param_2);
int FUN_0042f1c0(int);

// FUNCTION: STUNTGP_D3D 0x00418f70
void FUN_00418f70(void)



{

  FUN_0042f1c0(0x42a6aaab);

  FUN_00415c00((unsigned int *)(0x41000000), 0);

  FUN_0042f1c0(0x40d55555);

  FUN_0042f1c0(0x40d55555);

  FUN_00415d20((unsigned int *)(0x41000000), 0);

  return;

}
