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
extern int DAT_004d5b20;
extern int DAT_0060d61c;
extern int DAT_00612be8;

// Forward declarations for callees
void FUN_00401de0(void);
void FUN_0040a2f0(void);
void FUN_0040d500(void);
void FUN_0040e050(void);
void FUN_00413670(void);
void FUN_004199a0(void);
void FUN_00422420(void);
void __fastcall FUN_00424c30(int param_1);
void FUN_0042e6e0(void);
void FUN_0042ea80(void);
void FUN_0043d0b0(void);
void FUN_0043d1b0(void);
void FUN_0043d1d0(void);
void FUN_00442100(void);
void FUN_00443d70(void);
void FUN_004457e0(void);
void FUN_00445f80(void);
void FUN_00445fa0(void);
void FUN_004469f0(void);
void FUN_0045f9d0(void);
void FUN_00460c90(void);
void FUN_00460dd0(void);

// FUNCTION: STUNTGP_D3D 0x00442030
void FUN_00442030(void)



{

  DAT_004d5b20 = 0;

  FUN_0045f9d0();

  FUN_00460dd0();

  FUN_00460c90();

  FUN_00445fa0();

  FUN_0042ea80();

  FUN_0042e6e0();

  FUN_00443d70();

  FUN_004457e0();

  if (DAT_00612be8 == 1) {

    FUN_00445f80();

    FUN_004469f0();

    FUN_0040e050();

    FUN_0040a2f0();

    FUN_00401de0();

    FUN_00413670();

    FUN_00422420();

    FUN_004199a0();

    FUN_0040d500();

  }

  if (DAT_00612be8 == 2) {

    FUN_00424c30(0);

    if (DAT_0060d61c == 0) {

      DAT_0060d61c = 1;

      FUN_0043d0b0();

    }

    else {

      FUN_0043d1d0();

    }

  }

  if (DAT_00612be8 == 1) {

    FUN_0043d1b0();

  }

  FUN_00442100();

  return;

}
