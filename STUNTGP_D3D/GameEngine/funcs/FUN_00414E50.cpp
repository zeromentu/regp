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
extern int DAT_004d5bb8;

// Forward declarations for callees
int FUN_0041f2f0(int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x00414e50
void FUN_00414e50(void)



{

  int iVar1;

  float fVar2;

  

  iVar1 = DAT_004d5bb8;

  if ((*(int *)(DAT_004d5bb8 + 0x328c) == 1) && (*(int *)(DAT_004d5bb8 + 0x33c8) == 1)) {

    fVar2 = (float)*(int *)(DAT_004d5bb8 + 0x2260) * 0.003921569;

    FUN_0041f2f0(*(undefined4 *)(DAT_004d5bb8 + 0x33c0),*(undefined4 *)(DAT_004d5bb8 + 0x33c4),fVar2

                 ,fVar2);

  }

  else {

    fVar2 = 0.0;

  }

  if ((*(int *)(iVar1 + 0x33cc) == 1) && (*(int *)(iVar1 + 0x3508) == 1)) {

    FUN_0041f2f0(*(undefined4 *)(iVar1 + 0x3500),*(undefined4 *)(iVar1 + 0x3504),fVar2,fVar2);

  }

  return;

}
