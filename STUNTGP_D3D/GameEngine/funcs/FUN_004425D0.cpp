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
extern char * PTR_DAT_004722d0;
extern int DAT_0061299c;

// Forward declarations for callees
void FUN_00401b00(void);
void FUN_00402e90(void);
void FUN_0042e420(void);
void FUN_0042e870(void);
void __fastcall FUN_00431830(uint param_1);
void FUN_00432f60(void);
void FUN_00433f40(void);
void FUN_00442500(void);
void FUN_00442520(void);
void FUN_00442590(void);
void FUN_00442a00(void);
void FUN_00442a20(void);
void FUN_0044ae40(void);

// FUNCTION: STUNTGP_D3D 0x004425d0
void FUN_004425d0(void)



{

  if ((DAT_0061299c == 0) || (*(int *)PTR_DAT_004722d0 != 0)) {

    FUN_00402e90();

    FUN_00442500();

    FUN_0042e870();

    FUN_00433f40();

    FUN_0042e420();

    FUN_00442a00();

    FUN_0044ae40();

    FUN_00442a20();

    FUN_00401b00();

    FUN_00432f60();

    FUN_00431830(0);

    return;

  }

  if (*(int *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x76a0) == 1) {

    FUN_00442520();

    return;

  }

  FUN_00442590();

  return;

}
