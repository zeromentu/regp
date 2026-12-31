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
extern int DAT_0061299c;

// Forward declarations for callees
int FUN_00401220(int);
undefined4 * __fastcall FUN_00402590(int param_1);
undefined4 __fastcall FUN_00411da0(int param_1,int param_2);
void __fastcall FUN_004190b0(int param_1);
int __fastcall FUN_0042f1f0(int param_1);
int FUN_00442cf0(int, int, int);
int FUN_00461150(int, int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x00411de0
void FUN_00411de0(void)



{

  int iVar1;

  int iVar2;

  

  iVar1 = FUN_00411da0(0, 0);

  iVar2 =(int)( FUN_00402590(0));

  if ((iVar2 == 0) || (DAT_0061299c == 1)) {

    *(float *)(DAT_004d5bb8 + 0x260c) = (float)iVar1 + *(float *)(DAT_004d5bb8 + 0x260c);

    return;

  }

  FUN_00442cf0(DAT_004d5bb8,2,0);

  FUN_0042f1f0(0);

  FUN_00401220(iVar1);

  __ftol(0);

  FUN_004190b0(0);

  FUN_00461150(0,0xff,0,1,0);

  return;

}
