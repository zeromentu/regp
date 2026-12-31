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
extern int DAT_0060f2c0;

// Forward declarations for callees
void FUN_00443dd0(void);
undefined4 FUN_00444550(void);
int FUN_00447ba0(void);
void __fastcall FUN_0045f8f0(int param_1,int param_2);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x00444590
void FUN_00444590(void)



{

  int iVar1;

  

  if (DAT_00576be0 == 0) {

    DAT_0060f2c0 = 1;

    FUN_0045f8f0(0, 0);

  }

  iVar1 = DAT_004d5bb8;

  *(undefined4 *)(DAT_004d5bb8 + 0x76d4) = 1;

  *(undefined4 *)(iVar1 + 0x76d8) = 1;

  *(undefined4 *)(iVar1 + 0x76dc) = 0;

  *(undefined4 *)(iVar1 + 0x76e0) = 0;

  *(float *)(iVar1 + 0x76e4) = ABS(*(float *)(iVar1 + 0x1cf0));

  *(undefined4 *)(iVar1 + 0x76e8) = 0;

  if (33.333332 <= *(float *)(iVar1 + 0x76e4)) {

    if (100.0 < *(float *)(iVar1 + 0x76e4)) {

      *(undefined4 *)(iVar1 + 0x76e4) = 0x42c80000;

    }

  }

  else {

    *(undefined4 *)(iVar1 + 0x76e4) = 0x42055555;

  }

  FUN_00447ba0();

  FUN_00443dd0();

  if ((DAT_00576be0 == 0) || (iVar1 = FUN_00444550(), iVar1 == 1)) {

    DAT_0060f2c0 = 1;

  }

  return;

}
