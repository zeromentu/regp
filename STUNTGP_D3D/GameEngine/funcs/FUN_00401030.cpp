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
extern unsigned int DAT_00496990;

// Forward declarations for callees
int FUN_0042f1c0(int);

// FUNCTION: STUNTGP_D3D 0x00401030
void FUN_00401030(float param_1,float param_2)



{

  int iVar1;

  int iVar2;

  undefined4 *puVar3;

  float10 fVar4;

  

  iVar2 = 0;

  puVar3 = &DAT_00496990;

  iVar1 = DAT_00496990;

  while( true ) {

    if (iVar1 != 1) {

      puVar3[0x35] = 2;

      puVar3[0x2f] = 0x43800000;

      puVar3[0x30] = 0x43800000;

      puVar3[4] = 0x18;

      puVar3[0xb] = 0x1e;

      puVar3[9] = 0xbf000000;

      fVar4 = (float10)FUN_0042f1c0(0x41700000);

      puVar3[5] = (float)fVar4;

      fVar4 = (float10)FUN_0042f1c0(0x40f00000);

      puVar3[6] = (float)(fVar4 - (float10)7.5);

      puVar3[0x1c] = 0;

      puVar3[0x19] = 0x41000000;

      puVar3[0x1a] = 0;

      puVar3[0x1b] = 0x41700000;

      puVar3[0x14] = 0;

      puVar3[0x11] = 0x3dcccccd;

      puVar3[0x12] = 0x40c00000;

      puVar3[0x13] = 0x41700000;

      puVar3[0x15] = 0x437f0000;

      puVar3[0x16] = 0x41100000;

      puVar3[0x17] = 0x41700000;

      puVar3[0x23] = 0xffffffff;

      *puVar3 = 1;

      puVar3[2] = 0;

      puVar3[10] = 0;

      puVar3[0x10] = 0;

      puVar3[0x26] = 0;

      puVar3[0xd] = 0;

      puVar3[0x36] = 0x58;

      puVar3[0x2b] = puVar3[4];

      puVar3[0x37] = 0;

      puVar3[0x38] = 0;

      puVar3[0x3b] = 0x3f800000;

      puVar3[0x3c] = 0x3f800000;

      puVar3[0x39] = (float)puVar3[0x2f] * 0.5;

      puVar3[0x3a] = (float)puVar3[0x30] * 0.5;

      puVar3[0x2c] = 320.0 - (float)puVar3[0x39];

      puVar3[0x2d] = 240.0 - (float)puVar3[0x3a];

      puVar3[0x2e] = 0x3f800000;

      puVar3[0x2c] = param_1 - (float)puVar3[0x39];

      puVar3[0x2d] = param_2 - (float)puVar3[0x3a];

      return;

    }

    iVar2 = iVar2 + 1;

    if (0xf < iVar2) break;

    iVar1 = puVar3[0x4e];

    puVar3 = puVar3 + 0x4e;

  }

  return;

}
