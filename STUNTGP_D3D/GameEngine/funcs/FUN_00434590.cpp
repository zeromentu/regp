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
extern int _DAT_005da1e0;
extern int _DAT_005da1e4;
extern int _DAT_005da1e8;
extern int _DAT_005da1f0;
extern int _DAT_005da1f4;
extern int _DAT_005da1f8;
extern int _DAT_005da1fc;
extern int _DAT_005da200;
extern int _DAT_005da204;
extern int _DAT_005da208;
extern unsigned int DAT_00478920;

// Forward declarations for callees
int FUN_004280a0(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00434590



void __fastcall FUN_00434590(byte *param_1)



{

  short *psVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  float fVar7;

  byte bVar8;

  byte bVar9;

  float *pfVar10;

  float fVar11;

  float fVar12;

  float fVar13;

  undefined2 *puVar14;

  float *pfVar15;

  int iVar16;

  float *pfVar17;

  int iVar18;

  int local_c;

  undefined4 *local_8;

  

  if (DAT_005da24c < (int)((undefined1 *)(DAT_005da234 + 0x1000))) {

    iVar16 = FUN_004280a0();

    iVar18 = DAT_005da25c;

    if (iVar16 != 1) {

      bVar8 = param_1[4];

      *(short *)(DAT_005da25c + 0x24) = *(short *)(DAT_005da25c + 0x24) + 1;

      psVar1 = (short *)(iVar18 + 0x26);

      *psVar1 = *psVar1 + 4;

      psVar1 = (short *)(iVar18 + 0x28);

      *psVar1 = *psVar1 + 4;

      fVar2 = _DAT_005da208;

      *(float *)DAT_005da24c = 4;

      ((int *)DAT_005da24c)[3] = *param_1 | 0x80;

      bVar9 = param_1[6];

      ((int *)DAT_005da24c)[1] = bVar8;

      puVar14 =(unsigned short *)( DAT_005da250);

      ((int *)DAT_005da24c)[2] = bVar9;

      *(short *)(DAT_005da24c + 6) = (short)((int)puVar14 - DAT_005da238 >> 1);

      _DAT_005da1f0 = *(float *)(param_1 + 0x48);

      _DAT_005da1f4 = *(float *)(param_1 + 0x4c);

      DAT_005da24c = DAT_005da24c + 8;

      _DAT_005da1f8 = *(float *)(param_1 + 0x50);

      _DAT_005da1fc = *(undefined4 *)(param_1 + 0x54);

      _DAT_005da1e0 = fVar2 * _DAT_005da1f4 - _DAT_005da204 * _DAT_005da1f8;

      pfVar10 = *(float **)(PTR_DAT_004722d0 + 0x50);

      local_c = (int)DAT_005da254 - DAT_005da23c >> 4;

      local_8 = &DAT_00478920;

      pfVar17 = (float *)&DAT_00478914;

      _DAT_005da1e4 = _DAT_005da200 * _DAT_005da1f8 - _DAT_005da1f0 * _DAT_005da208;

      _DAT_005da1e8 = _DAT_005da1f0 * _DAT_005da204 - _DAT_005da200 * _DAT_005da1f4;

      do {

        pfVar15 =(float *)( DAT_005da254);

        fVar6 = _DAT_005da200;

        fVar2 = pfVar17[-1] * *(float *)(param_1 + 0x28);

        fVar3 = *(float *)(param_1 + 0x2c) * *pfVar17;

        fVar5 = pfVar17[1] * *(float *)(param_1 + 0x30);

        *(short *)(DAT_005da258 + 2) = (short)local_c;

        fVar4 = _DAT_005da1f0 * fVar3;

        ((int *)DAT_005da258)[3] = *(undefined4 *)(param_1 + 8);

        fVar11 = _DAT_005da1e0 * fVar2;

        *(float *)DAT_005da258 = *local_8;

        fVar11 = fVar11 + fVar4 + fVar6 * fVar5;

        ((int *)DAT_005da258)[1] = local_8[1];

        iVar18 = DAT_005da240;

        fVar13 = _DAT_005da1f4 * fVar3 + _DAT_005da1e4 * fVar2 + _DAT_005da204 * fVar5;

        fVar12 = _DAT_005da1f8 * fVar3 + _DAT_005da208 * fVar5 + _DAT_005da1e8 * fVar2;

        fVar2 = pfVar10[1];

        fVar3 = pfVar10[9];

        fVar4 = pfVar10[5];

        fVar5 = pfVar10[2];

        fVar6 = pfVar10[10];

        fVar7 = pfVar10[6];

        *pfVar15 = fVar11 * *pfVar10 + fVar13 * pfVar10[4] + fVar12 * pfVar10[8] +

                   *(float *)(param_1 + 0x18);

        pfVar15[1] = fVar13 * fVar4 + fVar12 * fVar3 + fVar11 * fVar2 + *(float *)(param_1 + 0x1c);

        pfVar15[2] = fVar13 * fVar7 + fVar12 * fVar6 + fVar11 * fVar5 + *(float *)(param_1 + 0x20);

        iVar18 = (int)DAT_005da258 - iVar18;

        pfVar17 = pfVar17 + 7;

        DAT_005da258 = DAT_005da258 + 4;

        *(float *)DAT_005da250 = (short)(iVar18 >> 4);

        local_c = local_c + 1;

        DAT_005da250 = DAT_005da250 + 1;

        DAT_005da254 = DAT_005da254 + 4;

        local_8 = local_8 + 7;

      } while ((int)pfVar17 < 0x478984);

    }

  }

  return;

}
