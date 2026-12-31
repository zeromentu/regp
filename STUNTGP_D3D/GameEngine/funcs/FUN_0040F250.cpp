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
extern int DAT_004d5bb8;

// Forward declarations for callees
int FUN_0044ee50(void);
void __fastcall FUN_0044ef40(int param_1,float *param_2);
int FUN_0044f640(int);
int FUN_0044f720(int);

// FUNCTION: STUNTGP_D3D 0x0040f250
void FUN_0040f250(void)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  float fVar7;

  float fVar8;

  float fVar9;

  float fVar10;

  float fVar11;

  float fVar12;

  float fVar13;

  float fVar14;

  float fVar15;

  float fVar16;

  float fVar17;

  

  fVar1 = *(float *)(DAT_004d5bb8 + 0x1ce4);

  fVar2 = *(float *)(DAT_004d5bb8 + 0x1cb4);

  fVar3 = *(float *)(DAT_004d5bb8 + 0x1ce0);

  fVar4 = *(float *)(DAT_004d5bb8 + 0x1cb0);

  fVar5 = *(float *)(DAT_004d5bb8 + 0x1cdc);

  fVar6 = *(float *)(DAT_004d5bb8 + 0x1cac);

  fVar7 = *(float *)(DAT_004d5bb8 + 0x261c);

  fVar8 = *(float *)(DAT_004d5bb8 + 0x230);

  fVar9 = *(float *)(DAT_004d5bb8 + 0x1cc4);

  fVar10 = *(float *)(DAT_004d5bb8 + 0x1cb4);

  fVar11 = *(float *)(DAT_004d5bb8 + 0x1cc0);

  fVar12 = *(float *)(DAT_004d5bb8 + 0x1cb0);

  fVar13 = *(float *)(DAT_004d5bb8 + 0x1cbc);

  fVar14 = *(float *)(DAT_004d5bb8 + 0x1cac);

  fVar15 = *(float *)(DAT_004d5bb8 + 0x261c);

  fVar16 = *(float *)(DAT_004d5bb8 + 0x238);

  fVar17 = *(float *)(DAT_004d5bb8 + 0x234);

  FUN_0044ee50();

  FUN_0044f640(-(((fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2) * fVar7) / fVar8));

  FUN_0044f720(((fVar13 * fVar14 + fVar11 * fVar12 + fVar9 * fVar10) * fVar15) /

               ((fVar16 + fVar17) * 0.5));

  FUN_0044ef40(0, 0);

  FUN_0044ef40(0, 0);

  return;

}
