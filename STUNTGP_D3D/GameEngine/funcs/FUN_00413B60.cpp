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
extern int DAT_004d5b30;
extern int DAT_004d5bb8;

// Forward declarations for callees
void __fastcall FUN_0044ed40(float *param_1);
int FUN_0044f050(int, int);

// FUNCTION: STUNTGP_D3D 0x00413b60
void FUN_00413b60(void)



{

  int iVar1;

  

  iVar1 = *(int *)(*(int *)(*(int *)(DAT_004d5bb8 + 0x26b0) + 0x48) + 8);

  FUN_0044ed40(0);

  FUN_0044ed40(0);

  FUN_0044f050(iVar1 + 0x20,(int)(&DAT_004d5b30));

  return;

}
