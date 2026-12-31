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
extern DWORD DAT_0061c364;
extern WPARAM DAT_0061c374;
extern int DAT_00576bcc;
extern int DAT_00576bd0;
extern int DAT_00576bd4;
extern int DAT_00612948;
extern int DAT_00612be8;
extern int DAT_00612bec;

// Forward declarations for callees
void FUN_0042d660(void);
void FUN_00441d70(void);
void FUN_00441f00(void);
void FUN_00442010(void);
void FUN_00442120(void);
void FUN_00442180(void);
void FUN_004427b0(void);
void FUN_00442810(void);
void FUN_0044e5d0(void);
void FUN_0044e6c0(void);
int FUN_0044e890(int, int);
void FUN_0044e9d0(void);
void FUN_0044ea50(void);
int thunk_FUN_0044e610(void);

// FUNCTION: STUNTGP_D3D 0x0044ea60
undefined4 FUN_0044ea60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)



{

  int iVar1;

  BOOL BVar2;

  tagMSG local_20;

  

  DAT_00576bcc = 0x280;

  DAT_00576bd0 = 0x1e0;

  DAT_00576bd4 = 8;

  ShowCursor(0);

  FUN_0042d660();

  FUN_00442010();

  iVar1 = FUN_0044e890(param_4,param_3);

  if (iVar1 == 0) {

    return 0;

  }

  DAT_00612be8 = 2;

  DAT_00612bec = 2;

  FUN_00442120();

  FUN_0044e5d0();

  do {

    BVar2 = PeekMessageA(&local_20,(HWND)0x0,0,0,1);

    if (BVar2 == 0) {

      FUN_0044e9d0();

      if ((DAT_0061c374 != 0) && (DAT_0061c364 == 0)) {

        if (DAT_00612be8 == 1) {

          FUN_00442810();

          FUN_004427b0();

        }

        else if (DAT_00612be8 == 2) {

          FUN_00441f00();

          FUN_00441d70();

        }

        thunk_FUN_0044e610();

      }

    }

    else {

      if (local_20.message == 0x12) break;

      TranslateMessage(&local_20);

      DispatchMessageA(&local_20);

    }

  } while (DAT_00612948 != 1);

  FUN_0044e6c0();

  FUN_00442180();

  FUN_0044ea50();

  return local_20.wParam;

}
