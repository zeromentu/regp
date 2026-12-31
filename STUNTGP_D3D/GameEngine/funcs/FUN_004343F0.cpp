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
extern char * PTR_DAT_004722d0;
extern int DAT_00478914;
extern int DAT_005da234;
extern int DAT_005da238;
extern int DAT_005da23c;
extern int DAT_005da240;
extern int DAT_005da24c;
extern int DAT_005da250;
extern int DAT_005da254;
extern int DAT_005da258;
extern int DAT_005da25c;

// Forward declarations for callees
int FUN_004280a0(void);

// FUNCTION: STUNTGP_D3D 0x004343f0
void __fastcall FUN_004343f0(float *param_1)



{

  short *psVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  float fVar7;

  float fVar8;

  float fVar9;

  float fVar10;

  undefined1 uVar11;

  undefined1 uVar12;

  float *pfVar13;

  float fVar14;

  float fVar15;

  float fVar16;

  int iVar17;

  undefined2 *puVar18;

  int iVar19;

  float *pfVar20;

  float *pfVar21;

  float *pfVar22;

  int local_10;

  float *local_c;

  int local_8;

  

  if (DAT_005da24c < (int)((undefined1 *)(DAT_005da234 + 0x1000))) {

    iVar19 = FUN_004280a0();

    iVar17 = DAT_005da25c;

    if (iVar19 != 1) {

      uVar11 = *(undefined1 *)(param_1 + 8);

      *(short *)(DAT_005da25c + 0x24) = *(short *)(DAT_005da25c + 0x24) + 1;

      psVar1 = (short *)(iVar17 + 0x26);

      *psVar1 = *psVar1 + 4;

      psVar1 = (short *)(iVar17 + 0x28);

      *psVar1 = *psVar1 + 4;

      pfVar22 =(float *)( DAT_005da254);

      *(float *)DAT_005da24c = 4;

      ((int *)DAT_005da24c)[3] = *(byte *)(param_1 + 9) | 0x80;

      uVar12 = *(undefined1 *)(param_1 + 10);

      ((int *)DAT_005da24c)[1] = uVar11;

      puVar18 =(unsigned short *)( DAT_005da250);

      ((int *)DAT_005da24c)[2] = uVar12;

      *(short *)(DAT_005da24c + 6) = (short)((int)puVar18 - DAT_005da238 >> 1);

      local_c = param_1 + 0x12;

      pfVar13 = *(float **)(PTR_DAT_004722d0 + 0x50);

      local_8 = (int)pfVar22 - DAT_005da23c >> 4;

      local_10 = 4;

      pfVar20 = (float *)&DAT_00478914;

      pfVar21 =(float *)( DAT_005da258);

      DAT_005da24c = DAT_005da24c + 8;

      while( true ) {

        fVar14 = pfVar20[-1] * param_1[4];

        fVar16 = param_1[5] * *pfVar20;

        fVar15 = pfVar20[1] * param_1[6];

        *(short *)(pfVar21 + 2) = (short)local_8;

        fVar2 = *pfVar13;

        fVar3 = pfVar13[8];

        pfVar21[3] = *local_c;

        fVar4 = pfVar13[4];

        *pfVar21 = pfVar20[3];

        pfVar21[1] = pfVar20[4];

        iVar17 = DAT_005da240;

        fVar5 = pfVar13[1];

        fVar6 = pfVar13[9];

        fVar7 = pfVar13[5];

        fVar8 = pfVar13[10];

        fVar9 = pfVar13[6];

        fVar10 = pfVar13[2];

        *pfVar22 = fVar16 * fVar4 + fVar15 * fVar3 + fVar14 * fVar2 + *param_1;

        pfVar22[1] = fVar16 * fVar7 + fVar15 * fVar6 + fVar14 * fVar5 + param_1[1];

        pfVar22[2] = fVar14 * fVar10 + fVar16 * fVar9 + fVar15 * fVar8 + param_1[2];

        DAT_005da258 =(int)( pfVar21 + 4);

        *(float *)DAT_005da250 = (short)((int)pfVar21 - iVar17 >> 4);

        DAT_005da250 = DAT_005da250 + 1;

        local_8 = local_8 + 1;

        local_c = local_c + 7;

        pfVar22 =(float *)( DAT_005da254 + 4);

        local_10 = local_10 + -1;

        DAT_005da254 =(int)( pfVar22);

        if (local_10 == 0) break;

        pfVar20 = pfVar20 + 7;

        pfVar21 =(float *)( DAT_005da258);

      }

    }

  }

  return;

}
