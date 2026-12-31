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
extern int DAT_00489714;
extern int DAT_00489718;
extern int DAT_0058332c;

// Forward declarations for callees
void __fastcall FUN_00430280(byte *param_1,ushort *param_2,int param_3,int param_4);
void __fastcall FUN_00431560(int param_1,undefined4 param_2);
void __fastcall FUN_004327c0(ushort *param_1,int param_2,int param_3);

// FUNCTION: STUNTGP_D3D 0x00432840
void FUN_00432840(void)



{

  DAT_00489714 = 0x100;

  DAT_00489718 = 0x100;

  if (DAT_0058332c == 1) {

    FUN_00430280((unsigned char *)(0x100),(unsigned short *)(0x100), 0, 0);

    FUN_00431560(0, 0);

    FUN_004327c0((unsigned short *)(0x100), 0, 0);

    FUN_00431560(0, 0);

  }

  return;

}
