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

// Forward declarations for callees
int FUN_00430690(void);
void FUN_00431790(void);
void __fastcall FUN_004328c0(uint param_1);
void FUN_00432a60(void);

// FUNCTION: STUNTGP_D3D 0x00431300
void FUN_00431300(void)



{

  FUN_004328c0(0);

  FUN_00432a60();

  FUN_004328c0(0);

  FUN_00432a60();

  FUN_004328c0(0);

  FUN_00432a60();

  FUN_00431790();

  FUN_00430690();

  return;

}
