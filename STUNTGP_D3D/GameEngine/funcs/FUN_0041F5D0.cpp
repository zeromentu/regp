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
extern int DAT_0049a418;
extern int DAT_0060d7cc;

// FUNCTION: STUNTGP_D3D 0x0041f5d0
void FUN_0041f5d0(void)



{

  float fVar1;

  float fVar2;

  float *pfVar3;

  float *pfVar4;

  float fVar5;

  float *pfVar6;

  int iVar7;

  float *pfVar8;

  

  pfVar4 = (float *)&DAT_0049a418;

  pfVar3 = (float *)&DAT_0060d7cc;

  do {

    if ((pfVar3[-0x10] == 2.8026e-45) && (pfVar3[-3] == 1.4013e-45)) {

      fVar1 = pfVar3[0xb];

      *pfVar4 = pfVar3[-2];

      fVar5 = pfVar3[-1];

      pfVar4[1] = *pfVar3;

      pfVar4[2] = pfVar3[1];

      pfVar4[3] = pfVar3[2];

      fVar2 = pfVar3[0x1a];

      *pfVar4 = fVar5 + *pfVar4;

      pfVar4[10] = fVar2;

      pfVar4[0x92] = pfVar3[3];

      pfVar4[0x90] = pfVar3[4];

      pfVar4[0x91] = pfVar3[5];

      pfVar4[0x8f] = pfVar3[6];

      pfVar4[0x93] = pfVar3[7];

      pfVar4[0x73b] = pfVar3[8];

      pfVar4[0x356] = pfVar3[0x29];

      pfVar4[0x3d9] = pfVar3[0x2b];

      pfVar4[0x358] = pfVar3[0x2a];

      pfVar4[0x294] = pfVar3[10];

      pfVar4[0x295] = (float)((int)fVar1 + 1);

      pfVar4[0x2a0] = pfVar3[0xc];

      pfVar4[0x2a1] = pfVar3[0xd];

      pfVar4[0x2a2] = pfVar3[0xe];

      pfVar4[0x297] = pfVar3[0xf];

      fVar5 = 0.0;

      pfVar4[0x298] = -2.06;

      pfVar4[0x299] = 2.0;

      if (fVar1 != 0.0) {

        pfVar8 = pfVar4 + 0x29a;

        pfVar6 = pfVar3 + 0x10;

        do {

          fVar5 = (float)((int)fVar5 + 1);

          *pfVar8 = *pfVar6;

          pfVar6 = pfVar6 + 1;

          pfVar8 = pfVar8 + 1;

        } while ((uint)fVar5 < (uint)pfVar3[0xb]);

      }

      iVar7 = 4;

      pfVar4[0x2cf] = pfVar3[0x18];

      pfVar4[0x2ce] = pfVar3[0x19];

      pfVar6 = pfVar4 + 0x2a9;

      do {

        pfVar6[-1] = pfVar3[0x22];

        *pfVar6 = pfVar3[0x23];

        pfVar6 = pfVar6 + 4;

        iVar7 = iVar7 + -1;

      } while (iVar7 != 0);

      pfVar6 = pfVar4 + 0x2b7;

      iVar7 = 4;

      do {

        pfVar6[-1] = pfVar3[0x1b];

        *pfVar6 = pfVar3[0x1c];

        pfVar6[1] = pfVar3[0x1d];

        pfVar6[2] = pfVar3[0x1e];

        pfVar6[3] = pfVar3[0x1f];

        pfVar6[4] = pfVar3[0x20];

        pfVar6 = pfVar6 + 6;

        iVar7 = iVar7 + -1;

      } while (iVar7 != 0);

      pfVar4[0x2a3] = pfVar3[0x24];

      pfVar4[0x2a4] = pfVar3[0x25];

      pfVar4[0xb] = pfVar3[0x26];

      pfVar4[0xd] = pfVar3[0x27];

      pfVar4[0xc] = pfVar3[0x28];

      pfVar4[0x2d0] = pfVar3[0x2c];

      pfVar4[0x2d1] = pfVar3[0x2d];

      pfVar4[0x2d2] = pfVar3[0x2e];

      pfVar4[0x2d3] = pfVar3[0x2f];

      pfVar4[0x354] = pfVar3[0x30];

      pfVar4[0x355] = pfVar3[0x31];

      pfVar4[0x65d] = pfVar3[0x32];

      pfVar4[0x65e] = pfVar3[0x33];

      pfVar4[0x65f] = pfVar3[0x34];

      pfVar4[0x660] = pfVar3[0x35];

      pfVar4[0x661] = pfVar3[0x36];

      pfVar4[0x1d3b] = pfVar3[0x38];

      pfVar4[0x1d3c] = pfVar3[0x39];

      pfVar4[0x1d3d] = pfVar3[0x3a];

      pfVar4[0x1d3a] = pfVar3[0x37];

      pfVar4[0x1d3e] = pfVar3[0x3b];

      pfVar4[0x1d3f] = pfVar3[0x3c];

      pfVar4[0x1d40] = pfVar3[0x3d];

    }

    pfVar3 = pfVar3 + 0x54;

    pfVar4 = pfVar4 + 0x1dc9;

  } while ((int)pfVar3 < 0x60dfac);

  return;

}
