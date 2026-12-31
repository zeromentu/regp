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
extern int DAT_00576be0;

// Forward declarations for callees
void __fastcall FUN_00430d40(int param_1,int param_2);
int FUN_00442ad0(int, int, int, int, int);
void FUN_00443dd0(void);
int FUN_00447ba0(void);
void __fastcall FUN_0045f8f0(int param_1,int param_2);
void FUN_00460ca0(void);
int FUN_00461150(int, int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x004449e0
void FUN_004449e0(void)



{

  int iVar1;

  

  if (*(int *)(DAT_004d5bb8 + 0x768c) != 1) {

    FUN_00430d40(0, 0);

    iVar1 = DAT_004d5bb8;

    *(undefined4 *)(DAT_004d5bb8 + 0x7690) = 1;

    *(undefined4 *)(iVar1 + 0x768c) = 1;

    *(undefined4 *)(iVar1 + 0x76a0) = 0;

    *(undefined4 *)(iVar1 + 0x7694) = 0xc3800000;

    *(undefined4 *)(iVar1 + 0x7698) = 0;

    *(undefined4 *)(iVar1 + 0x769c) = 0xbf800000;

    FUN_00447ba0();

    FUN_00442ad0(0,0,0,0x3c,0x3f75c28f);

    FUN_00443dd0();

    if (DAT_00576be0 == 0) {

      FUN_0045f8f0(0, 0);

      FUN_00460ca0();

    }

    FUN_00461150(0x4000,0x3f,0,0,0);

  }

  return;

}
