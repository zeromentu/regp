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
extern int DAT_00482670;
extern int DAT_00570ac0;
extern int DAT_00570ac4;

// Forward declarations for callees
void __fastcall FUN_0041aac0(short *param_1);
void FUN_0046291a(void);

// FUNCTION: STUNTGP_D3D 0x0041ac30
void __fastcall FUN_0041ac30(int param_1)



{

  short *psVar1;

  undefined4 *puVar2;

  float fVar3;

  undefined1 uVar4;

  byte bVar5;

  undefined2 uVar6;

  undefined4 uVar7;

  float *pfVar8;

  int iVar9;

  undefined4 *puVar10;

  uint uVar11;

  short *psVar12;

  float10 fVar13;

  int local_c;

  

  psVar1 = *(short **)(param_1 + 0x7268);

  if ((psVar1 != (short *)0x0) && (*psVar1 == 2)) {

    puVar2 = *(undefined4 **)(psVar1 + 8);

    fVar3 = *(float *)(psVar1 + 4);

    DAT_00570ac0 =(int)( psVar1);

    DAT_00570ac4 =(int)( puVar2);

    fVar13 = (long double)0;

    *(float *)(psVar1 + 4) = (float)fVar13;

    if (fVar3 <= 1e-05) {

      *(undefined1 *)(puVar2 + 9) = 0;

      uVar7 = __ftol(0);

      *puVar2 = uVar7;

      uVar7 = __ftol(0);

      puVar2[1] = uVar7;

      uVar7 = __ftol(0);

      puVar2[2] = uVar7;

      uVar4 = __ftol(0);

      *(undefined1 *)((int)puVar2 + 0x26) = uVar4;

      uVar4 = __ftol(0);

      *(undefined1 *)((int)puVar2 + 0x27) = uVar4;

      uVar4 = __ftol(0);

      *(undefined1 *)(puVar2 + 10) = uVar4;

      uVar4 = __ftol(0);

      *(undefined1 *)((int)puVar2 + 0x29) = uVar4;

      uVar4 = __ftol(0);

      *(undefined1 *)((int)puVar2 + 0x2a) = uVar4;

      uVar4 = __ftol(0);

      *(undefined1 *)((int)puVar2 + 0x2b) = uVar4;

      uVar4 = __ftol(0);

      *(undefined1 *)((int)puVar2 + 0x22) = uVar4;

      uVar6 = __ftol(0);

      uVar4 = *(undefined1 *)(param_1 + 0x1f10);

      *(undefined2 *)(puVar2 + 8) = uVar6;

      *(undefined1 *)((int)puVar2 + 0x23) = uVar4;

      puVar10 = puVar2 + 3;

      local_c = 4;

      do {

        uVar6 = __ftol(0);

        *(undefined2 *)puVar10 = uVar6;

        puVar10 = (undefined4 *)((int)puVar10 + 2);

        local_c = local_c + -1;

      } while (local_c != 0);

      puVar10 = puVar2 + 5;

      local_c = 4;

      do {

        uVar6 = __ftol(0);

        *(undefined2 *)puVar10 = uVar6;

        puVar10 = (undefined4 *)((int)puVar10 + 2);

        local_c = local_c + -1;

      } while (local_c != 0);

      uVar11 = 0;

      do {

        uVar4 = __ftol(0);

        *(undefined1 *)((int)puVar2 + uVar11 + 0x1c) = uVar4;

        uVar11 = uVar11 + 1;

      } while (uVar11 < 4);

      if ((*(float *)(param_1 + 0x2364) == 0.0) && (*(int *)(param_1 + 0x236c) == 0)) {

        *(undefined1 *)((int)puVar2 + 0x25) = 0;

      }

      else {

        if ((*(int *)(param_1 + 0x2368) != 0) ||

           ((*(int *)(param_1 + 0x236c) != 0 &&

            (*(float *)(param_1 + 0x2364) <= *(float *)(param_1 + 0x2360))))) {

          uVar11 = __ftol(0);

          if (0x7f < uVar11) {

            uVar11 = 0x7f;

          }

        }

        else {

          uVar11 = __ftol(0);

          if (0x7f < uVar11) {

            uVar11 = 0x7f;

          }

          uVar11 = (uint)(byte)((byte)uVar11 | 0x80);

        }

        *(char *)((int)puVar2 + 0x25) = (char)uVar11;

      }

      if (*(int *)(param_1 + 0x2250) == 1) {

        *(byte *)(puVar2 + 9) = *(byte *)(puVar2 + 9) | 2;

      }

      if (*(int *)(param_1 + 0x22bc) == 1) {

        *(byte *)(puVar2 + 9) = *(byte *)(puVar2 + 9) | 4;

      }

      if (*(int *)(param_1 + 0x22c0) == 1) {

        *(byte *)(puVar2 + 9) = *(byte *)(puVar2 + 9) | 8;

      }

      if (*(char *)(param_1 + 0x22b3) != '\0') {

        *(byte *)(puVar2 + 9) = *(byte *)(puVar2 + 9) | 0x10;

      }

      uVar11 = 0;

      pfVar8 = (float *)(param_1 + 0x2060);

      iVar9 = 4;

      do {

        if (DAT_00482670 * *(float *)(param_1 + 0x2618) * 3.0 < *pfVar8) {

          uVar11 = uVar11 + 1;

        }

        pfVar8 = pfVar8 + 0x26;

        iVar9 = iVar9 + -1;

      } while (iVar9 != 0);

      if (1 < uVar11) {

        *(byte *)(puVar2 + 9) = *(byte *)(puVar2 + 9) | 0x20;

      }

      psVar1 =(short *)( DAT_00570ac0);

      iVar9 = *(int *)(param_1 + 0x2058);

      bVar5 = 0;

      if (iVar9 == 2) {

        bVar5 = 0x40;

      }

      else if (iVar9 == 3) {

        bVar5 = 0x80;

      }

      else if (iVar9 == 4) {

        bVar5 = 0xc0;

      }

      *(byte *)(puVar2 + 9) = *(byte *)(puVar2 + 9) | bVar5;

      iVar9 = *(int *)(psVar1 + 8);

      psVar12 = (short *)(iVar9 + 0x2c);

      *(short **)(psVar1 + 8) = psVar12;

      *(undefined1 *)(iVar9 + 0x50) = 1;

      if (psVar1 + 0xce80 <= psVar12) {

        FUN_0041aac0(0);

      }

    }

  }

  return;

}
