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
extern int DAT_00482688;
extern int DAT_0048268c;
extern int DAT_00482690;
extern int DAT_00499f98;
extern int DAT_00499f9c;
extern int DAT_00499fa0;
extern int _DAT_00499f78;
extern int _DAT_00499f7c;
extern int _DAT_00499f80;
extern int _DAT_00499f9c;

// Forward declarations for callees
int FUN_00405370(int, int);
int FUN_004288d0(int);
void __fastcall FUN_0044ed40(float *param_1);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00403c80



void FUN_00403c80(void)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  float fVar7;

  float fVar8;

  float fVar9;

  undefined *puVar10;

  float *pfVar11;

  int iVar12;

  float local_24;

  float local_20;

  float local_1c;

  

  FUN_00405370((int)(&DAT_00499f98),(int)(&DAT_00499f9c));

  DAT_00499fa0 = _DAT_00499f9c * *(float *)(*(int *)(PTR_DAT_004722d0 + 0x1a8) + 0x18) * 0.01;

  FUN_004288d0(DAT_00499fa0);

  FUN_004288d0(DAT_00499fa0 + 5000.0);

  fVar4 = DAT_00482690 * (local_20 - _DAT_00499f7c);

  fVar5 = DAT_0048268c * (local_1c - _DAT_00499f80);

  fVar6 = DAT_00482688 * (local_1c - _DAT_00499f80);

  fVar1 = DAT_00482690 * (local_24 - _DAT_00499f78);

  fVar2 = DAT_0048268c * (local_24 - _DAT_00499f78);

  fVar3 = DAT_00482688 * (local_20 - _DAT_00499f7c);

  FUN_0044ed40(0);

  puVar10 = PTR_DAT_004722d0;

  fVar7 = _DAT_00499f78 - *(float *)(PTR_DAT_004722d0 + 8);

  fVar9 = _DAT_00499f7c - *(float *)(PTR_DAT_004722d0 + 0xc);

  fVar8 = _DAT_00499f80 - *(float *)(PTR_DAT_004722d0 + 0x10);

  *(float *)(PTR_DAT_004722d0 + 0x1c4) = *(float *)(PTR_DAT_004722d0 + 0x1c4) * 0.97;

  fVar1 = ABS(fVar7 * (fVar4 - fVar5) + fVar9 * (fVar6 - fVar1) + fVar8 * (fVar2 - fVar3)) - 1300.0;

  if (0.0 <= fVar1) {

    fVar1 = fVar1 * 0.0025;

    if (1.0 < fVar1) {

      fVar1 = 1.0;

    }

    iVar12 = 4;

    pfVar11 = (float *)(*(int *)(puVar10 + 0xac) + 0x2010);

    fVar2 = 0.0;

    do {

      fVar2 = fVar2 + *pfVar11;

      pfVar11 = pfVar11 + 0x26;

      iVar12 = iVar12 + -1;

    } while (iVar12 != 0);

    fVar2 = fVar2 * 0.25 - 10.0;

    if (0.0 <= fVar2) {

      fVar2 = fVar2 * 0.02;

      if (1.0 < fVar2) {

        fVar2 = 1.0;

      }

    }

    else {

      fVar2 = 0.0;

    }

    fVar1 = fVar1 * fVar1 * 5000.0 * fVar2 * 0.05 + *(float *)(puVar10 + 0x1c4);

    *(float *)(puVar10 + 0x1c4) = fVar1;

    if (400.0 < fVar1) {

      *(undefined4 *)(puVar10 + 0x1c4) = 0x43c80000;

      return;

    }

  }

  return;

}
