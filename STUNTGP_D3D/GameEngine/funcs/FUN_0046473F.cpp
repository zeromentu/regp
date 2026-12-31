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
extern int DAT_004705a8;
extern void * PTR_DAT_004959f8;
extern void * PTR_DAT_004959fc;
extern void * PTR_DAT_00495db0;

// Forward declarations for callees
int FUN_00464e80(int, int, int);
int FUN_00464eb5(int, int, int, int);
int FUN_00464ee6(int, int, int, int);
int FUN_00464f1e(int);
int FUN_00464f2b(int);
int FUN_00464f3b(void);
int FUN_0046b581(int, int);
int FUN_004959e0(void);
int FUN_004959e4(void);
int FUN_004959ec(void);

extern void *PTR_FUN_004959e0;
extern void *PTR_FUN_004959ec;
extern void *PTR_FUN_004959e4;
#define CONCAT44(a,b) ((((unsigned __int64)(a)) << 32) | (b))
extern int __aullrem();
extern int __aulldiv();

// FUNCTION: STUNTGP_D3D 0x0046473f
int FUN_0046473f(undefined4 param_1,byte *param_2,undefined4 *param_3)



{

  byte *pbVar1;

  short sVar2;

  uint uVar3;

  undefined4 uVar4;

  undefined1 *puVar5;

  short *psVar6;

  int *piVar7;

  int iVar8;

  byte bVar9;

  int iVar10;

  ulonglong uVar11;

  longlong lVar12;

  undefined1 local_24c [511];

  undefined1 local_4d;

  undefined4 local_4c;

  undefined4 local_48;

  int local_44;

  int local_40;

  undefined1 local_3c [4];

  undefined4 local_38;

  int local_34;

  int local_30;

  int local_2c;

  int local_28;

  int local_24;

  int local_20;

  undefined1 local_1a;

  char local_19;

  int local_18;

  int local_14;

  undefined1 *local_10;

  short *local_c;

  uint local_8;

  

  local_34 = 0;

  bVar9 = *param_2;

  local_10 = (undefined1 *)0x0;

  local_18 = 0;

  if (bVar9 != 0) {

    pbVar1 = param_2;

    while (param_2 = pbVar1 + 1, -1 < local_18) {

      if (((char)bVar9 < ' ') || ('x' < (char)bVar9)) {

        uVar3 = 0;

      }

      else {

        uVar3 = (byte)"GAIsProcessorFeaturePresent"[(char)bVar9 + 0x1a] & 0xf;

      }

      local_34 = (int)(char)(&DAT_004705a8)[uVar3 * 8 + local_34] >> 4;

      switch(local_34) {

      case 0:

switchD_004647ad_caseD_0:

        local_28 = 0;

        if ((((char *)PTR_DAT_00495db0)[(uint)bVar9 * 2 + 1] & 0x80) != 0) {

          FUN_00464e80((int)(char)bVar9,param_1,(int)(&local_18));

          bVar9 = *param_2;

          param_2 = pbVar1 + 2;

        }

        FUN_00464e80((int)(char)bVar9,param_1,(int)(&local_18));

        break;

      case 1:

        local_14 = -1;

        local_38 = 0;

        local_2c = 0;

        local_24 = 0;

        local_20 = 0;

        local_8 = 0;

        local_28 = 0;

        break;

      case 2:

        if (bVar9 == 0x20) {

          local_8 = local_8 | 2;

        }

        else if (bVar9 == 0x23) {

          local_8 = local_8 | 0x80;

        }

        else if (bVar9 == 0x2b) {

          local_8 = local_8 | 1;

        }

        else if (bVar9 == 0x2d) {

          local_8 = local_8 | 4;

        }

        else if (bVar9 == 0x30) {

          local_8 = local_8 | 8;

        }

        break;

      case 3:

        if (bVar9 == 0x2a) {

          local_24 = FUN_00464f1e((int)(&param_3));

          if (local_24 < 0) {

            local_8 = local_8 | 4;

            local_24 = -local_24;

          }

        }

        else {

          local_24 = (char)bVar9 + -0x30 + local_24 * 10;

        }

        break;

      case 4:

        local_14 = 0;

        break;

      case 5:

        if (bVar9 == 0x2a) {

          local_14 = FUN_00464f1e((int)(&param_3));

          if (local_14 < 0) {

            local_14 = -1;

          }

        }

        else {

          local_14 = (char)bVar9 + -0x30 + local_14 * 10;

        }

        break;

      case 6:

        if (bVar9 == 0x49) {

          if ((*param_2 != 0x36) || (pbVar1[2] != 0x34)) {

            local_34 = 0;

            goto switchD_004647ad_caseD_0;

          }

          param_2 = pbVar1 + 3;

          local_8 = local_8 | 0x8000;

        }

        else if (bVar9 == 0x68) {

          local_8 = local_8 | 0x20;

        }

        else if (bVar9 == 0x6c) {

          local_8 = local_8 | 0x10;

        }

        else if (bVar9 == 0x77) {

          local_8 = local_8 | 0x800;

        }

        break;

      case 7:

        psVar6 = local_c;

        if ((char)bVar9 < 'h') {

          if ('d' < (char)bVar9) {

LAB_004649cd:

            local_8 = local_8 | 0x40;

            psVar6 = (short *)local_24c;

            if (local_14 < 0) {

              local_14 = 6;

            }

            else if ((local_14 == 0) && (bVar9 == 0x67)) {

              local_14 = 1;

            }

            local_4c = *param_3;

            local_48 = param_3[1];

            param_3 = param_3 + 2;

            local_c = psVar6;

            (*(code *)PTR_FUN_004959e0)(&local_4c,local_24c,(int)(char)bVar9,local_14,local_38);

            uVar3 = local_8 & 0x80;

            if ((uVar3 != 0) && (local_14 == 0)) {

              (*(code *)PTR_FUN_004959ec)(local_24c);

            }

            if ((bVar9 == 0x67) && (uVar3 == 0)) {

              (*(code *)PTR_FUN_004959e4)(local_24c);

            }

            if (local_24c[0] == '-') {

              local_8 = local_8 | 0x100;

              psVar6 = (short *)(local_24c + 1);

              local_c = psVar6;

            }

LAB_00464b3f:

            puVar5 = (undefined1 *)_strlen((char *)psVar6);

            goto LAB_00464d46;

          }

          if ((char)bVar9 < 'Y') {

            if (bVar9 == 0x58) {

LAB_00464bbe:

              local_30 = 7;

LAB_00464bc5:

              local_10 = (undefined1 *)0x10;

              if ((local_8 & 0x80) != 0) {

                local_1a = 0x30;

                local_19 = (char)local_30 + 'Q';

                local_20 = 2;

              }

              goto LAB_00464c2f;

            }

            if (bVar9 == 0x43) {

              if ((local_8 & 0x830) == 0) {

                local_8 = local_8 | 0x800;

              }

              goto LAB_004649fa;

            }

            if ((bVar9 != 0x45) && (bVar9 != 0x47)) {

              if (bVar9 == 0x53) {

                if ((local_8 & 0x830) == 0) {

                  local_8 = local_8 | 0x800;

                }

                goto LAB_0046496c;

              }

              goto LAB_00464d49;

            }

            local_38 = 1;

            bVar9 = bVar9 + 0x20;

            goto LAB_004649cd;

          }

          if (bVar9 == 0x5a) {

            psVar6 = (short *)FUN_00464f1e((int)(&param_3));

            if ((psVar6 != (short *)0x0) &&

               (local_c = *(short **)(psVar6 + 2), local_c != (short *)0x0)) {

              if ((local_8 & 0x800) == 0) {

                local_28 = 0;

                puVar5 = (undefined1 *)(int)*psVar6;

                goto LAB_00464d46;

              }

              local_10 = (undefined1 *)((uint)(int)*psVar6 >> 1);

              local_28 = 1;

              psVar6 = local_c;

              goto LAB_00464d49;

            }

            local_c = (short *)PTR_DAT_004959f8;

            psVar6 = (short *)PTR_DAT_004959f8;

            goto LAB_00464b3f;

          }

          if (bVar9 == 99) {

LAB_004649fa:

            if ((local_8 & 0x810) == 0) {

              local_24c[0] = FUN_00464f1e((int)(&param_3));

              local_10 = (undefined1 *)0x1;

            }

            else {

              uVar4 = FUN_00464f3b();

              local_10 = (undefined1 *)FUN_0046b581((int)(local_24c),uVar4);

              if ((int)local_10 < 0) {

                local_2c = 1;

              }

            }

            psVar6 = (short *)local_24c;

          }

          else if (bVar9 == 100) goto LAB_00464c24;

        }

        else {

          if (bVar9 == 0x69) {

LAB_00464c24:

            local_8 = local_8 | 0x40;

LAB_00464c28:

            local_10 = (undefined1 *)0xa;

LAB_00464c2f:

            if ((local_8 & 0x8000) == 0) {

              if ((local_8 & 0x20) == 0) {

                if ((local_8 & 0x40) == 0) {

                  uVar3 = FUN_00464f1e((int)(&param_3));

                  uVar11 = (ulonglong)uVar3;

                  goto LAB_00464c82;

                }

                uVar3 = FUN_00464f1e((int)(&param_3));

              }

              else if ((local_8 & 0x40) == 0) {

                uVar3 = FUN_00464f1e((int)(&param_3));

                uVar3 = uVar3 & 0xffff;

              }

              else {

                sVar2 = FUN_00464f1e((int)(&param_3));

                uVar3 = (uint)sVar2;

              }

              uVar11 = (ulonglong)(int)uVar3;

            }

            else {

              uVar11 = FUN_00464f2b((int)(&param_3));

            }

LAB_00464c82:

            if ((((local_8 & 0x40) != 0) && ((longlong)uVar11 < 0x100000000)) &&

               ((longlong)uVar11 < 0)) {

              uVar11 = CONCAT44(-((int)(uVar11 >> 0x20) + (uint)((int)uVar11 != 0)),-(int)uVar11);

              local_8 = local_8 | 0x100;

            }

            iVar10 = (int)(uVar11 >> 0x20);

            if ((local_8 & 0x8000) == 0) {

              iVar10 = 0;

            }

            lVar12 = CONCAT44(iVar10,(int)uVar11);

            if (local_14 < 0) {

              local_14 = 1;

            }

            else {

              local_8 = local_8 & 0xfffffff7;

            }

            if ((int)uVar11 == 0 && iVar10 == 0) {

              local_20 = 0;

            }

            local_c = (short *)&local_4d;

            while ((iVar10 = local_14 + -1, 0 < local_14 || (lVar12 != 0))) {

              local_40 = (int)local_10 >> 0x1f;

              local_44 = (int)local_10;

              local_14 = iVar10;

              iVar10 = __aullrem();

              iVar10 = iVar10 + 0x30;

              lVar12 = __aulldiv();

              if (0x39 < iVar10) {

                iVar10 = iVar10 + local_30;

              }

              psVar6 = (short *)((int)local_c + -1);

              *(char *)local_c = (char)iVar10;

              local_c = psVar6;

            }

            local_10 = local_24c + -(int)local_c + 0x1ff;

            psVar6 = (short *)((int)local_c + 1);

            local_14 = iVar10;

            if ((local_8 & 0x200) == 0) goto LAB_00464d49;

            if (*(char *)psVar6 == '0') {

              if (local_10 != (undefined1 *)0x0) goto LAB_00464d49;

            }

            puVar5 = local_24c + -(int)local_c + 0x200;

            *(char *)local_c = '0';

          }

          else {

            if (bVar9 == 0x6e) {

              piVar7 = (int *)FUN_00464f1e((int)(&param_3));

              if ((local_8 & 0x20) == 0) {

                *piVar7 = local_18;

              }

              else {

                *(undefined2 *)piVar7 = (undefined2)local_18;

              }

              local_2c = 1;

              break;

            }

            if (bVar9 == 0x6f) {

              local_10 = (undefined1 *)0x8;

              if ((local_8 & 0x80) != 0) {

                local_8 = local_8 | 0x200;

              }

              goto LAB_00464c2f;

            }

            if (bVar9 == 0x70) {

              local_14 = 8;

              goto LAB_00464bbe;

            }

            if (bVar9 != 0x73) {

              if (bVar9 != 0x75) {

                if (bVar9 != 0x78) goto LAB_00464d49;

                local_30 = 0x27;

                goto LAB_00464bc5;

              }

              goto LAB_00464c28;

            }

LAB_0046496c:

            iVar10 = local_14;

            if (local_14 == -1) {

              iVar10 = 0x7fffffff;

            }

            local_c = (short *)FUN_00464f1e((int)(&param_3));

            if ((local_8 & 0x810) == 0) {

              if (local_c == (short *)0x0) {

                local_c = (short *)PTR_DAT_004959f8;

              }

              for (psVar6 = local_c; (iVar10 != 0 && ((char)*psVar6 != '\0'));

                  psVar6 = (short *)((int)psVar6 + 1)) {

                iVar10 = iVar10 + -1;

              }

              puVar5 = (undefined1 *)((int)psVar6 - (int)local_c);

            }

            else {

              if (local_c == (short *)0x0) {

                local_c = (short *)PTR_DAT_004959fc;

              }

              local_28 = 1;

              for (psVar6 = local_c; (iVar10 != 0 && (*psVar6 != 0)); psVar6 = psVar6 + 1) {

                iVar10 = iVar10 + -1;

              }

              puVar5 = (undefined1 *)((int)psVar6 - (int)local_c >> 1);

            }

          }

LAB_00464d46:

          local_10 = puVar5;

          psVar6 = local_c;

        }

LAB_00464d49:

        local_c = psVar6;

        uVar3 = local_8;

        if (local_2c == 0) {

          if ((local_8 & 0x40) != 0) {

            if ((local_8 & 0x100) == 0) {

              if ((local_8 & 1) == 0) {

                if ((local_8 & 2) == 0) goto LAB_00464d81;

                local_1a = 0x20;

              }

              else {

                local_1a = 0x2b;

              }

            }

            else {

              local_1a = 0x2d;

            }

            local_20 = 1;

          }

LAB_00464d81:

          iVar10 = (local_24 - local_20) - (int)local_10;

          if ((local_8 & 0xc) == 0) {

            FUN_00464eb5(0x20,iVar10,param_1,(int)(&local_18));

          }

          FUN_00464ee6((int)(&local_1a),local_20,param_1,(int)(&local_18));

          if (((uVar3 & 8) != 0) && ((uVar3 & 4) == 0)) {

            FUN_00464eb5(0x30,iVar10,param_1,(int)(&local_18));

          }

          if ((local_28 == 0) || ((int)local_10 < 1)) {

            FUN_00464ee6((int)(local_c),(int)(local_10),param_1,(int)(&local_18));

          }

          else {

            puVar5 = local_10;

            psVar6 = local_c;

            do {

              puVar5 = puVar5 + -1;

              sVar2 = *psVar6;

              psVar6 = psVar6 + 1;

              iVar8 = FUN_0046b581((int)(local_3c),sVar2);

              if (iVar8 < 1) break;

              FUN_00464ee6((int)(local_3c),iVar8,param_1,(int)(&local_18));

            } while (puVar5 != (undefined1 *)0x0);

          }

          if ((local_8 & 4) != 0) {

            FUN_00464eb5(0x20,iVar10,param_1,(int)(&local_18));

          }

        }

      }

      bVar9 = *param_2;

      if (bVar9 == 0) {

        return local_18;

      }

      pbVar1 = param_2;

    }

  }

  return local_18;

}
