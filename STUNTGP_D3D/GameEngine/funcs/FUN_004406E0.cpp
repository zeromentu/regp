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
int FUN_004401c0(void);
undefined * __fastcall FUN_004401e0(undefined4 param_1);
undefined4 __fastcall FUN_00440380(LPCSTR param_1);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);
int FUN_0046de46(int);

extern char s__s_ghost_02d_bin_00479aa8[];

// FUNCTION: STUNTGP_D3D 0x004406e0
byte __fastcall FUN_004406e0(undefined4 param_1)



{

  undefined4 uVar1;

  int iVar2;

  undefined1 local_404 [1024];

  

  uVar1 =(unsigned int)( FUN_004401e0(0));

  iVar2 = FUN_004401c0();

  if (iVar2 == 0) {

    return 1;

  }

  FUN_0046280c(local_404,(unsigned int)(s__s_ghost_02d_bin_00479aa8),uVar1);

  iVar2 = FUN_00440380(0);

  if (iVar2 == 0) {

    return 6;

  }

  iVar2 = FUN_0046de46((int)(local_404));

  return (-1 < iVar2) - 1U & 6;

}
