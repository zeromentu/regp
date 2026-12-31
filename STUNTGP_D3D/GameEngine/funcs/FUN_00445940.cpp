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
extern char * PTR_DAT_004722d0;
extern int DAT_00498248;
extern int DAT_00498994;
extern int DAT_004990e0;
extern int DAT_0061b630;
extern int _DAT_0049982c;

// Forward declarations for callees
void FUN_004320c0(float param_1);
int FUN_00442a40(int, int, int, int, int);
void FUN_004458b0(void);
void FUN_004458f0(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00445940



void __fastcall FUN_00445940(int param_1,undefined4 param_2,int param_3)



{

  DAT_0061b630 = 1;

  FUN_004320c0(0x3f800000);

  DAT_00498248 = 1;

  DAT_00498994 = 1;

  DAT_004990e0 = 1;

  _DAT_0049982c = 1;

  PTR_DAT_004722d0 = (undefined *)&DAT_00498248;

  FUN_00442a40(param_2,param_2,100,0,0x3f800000);

  for (param_1 = param_1 + 2; param_1 != 0; param_1 = param_1 + -1) {

    FUN_004458f0();

    FUN_004458b0();

    if ((param_1 == 0x78) && (param_3 != 0)) {

      FUN_00442a40(0,0xb4,0,100,0x3f800000);

    }

  }

  DAT_0061b630 = 0;

  return;

}
