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
extern int DAT_0060f34c;
extern int DAT_0061b628;
extern int DAT_006243b8;
extern int _DAT_006243bc;

// Forward declarations for callees
int __fastcall FUN_0042c340(int *param_1);
void FUN_0042c480(void);
void __fastcall FUN_00445940(int param_1,undefined4 param_2,int param_3);
void FUN_004459e0(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00445a40



void FUN_00445a40(void)



{

  if (DAT_0060f34c == 1) {

    return;

  }

  DAT_0060f34c = 1;

  FUN_0042c480();

  FUN_0042c340(0);

  _DAT_006243bc = (DAT_006243b8 + -0x6227d4) / 0x1c;

  DAT_0061b628 = 1;

  FUN_00445940(0x78, 0, 0);

  DAT_0061b628 = 5;

  FUN_00445940(0x78, 0, 0);

  FUN_004459e0();

  return;

}
