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
extern int DAT_0060d6f4;

// Forward declarations for callees
int FUN_00401220(int);
void __fastcall FUN_00411410(int param_1);
int FUN_00442cf0(int, int, int);

// FUNCTION: STUNTGP_D3D 0x00411420
void FUN_00411420(void)



{

  if ((*(int *)(DAT_004d5bb8 + 0x236c) != 0) && (8.333333 < *(float *)(DAT_004d5bb8 + 0x1cf0))) {

    *(int *)(DAT_004d5bb8 + 0x71e4) = *(int *)(DAT_004d5bb8 + 0x71e4) + 1;

    return;

  }

  if (0x78 < *(uint *)(DAT_004d5bb8 + 0x71e4)) {

    FUN_00401220(DAT_0060d6f4);

    FUN_00442cf0(DAT_004d5bb8,2,0);

  }

  FUN_00411410(0);

  return;

}
