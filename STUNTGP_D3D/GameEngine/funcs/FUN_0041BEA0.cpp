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
extern int DAT_004746c0;
extern int DAT_004d5b20;

// Forward declarations for callees
undefined4 * __fastcall FUN_00402590(int param_1);
void FUN_0041af70(void);
void FUN_0041b0d0(void);
void FUN_0041b250(void);
void FUN_0041b510(void);
void FUN_0041b5d0(void);
void FUN_0041b680(void);
void FUN_0041b710(void);
void FUN_0041b8e0(void);
void FUN_0041ba40(void);
void FUN_0041bc80(void);
void FUN_0041bdd0(void);
int FUN_00460d20(void);
void FUN_00460dd0(void);

// FUNCTION: STUNTGP_D3D 0x0041bea0
void FUN_0041bea0(void)



{

  int iVar1;

  

  if (DAT_004d5b20 == 1) {

    FUN_00460dd0();

    FUN_0041bdd0();

    return;

  }

  iVar1 =(int)( FUN_00402590(0));

  if (iVar1 == 0) {

    DAT_004746c0 = 0x32;

  }

  else {

    FUN_00460d20();

    DAT_004746c0 = 100;

  }

  FUN_0041ba40();

  FUN_0041b5d0();

  FUN_0041af70();

  FUN_0041b0d0();

  FUN_0041b8e0();

  FUN_0041b510();

  FUN_0041bc80();

  FUN_0041b250();

  FUN_0041b680();

  FUN_0041b710();

  FUN_00460d20();

  return;

}
