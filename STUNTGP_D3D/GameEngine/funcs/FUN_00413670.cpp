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
extern int DAT_0049a1f8;
extern int DAT_004a34c8;
extern int DAT_004d5bb8;
extern int DAT_0060f094;
extern void * PTR_DAT_00474630;

// Forward declarations for callees
void FUN_004085e0(void);
void __fastcall FUN_00408640(int param_1,float *param_2);
void FUN_00408710(void);
void FUN_0040bde0(void);
void __fastcall FUN_004130d0(int param_1);
void FUN_00413450(void);
void FUN_00413500(void);
void FUN_00414f00(void);
void FUN_004150d0(void);
void FUN_004162c0(void);
void FUN_00417e10(void);
void FUN_00419900(void);
void FUN_0041d180(void);
void FUN_0041d300(void);

// FUNCTION: STUNTGP_D3D 0x00413670
void FUN_00413670(void)



{

  float fVar1;

  undefined4 *puVar2;

  int iVar3;

  float *pfVar4;

  float *pfVar5;

  float *pfVar6;

  float *local_8;

  

  DAT_004d5bb8 = (int)&DAT_0049a1f8;

  PTR_DAT_00474630 = (undefined *)&DAT_0049a1f8;

  FUN_0040bde0();

  puVar2 = (undefined4 *)DAT_004d5bb8;

  ((undefined4 *)DAT_004d5bb8)[0x6eb] = 0;

  puVar2[0x6ec] = 0;

  puVar2[0x6ed] = 0xc63ea000;

  puVar2[0x32e] = 0x420a0000;

  puVar2[0x332] = 0x420a0000;

  puVar2[0x336] = 0x41c40000;

  puVar2[0x33a] = 0x41c40000;

  puVar2[0x8c] = 0x437a0000;

  puVar2[0x8d] = 0x42fd3334;

  puVar2[0x8e] = 0x43340000;

  puVar2[0x88] = 0x447a0000;

  puVar2[0x89] = 0x3f000000;

  puVar2[0x8a] = 0x3f000000;

  puVar2[0x8b] = 0x41f00001;

  FUN_0041d300();

  FUN_00413450();

  FUN_004085e0();

  FUN_00408710();

  FUN_0041d180();

  local_8 = (float *)&DAT_0060f094;

  pfVar4 = (float *)&DAT_004a34c8;

  do {

    pfVar5 = (float *)&DAT_0049a1f8;

    pfVar6 = pfVar4 + -0x6eb;

    for (iVar3 = 0x1dc9; iVar3 != 0; iVar3 = iVar3 + -1) {

      *pfVar6 = *pfVar5;

      pfVar5 = pfVar5 + 1;

      pfVar6 = pfVar6 + 1;

    }

    *pfVar4 = *pfVar4 + 500.0;

    FUN_00408640(0, 0);

    fVar1 = *local_8;

    pfVar4[0x2c1] = local_8[-1];

    pfVar4[0x2c2] = fVar1;

    local_8 = local_8 + 0x19;

    pfVar4 = pfVar4 + 0x1dc9;

  } while ((int)local_8 < 0x60f288);

  FUN_00413500();

  FUN_00417e10();

  FUN_004162c0();

  FUN_00414f00();

  FUN_004150d0();

  FUN_00419900();

  FUN_004130d0(0);

  return;

}
