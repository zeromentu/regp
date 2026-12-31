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

// FUNCTION: STUNTGP_D3D 0x00403180
void FUN_00403180(float param_1)



{

  int iVar1;

  

  iVar1 = *(int *)(PTR_DAT_004722d0 + 0xac);

  param_1 = param_1 + *(float *)(iVar1 + 0x22fc);

  *(float *)(iVar1 + 0x22fc) = param_1;

  if (10000.0 < param_1) {

    *(undefined4 *)(iVar1 + 0x22fc) = 0x461c4000;

    return;

  }

  if (param_1 < 500.0) {

    *(undefined4 *)(iVar1 + 0x22fc) = 0x43fa0000;

  }

  return;

}
