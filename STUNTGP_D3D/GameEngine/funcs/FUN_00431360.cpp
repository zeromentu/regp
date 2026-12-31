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
extern int DAT_00477c30;
extern int DAT_00576b80;
extern int DAT_00576b84;
extern int DAT_00576bcc;
extern int DAT_00576bd0;
extern int DAT_0058332c;
extern int DAT_005d91b4;
extern int DAT_005da1c4;
extern int _DAT_006244f0;

// Forward declarations for callees
int FUN_0042f220(void);
int FUN_0042f300(void);
int FUN_0042f6a0(void);
int FUN_0042f840(void);
int FUN_0042fa80(void);
int FUN_0042fd80(void);
int FUN_0042ff20(void);
int FUN_0042fff0(void);
int FUN_00430020(void);
int FUN_00430ff0(void);
void FUN_00431300(void);
int FUN_00431330(void);
int FUN_00431350(void);
int FUN_00432070(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00431360



void FUN_00431360(void)



{

  int iVar1;

  

  _DAT_006244f0 = 1;

  DAT_0058332c = 1;

  DAT_00477c30 = 0x3ffff8;

  DAT_00576b80 = DAT_00576bcc;

  DAT_00576b84 = DAT_00576bd0;

  FUN_0042f300();

  FUN_0042f6a0();

  FUN_0042fd80();

  FUN_0042ff20();

  FUN_0042fff0();

  iVar1 = FUN_00430020();

  if (iVar1 == 0) {

    FUN_00431330();

  }

  DAT_005da1c4 = *(undefined4 *)(DAT_005d91b4 + 0x164);

  iVar1 = FUN_0042f840();

  if (iVar1 == 0) {

    FUN_00431330();

  }

  FUN_00430ff0();

  iVar1 = FUN_0042fa80();

  if (iVar1 != 1) {

    FUN_00431330();

  }

  FUN_00432070();

  FUN_00431350();

  FUN_0042f220();

  FUN_00431300();

  return;

}
