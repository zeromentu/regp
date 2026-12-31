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
int FUN_00414c50(void);
void __fastcall FUN_00414d80(int param_1);
void __fastcall FUN_00414ef0(int param_1);
void __fastcall FUN_004152c0(int param_1);

// FUNCTION: STUNTGP_D3D 0x004128f0
void FUN_004128f0(void)



{

  FUN_00414d80(0);

  FUN_00414c50();

  FUN_00414ef0(0);

  FUN_004152c0(0);

  return;

}
