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
extern int DAT_0060d710;

// Forward declarations for callees
int FUN_00401220(int);
undefined4 * __fastcall FUN_00402590(int param_1);
int FUN_00442cf0(int, int, int);

// FUNCTION: STUNTGP_D3D 0x00410d50
void FUN_00410d50(void)



{

  int iVar1;

  

  iVar1 =(int)( FUN_00402590(0));

  if (iVar1 != 0) {

    FUN_00401220(DAT_0060d710);

    FUN_00442cf0(DAT_004d5bb8,2,0);

  }

  return;

}
