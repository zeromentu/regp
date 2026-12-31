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
extern int DAT_0062446c;

// FUNCTION: STUNTGP_D3D 0x0042aa70
char __fastcall FUN_0042aa70(int param_1)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float *pfVar4;

  uint uVar5;

  int iVar6;

  uint uVar7;

  bool bVar8;

  uint local_8;

  

  pfVar4 = (float *)(param_1 * 0x10 + DAT_0062446c);

  uVar7 = 0x3f;

  local_8 = 0;

  iVar6 = 7;

  while( true ) {

    fVar1 = *pfVar4 - *(float *)(PTR_DAT_004722d0 + 8);

    fVar3 = pfVar4[1] - *(float *)(PTR_DAT_004722d0 + 0xc);

    fVar2 = pfVar4[2] - *(float *)(PTR_DAT_004722d0 + 0x10);

    uVar5 = (((((uint)(fVar2 * *(float *)(PTR_DAT_004722d0 + 0x120) +

                      fVar3 * *(float *)(PTR_DAT_004722d0 + 0x11c) +

                      fVar1 * *(float *)(PTR_DAT_004722d0 + 0x118)) | 0x60000000) >> 1 |

              (uint)(fVar1 * *(float *)(PTR_DAT_004722d0 + 0x128) +

                    fVar2 * *(float *)(PTR_DAT_004722d0 + 0x130) +

                    fVar3 * *(float *)(PTR_DAT_004722d0 + 300)) & 0xbfffffff) >> 1 |

             (uint)(fVar2 * *(float *)(PTR_DAT_004722d0 + 0x140) +

                   fVar3 * *(float *)(PTR_DAT_004722d0 + 0x13c) +

                   fVar1 * *(float *)(PTR_DAT_004722d0 + 0x138)) & 0x9fffffff) >> 1 |

            (uint)(fVar1 * *(float *)(PTR_DAT_004722d0 + 0x148) +

                  fVar2 * *(float *)(PTR_DAT_004722d0 + 0x150) +

                  fVar3 * *(float *)(PTR_DAT_004722d0 + 0x14c)) & 0x8fffffff) >> 0x1a;

    if ((uVar5 == 0x3f) && (uVar7 != 0x3f)) break;

    uVar7 = uVar7 & uVar5;

    local_8 = local_8 | uVar5;

    pfVar4 = pfVar4 + 4;

    bVar8 = iVar6 == 0;

    iVar6 = iVar6 + -1;

    if (bVar8) {

      if (uVar7 == 0x3f) {

        return '\0';

      }

      return (local_8 == 0x3f) + '\x01';

    }

  }

  return '\x02';

}
