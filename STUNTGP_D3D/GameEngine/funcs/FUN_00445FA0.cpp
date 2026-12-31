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
extern BOOL DAT_00612994;
extern int DAT_0049a164;
extern int DAT_00571328;
extern int DAT_00612948;
extern int DAT_0061294c;
extern int DAT_00612958;
extern int DAT_00612968;
extern int DAT_0061298c;
extern int DAT_00612990;
extern int DAT_0061299c;
extern int DAT_00612bf0;
extern int DAT_00612d94;
extern int DAT_00612d98;
extern int DAT_00612d9c;
extern int DAT_00612da0;
extern int DAT_0061b624;
extern int DAT_0061b628;
extern int DAT_0061b634;
extern int _DAT_00482668;
extern int _DAT_00612974;
extern int _DAT_00612978;
extern int _DAT_00612980;
extern int _DAT_00612984;
extern int _DAT_00612988;
extern int _DAT_00612998;
extern int _DAT_006129a0;
extern int _DAT_00612be4;
extern int _DAT_0061b62c;
extern int DAT_0049c8a8;
extern int DAT_0060f02c;
extern unsigned int DAT_00612d54;
extern unsigned int DAT_00612da4;
extern unsigned int DAT_0061b5a4;

// Forward declarations for callees
void __fastcall FUN_0040e360(int param_1);
void __fastcall FUN_0040e380(int param_1);
void FUN_004192d0(void);
void FUN_00441f90(void);
void FUN_00442100(void);
void FUN_00443050(void);
void FUN_0045e0e0(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00445fa0



void FUN_00445fa0(void)



{

  int iVar1;

  undefined4 *puVar2;

  

  FUN_00443050();

  puVar2 =(unsigned int *)( &DAT_0049c8a8);

  do {

    puVar2[-0x2c2] = 0;

    *puVar2 = 0;

    puVar2[1] = 0;

    FUN_0040e360(0);

    FUN_0040e380(0);

    puVar2 = puVar2 + 0x1dc9;

  } while ((int)puVar2 < 0x4c9380);

  _DAT_00482668 = 0x40800000;

  puVar2 =(unsigned int *)( &DAT_0060f02c);

  for (iVar1 = 0x96; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar2 = 0;

    puVar2 = puVar2 + 1;

  }

  FUN_00441f90();

  FUN_00401000();

  FUN_0045e0e0();

  DAT_0061b634 = 0;

  DAT_00612948 = 0;

  DAT_0061294c = 0;

  DAT_00612958 = 0;

  DAT_00612968 = 0;

  _DAT_00612974 = 0;

  _DAT_00612978 = 0;

  _DAT_00612980 = 0;

  _DAT_00612984 = 0;

  _DAT_00612988 = 0;

  DAT_0061298c = 0;

  DAT_00612994 = 0;

  DAT_00612990 = 0;

  _DAT_00612998 = 0;

  DAT_0061299c = 0;

  _DAT_006129a0 = 0;

  _DAT_00612be4 = 0;

  DAT_00612bf0 = 0;

  DAT_00571328 = 0;

  puVar2 = &DAT_00612d54;

  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar2 = 0;

    puVar2 = puVar2 + 1;

  }

  DAT_00612d94 = 0;

  DAT_00612d98 = 0;

  DAT_00612d9c = 0;

  DAT_00612da0 = 0;

  puVar2 = &DAT_00612da4;

  for (iVar1 = 0x2200; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar2 = 0;

    puVar2 = puVar2 + 1;

  }

  puVar2 = &DAT_0061b5a4;

  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar2 = 0;

    puVar2 = puVar2 + 1;

  }

  DAT_0049a164 = 0;

  DAT_0061b624 = 0;

  DAT_0061b628 = 0;

  _DAT_0061b62c = 0;

  FUN_00442100();

  FUN_004192d0();

  return;

}
