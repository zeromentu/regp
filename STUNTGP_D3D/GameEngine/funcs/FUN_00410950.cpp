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
extern int DAT_004d5b24;
extern int DAT_004d5bb8;

// Forward declarations for callees
int FUN_00424120(void);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x00410950
void FUN_00410950(void)



{

  float fVar1;

  float fVar2;

  int iVar3;

  float *pfVar4;

  int iVar5;

  

  iVar3 = DAT_004d5b24;

  fVar1 = 0.0;

  iVar5 = 4;

  pfVar4 = (float *)(DAT_004d5bb8 + 0x1fec);

  do {

    if (pfVar4[0x1b] == 2.8026e-45) {

      fVar2 = *pfVar4 * 2000.0;

LAB_00410988:

      fVar1 = fVar2 / pfVar4[1] + fVar1;

    }

    else if (pfVar4[0x1b] == 1.4013e-45) {

      fVar2 = *pfVar4 * 500.0;

      goto LAB_00410988;

    }

    pfVar4 = pfVar4 + 0x26;

    iVar5 = iVar5 + -1;

    if (iVar5 == 0) {

      fVar1 = fVar1 * 0.25 * ABS(*(float *)(DAT_004d5bb8 + 0x1cf0)) * 0.01;

      if (10000.0 < fVar1) {

        fVar1 = 10000.0;

      }

      *(undefined4 *)(DAT_004d5b24 + 0x10) = 0x47c35000;

      *(float *)(iVar3 + 0xc) = fVar1;

      FUN_00424120();

      return;

    }

  } while( true );

}
