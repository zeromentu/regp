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
extern int DAT_0060d680;
extern int DAT_0060df98;
extern int DAT_0060f01c;
extern int DAT_0060f2b0;
extern int DAT_0060f2b4;
extern int DAT_0060f2c4;

// Forward declarations for callees
void __fastcall FUN_004028d0(undefined4 param_1);
int FUN_00403310(int);
int FUN_004051e0(void);
int FUN_00442cf0(int, int, int);
int FUN_00443100(void);
int FUN_00444c00(void);

// FUNCTION: STUNTGP_D3D 0x004439f0
void FUN_004439f0(void)



{

  int iVar1;

  

  DAT_0060f2c4 = 0;

  switch(DAT_0060df98) {

  case 2:

  case 5:

    break;

  case 3:

    FUN_00444c00();

    DAT_0060f2b0 = 3;

    DAT_0060f2b4 = 1;

    DAT_0060d680 = 0;

    FUN_00442cf0(DAT_004d5bb8,0,0);

    iVar1 = DAT_004d5bb8;

    *(undefined4 *)(DAT_004d5bb8 + 0x7720) = 0;

    *(undefined4 *)(iVar1 + 0x771c) = 0;

    FUN_004028d0(0);

    FUN_00403310(0x40233333);

    return;

  case 4:

    FUN_00443100();

    return;

  default:

    return;

  }

  FUN_00444c00();

  DAT_0060f2b0 = 2;

  DAT_0060f2b4 = 1;

  if (DAT_0060f01c == 10) {

    FUN_004051e0();

    return;

  }

  return;

}
