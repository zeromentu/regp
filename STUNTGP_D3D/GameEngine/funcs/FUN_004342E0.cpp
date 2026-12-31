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
extern int DAT_005da234;
extern int DAT_005da238;
extern int DAT_005da23c;
extern int DAT_005da240;
extern int DAT_005da24c;
extern int DAT_005da250;
extern int DAT_005da254;
extern int DAT_005da258;
extern int DAT_005da25c;

// FUNCTION: STUNTGP_D3D 0x004342e0
void __fastcall FUN_004342e0(int param_1)



{

  short *psVar1;

  byte *pbVar2;

  short sVar3;

  int iVar4;

  undefined1 *puVar5;

  int iVar6;

  undefined2 *puVar7;

  undefined4 *puVar8;

  undefined4 *puVar9;

  int local_8;

  

  iVar6 = DAT_005da25c;

  puVar5 =(unsigned char *)( DAT_005da24c);

  iVar4 = DAT_005da238;

  if (DAT_005da24c < (int)((undefined1 *)(DAT_005da234 + 0x1000U))) {

    sVar3 = *(short *)(param_1 + 0x2c);

    *(short *)(DAT_005da25c + 0x24) = *(short *)(DAT_005da25c + 0x24) + 1;

    psVar1 = (short *)(iVar6 + 0x26);

    *psVar1 = *psVar1 + sVar3;

    psVar1 = (short *)(iVar6 + 0x28);

    *psVar1 = *psVar1 + sVar3;

    *(float *)DAT_005da24c = *(undefined1 *)(param_1 + 0x2c);

    pbVar2 =(unsigned char *)( DAT_005da24c + 3);

    DAT_005da24c = DAT_005da24c + 8;

    *pbVar2 = *(byte *)(param_1 + 0x24) | 0x80;

    puVar5[1] = *(undefined1 *)(param_1 + 0x20);

    puVar5[2] = *(undefined1 *)(param_1 + 0x28);

    *(short *)(puVar5 + 6) = (short)((int)DAT_005da250 - iVar4 >> 1);

    local_8 = *(int *)(param_1 + 0x2c);

    if (local_8 != 0) {

      puVar8 = (undefined4 *)(param_1 + 0x48);

      puVar9 =(unsigned int *)( DAT_005da254);

      do {

        *(short *)(DAT_005da258 + 2) = (short)((int)puVar9 - DAT_005da23c >> 4);

        *(float *)DAT_005da258 = puVar8[-2];

        ((int *)DAT_005da258)[1] = puVar8[-1];

        ((int *)DAT_005da258)[3] = *puVar8;

        DAT_005da254 =(int)( puVar9 + 4);

        *puVar9 = puVar8[-6];

        puVar9[1] = puVar8[-5];

        puVar9[2] = puVar8[-4];

        iVar4 = DAT_005da240;

        puVar9[3] = puVar8[-3];

        puVar7 =(unsigned short *)( DAT_005da250 + 1);

        *(float *)DAT_005da250 = (short)((int)DAT_005da258 - iVar4 >> 4);

        DAT_005da250 =(int)( puVar7);

        DAT_005da258 = DAT_005da258 + 4;

        local_8 = local_8 + -1;

        puVar8 = puVar8 + 7;

        puVar9 =(unsigned int *)( DAT_005da254);

      } while (local_8 != 0);

    }

  }

  return;

}
