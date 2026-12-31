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
void __fastcall FUN_00410dd0(int param_1);
void __fastcall FUN_00410f50(int param_1);
int FUN_00411140(void);
void __fastcall FUN_00411280(int param_1);
void __fastcall FUN_00411330(int param_1);
void __fastcall FUN_00411410(int param_1);
void FUN_004118b0(void);
void __fastcall FUN_00412430(int param_1);

// FUNCTION: STUNTGP_D3D 0x00411490
void __fastcall FUN_00411490(int param_1)



{

  FUN_00410dd0(0);

  FUN_00410f50(0);

  FUN_00411140();

  FUN_00411280(0);

  FUN_00411410(0);

  FUN_00411330(0);

  FUN_004118b0();

  FUN_00412430(0);

  *(undefined4 *)(param_1 + 0x71f4) = 0;

  return;

}
