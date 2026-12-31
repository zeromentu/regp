#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"
#pragma comment(linker, "/OPT:NOREF")
#pragma auto_inline(off)
#pragma inline_depth(0)

typedef char undefined;
typedef unsigned char byte;
typedef unsigned int uint;
typedef unsigned short ushort;
typedef __int64 longlong;
typedef unsigned __int64 ulonglong;
typedef long double float10;
typedef int code(...);

// Extern globals used by this function
extern int DAT_005fd254;
extern int _DAT_005fd248;
extern int _DAT_005fd250;
extern unsigned int DAT_005df560;

// Forward declarations for callees
void FUN_00434b50(void);
void FUN_00436eb0(void);
undefined4 __fastcall FUN_00437360(undefined4 param_1);
undefined4 __fastcall FUN_00437da0(undefined4 param_1);
void FUN_00437e40(void);
void FUN_00437e60(void);
void FUN_00439e30(void);
void FUN_0043c000(void);
void FUN_0043c060(void);
void FUN_0043c130(void);
void FUN_0043c370(void);
void FUN_0043d280(void);
void FUN_0043d430(void);
void __fastcall FUN_0043dd10(uint param_1);
void FUN_0043dda0(void);
undefined4 __fastcall FUN_0043ef10(undefined4 param_1,int param_2);
void FUN_004408e0(void);
void FUN_00440ae0(void);
int __fastcall FUN_00440c40(int param_1);
undefined4 FUN_00445ad0(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0043d0b0



void FUN_0043d0b0(void)



{

  int iVar1;

  int iVar2;

  undefined4 *puVar3;

  

  iVar2 = 1;

  DAT_005fd254 = DAT_005fd254 + 1;

  _DAT_005fd248 = 0;

  _DAT_005fd250 = 1;

  FUN_00437e40();

  FUN_0043d430();

  puVar3 = &DAT_005df560;

  for (iVar1 = 0x76ba; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar3 = 0;

    puVar3 = puVar3 + 1;

  }

  FUN_0043c060();

  FUN_00439e30();

  FUN_004408e0();

  FUN_00437e60();

  FUN_00436eb0();

  FUN_0043dda0();

  FUN_00440ae0();

  FUN_0043dd10(0);

  FUN_0043c000();

  FUN_00434b50();

  FUN_0043c370();

  FUN_0043c130();

  FUN_00445ad0();

  iVar1 = FUN_00440c40(0);

  if (iVar1 < 0) {

    FUN_00440c40(0);

  }

  FUN_0043d280();

  FUN_0043ef10(0, 0);

  do {

    FUN_00437360(0);

    FUN_00437da0(0);

    iVar2 = iVar2 + 1;

  } while (iVar2 < 0x19);

  return;

}
