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

// FUNCTION: STUNTGP_D3D 0x00410f50
void __fastcall FUN_00410f50(int param_1)



{

  int iVar1;

  

  iVar1 = DAT_004d5bb8;

  *(undefined4 *)(param_1 + 0x71c4) = 0;

  *(undefined4 *)(param_1 + 0x71c8) = 0;

  *(undefined4 *)(iVar1 + 0x71cc) = 0;

  *(undefined4 *)(iVar1 + 0x71d0) = 0;

  *(undefined4 *)(iVar1 + 0x71d4) = 0;

  return;

}
