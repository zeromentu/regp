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
extern HWND DAT_0061c398;
extern int DAT_00477c30;
extern int DAT_005728dc;
extern int DAT_00576bcc;
extern int DAT_00576bd0;
extern int DAT_00576bd4;
extern int DAT_005da1d0;
extern int DAT_005da1d4;
extern int DAT_0061c3a0;

// Forward declarations for callees
int __fastcall FUN_004227e0(undefined4 param_1,undefined4 param_2);
int __fastcall FUN_00422820(undefined4 *param_1,undefined4 param_2);
void FUN_004228e0(void);
int FUN_00422950(int, int);
void FUN_00422a20(void);
void FUN_00424aa0(void);
int FUN_0042fc90(int, int, int, int);
void FUN_0044e4a0(void);

// FUNCTION: STUNTGP_D3D 0x0042fd80
undefined4 FUN_0042fd80(void)



{

  int iVar1;

  

  FUN_00422a20();

  FUN_004228e0();

  DAT_005728dc = 0x2000;

  iVar1 = FUN_004227e0((unsigned int)(DAT_0061c398), 0);

  if (iVar1 != 0) {

    FUN_0044e4a0();

  }

  FUN_00422820((unsigned int *)(DAT_0061c398), 0);

  FUN_00422950((int)(&DAT_005da1d0),(int)(&DAT_005da1d4));

  DAT_00477c30 = DAT_005da1d0;

  FUN_0042fc90((int)(&DAT_0061c3a0),DAT_00576bcc,DAT_00576bd0,DAT_00576bd4);

  FUN_00424aa0();

  return 0;

}
