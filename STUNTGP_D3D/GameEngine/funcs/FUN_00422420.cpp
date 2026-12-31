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
extern int DAT_005715d4;
extern int DAT_005717d4;

// Forward declarations for callees
void FUN_00422380(void);
float FUN_00462bb0(void);

// FUNCTION: STUNTGP_D3D 0x00422420
void FUN_00422420(void)



{

  float *pfVar1;

  float *pfVar2;

  float10 fVar3;

  float10 fVar4;

  

  FUN_00422380();

  fVar3 = (float10)FUN_00462bb0();

  pfVar2 = (float *)&DAT_005717d4;

  do {

    fVar4 = (float10)FUN_00462bb0();

    pfVar1 = pfVar2 + 1;

    *pfVar2 = (float)(fVar4 * (float10)(float)((float10)1.0 / fVar3));

    pfVar2 = pfVar1;

  } while ((int)pfVar1 < 0x5719d4);

  fVar3 = (float10)FUN_00462bb0();

  pfVar2 = (float *)&DAT_005715d4;

  do {

    fVar4 = (float10)FUN_00462bb0();

    *pfVar2 = (float)(fVar4 * (float10)(float)((float10)1.0 / fVar3));

    pfVar2 = pfVar2 + 1;

  } while ((int)pfVar2 < 0x5717d4);

  return;

}
