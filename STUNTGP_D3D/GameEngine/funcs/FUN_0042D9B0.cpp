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
extern int DAT_0062447c;
extern int DAT_006244a0;
extern int DAT_0062452c;
extern unsigned int DAT_00624534;

// Forward declarations for callees
void FUN_0042d870(void);

// FUNCTION: STUNTGP_D3D 0x0042d9b0
void FUN_0042d9b0(void)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  undefined *puVar5;

  int *piVar6;

  int iVar7;

  undefined4 *puVar8;

  int local_10;

  uint local_c;

  

  FUN_0042d870();

  puVar5 = PTR_DAT_004722d0;

  puVar8 = &DAT_00624534;

  DAT_0062452c = 0;

  local_c = 0;

  piVar6 =(int *)( DAT_0062447c);

  if (DAT_006244a0 != 0) {

    do {

      if (*piVar6 != 0) {

        if (piVar6[1] == 0) {

          fVar2 = (float)piVar6[4] - *(float *)(puVar5 + 8);

          fVar3 = (float)piVar6[5] - *(float *)(puVar5 + 0xc);

          piVar6[8] = (int)fVar2;

          fVar4 = (float)piVar6[6] - *(float *)(puVar5 + 0x10);

          piVar6[9] = (int)fVar3;

          piVar6[10] = (int)fVar4;

          piVar6[0xb] = local_10;

          if (piVar6[0x14] == 3) {

            iVar7 = 1;

            fVar1 = fVar2 * *(float *)(puVar5 + 0x9c) +

                    fVar3 * *(float *)(puVar5 + 0xa0) + fVar4 * *(float *)(puVar5 + 0xa4);

            if (fVar1 <= *(float *)(puVar5 + 0x19c)) {

              if ((((fVar1 < *(float *)(puVar5 + 0x198)) ||

                   (5000.0 < fVar2 * *(float *)(puVar5 + 0x118) +

                             fVar3 * *(float *)(puVar5 + 0x11c) + fVar4 * *(float *)(puVar5 + 0x120)

                   )) || (5000.0 < fVar2 * *(float *)(puVar5 + 0x128) +

                                   fVar3 * *(float *)(puVar5 + 300) +

                                   fVar4 * *(float *)(puVar5 + 0x130))) ||

                 ((5000.0 < fVar2 * *(float *)(puVar5 + 0x138) +

                            fVar3 * *(float *)(puVar5 + 0x13c) + fVar4 * *(float *)(puVar5 + 0x140)

                  || (5000.0 < fVar2 * *(float *)(puVar5 + 0x148) +

                               fVar3 * *(float *)(puVar5 + 0x14c) +

                               fVar4 * *(float *)(puVar5 + 0x150))))) {

                iVar7 = 0;

              }

              piVar6[0x21] = iVar7;

            }

            else {

              piVar6[0x21] = 0;

            }

          }

          else {

            piVar6[0x21] = 0;

          }

LAB_0042dcad:

          *puVar8 =(unsigned int)( piVar6);

          DAT_0062452c = DAT_0062452c + 1;

          puVar8 = puVar8 + 1;

        }

        else if (piVar6[1] == 1) {

          fVar2 = (float)piVar6[4] - *(float *)(puVar5 + 8);

          fVar3 = (float)piVar6[5] - *(float *)(puVar5 + 0xc);

          piVar6[8] = (int)fVar2;

          fVar4 = (float)piVar6[6] - *(float *)(puVar5 + 0x10);

          piVar6[9] = (int)fVar3;

          piVar6[10] = (int)fVar4;

          piVar6[0xb] = local_10;

          if (1.0 <= (float)piVar6[2]) {

            fVar1 = (float)piVar6[2];

          }

          else {

            fVar1 = 1.0;

          }

          fVar1 = fVar1 * 500.0;

          iVar7 = 1;

          if (((*(float *)(puVar5 + 0x19c) <

                fVar2 * *(float *)(puVar5 + 0x9c) +

                fVar3 * *(float *)(puVar5 + 0xa0) + fVar4 * *(float *)(puVar5 + 0xa4)) ||

              (fVar1 < fVar2 * *(float *)(puVar5 + 0x118) +

                       fVar3 * *(float *)(puVar5 + 0x11c) + fVar4 * *(float *)(puVar5 + 0x120))) ||

             ((fVar1 < fVar2 * *(float *)(puVar5 + 0x128) +

                       fVar3 * *(float *)(puVar5 + 300) + fVar4 * *(float *)(puVar5 + 0x130) ||

              ((fVar1 < fVar2 * *(float *)(puVar5 + 0x138) +

                        fVar3 * *(float *)(puVar5 + 0x13c) + fVar4 * *(float *)(puVar5 + 0x140) ||

               (fVar1 < fVar2 * *(float *)(puVar5 + 0x148) +

                        fVar3 * *(float *)(puVar5 + 0x14c) + fVar4 * *(float *)(puVar5 + 0x150))))))

             ) {

            iVar7 = 0;

          }

          if (piVar6[0x14] == 3) {

            piVar6[0x21] = iVar7;

          }

          else {

            piVar6[0x21] = 0;

          }

          if (iVar7 == 1) goto LAB_0042dcad;

        }

      }

      local_c = local_c + 1;

      piVar6 = piVar6 + 0x24;

    } while (local_c < DAT_006244a0);

  }

  return;

}
