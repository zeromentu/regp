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
extern int _DAT_00612984;

// Forward declarations for callees
void FUN_0042e420(void);
void __fastcall FUN_004328c0(uint param_1);
void FUN_00432a60(void);
void FUN_00433ee0(void);
void FUN_00433f20(void);
void FUN_00442a00(void);
void FUN_00442a20(void);
void FUN_00445800(void);
int thunk_FUN_00423430(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x004458b0



void FUN_004458b0(void)



{

  _DAT_00612984 = _DAT_00612984 + 1;

  FUN_00432a60();

  FUN_00433ee0();

  FUN_004328c0(0);

  FUN_0042e420();

  FUN_00442a00();

  FUN_00445800();

  FUN_00442a20();

  thunk_FUN_00423430();

  FUN_00433f20();

  return;

}
