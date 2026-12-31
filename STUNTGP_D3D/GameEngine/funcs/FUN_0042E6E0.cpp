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
extern int DAT_004864e8;
extern int DAT_0057b41c;
extern int DAT_006243b8;
extern int DAT_006244f8;
extern int DAT_00624980;
extern int DAT_00624984;
extern int DAT_00636448;
extern int _DAT_006243bc;
extern int _DAT_006244f4;

// Forward declarations for callees
void FUN_00401d40(void);
void FUN_00402420(void);
void FUN_00413190(void);
void FUN_00413220(void);
void FUN_00425070(void);
void FUN_00426260(void);
void FUN_00427270(void);
void FUN_00428fa0(void);
void FUN_0042b740(void);
void FUN_0042c510(void);
void FUN_0042d070(void);
void FUN_0042d700(void);
void FUN_0042e380(void);
void FUN_0042e3e0(void);
void FUN_0042e430(void);
void FUN_0042e510(void);
void FUN_0042e6d0(void);
void FUN_0042f090(void);
void FUN_004312c0(void);
void FUN_00431300(void);
void FUN_00431360(void);
void FUN_00431420(void);
void FUN_004320c0(float param_1);
void FUN_004342c0(void);
void FUN_0044b1a0(void);
void FUN_0044ee00(void);
void FUN_0044fd60(void);
void FUN_0045e0e0(void);
int __fastcall thunk_FUN_004294f0(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0042e6e0



void FUN_0042e6e0(void)



{

  FUN_0042e510();

  FUN_0042d070();

  FUN_0044fd60();

  FUN_004342c0();

  FUN_0042f090();

  if (DAT_006244f8 == 0) {

    FUN_0042e6d0();

    FUN_00431360();

    DAT_006244f8 = 1;

    DAT_00624980 = 1;

    DAT_00624984 = 1;

  }

  else {

    FUN_00431300();

  }

  thunk_FUN_004294f0();

  FUN_0042e3e0();

  FUN_00425070();

  FUN_00413190();

  FUN_00413220();

  FUN_0042c510();

  FUN_0044b1a0();

  FUN_00428fa0();

  _DAT_006243bc = (DAT_006243b8 + -0x6227d4) / 0x1c;

  FUN_0042e430();

  FUN_00427270();

  FUN_0042e380();

  FUN_00402420();

  FUN_0044ee00();

  FUN_0042b740();

  FUN_0042d700();

  FUN_00426260();

  FUN_0045e0e0();

  FUN_00401d40();

  FUN_0044fd60();

  _DAT_006244f4 = 0;

  FUN_004320c0(0x3f800000);

  if (DAT_00636448 != 0) {

    *(undefined4 **)(DAT_00636448 + 0xc) = (undefined4 *)&DAT_004864e8;

  }

  DAT_006244f8 = 0;

  FUN_00431420();

  FUN_004312c0();

  DAT_006244f8 = 1;

  DAT_0057b41c = 0;

  return;

}
