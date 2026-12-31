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
extern int DAT_0061c508;
extern int DAT_00624988;
extern int DAT_0062498c;

// Forward declarations for callees
void FUN_00402e90(void);
void __fastcall FUN_00424c30(int param_1);
int FUN_004277d0(void);
int FUN_00429a40(void);
int FUN_0042b040(void);
int FUN_0042dcf0(void);
int FUN_0042e800(void);
int FUN_0042e820(void);
void FUN_0044fd60(void);
int thunk_FUN_004258a0(void);

// FUNCTION: STUNTGP_D3D 0x0042e870
void FUN_0042e870(void)



{

  if (DAT_0062498c != DAT_00624988) {

    FUN_00424c30(0);

  }

  FUN_0042e820();

  FUN_0044fd60();

  thunk_FUN_004258a0();

  FUN_00402e90();

  FUN_0042dcf0();

  FUN_0042e800();

  FUN_0042b040();

  FUN_004277d0();

  FUN_00429a40();

  DAT_0061c508 = DAT_0061c508 + 1 & 0xffff;

  return;

}
