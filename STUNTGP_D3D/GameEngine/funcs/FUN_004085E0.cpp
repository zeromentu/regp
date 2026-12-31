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
void FUN_004082d0(void);
void __fastcall FUN_0044ee10(undefined4 *param_1);

// FUNCTION: STUNTGP_D3D 0x004085e0
void FUN_004085e0(void)



{

  int iVar1;

  

  iVar1 = DAT_004d5bb8;

  *(undefined4 *)(DAT_004d5bb8 + 0x7270) = 0;

  *(undefined4 *)(iVar1 + 0x7274) = 0x447a0000;

  *(undefined4 *)(iVar1 + 0x7278) = 0xc61c4000;

  *(undefined4 *)(iVar1 + 0x72b0) = 0x447a0000;

  FUN_0044ee10(0);

  FUN_0044ee10(0);

  FUN_0044ee10(0);

  *(undefined4 *)(iVar1 + 0x72a0) = 0;

  *(undefined4 *)(iVar1 + 0x72a4) = 0;

  *(undefined4 *)(iVar1 + 0x72a8) = 0;

  FUN_004082d0();

  return;

}
