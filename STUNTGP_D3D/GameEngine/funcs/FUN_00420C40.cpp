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
extern int DAT_0049815c;
extern int DAT_00498160;
extern int DAT_00624480;

// Forward declarations for callees
int FUN_004207a0(void);
int FUN_00420a70(void);

// FUNCTION: STUNTGP_D3D 0x00420c40
undefined4 __fastcall FUN_00420c40(int param_1)



{

  int iVar1;

  undefined4 uVar2;

  

  DAT_00498160 = (uint)*(ushort *)(param_1 + 4) * 0x10 + *(int *)(DAT_00624480 + 0xc);

  DAT_0049815c = (uint)*(ushort *)(*(int *)(DAT_00624480 + 4) + (uint)*(ushort *)(param_1 + 2) * 2)

                 * 0x10 + *(int *)(DAT_00624480 + 8);

  iVar1 = FUN_00420a70();

  if (iVar1 == 0) {

    return 0;

  }

  uVar2 = FUN_004207a0();

  return uVar2;

}
