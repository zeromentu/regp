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
extern int *DAT_0061b740;
extern int DAT_00624500;
extern int _DAT_006244fc;

// Forward declarations for callees
int FUN_00447b70(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x004478c0



void FUN_004478c0(void)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  int *puVar5;

  

  puVar5 = DAT_0061b740;

  fVar2 = (float)_DAT_006244fc;

  *DAT_0061b740 = 1;

  puVar5[6] = 0;

  puVar5[7] = 0x42c80000;

  puVar5[8] = 0x42c80000;

  puVar5[0xd] = 640.0 - (fVar2 + 166.40001);

  fVar4 = (float)DAT_00624500;

  puVar5[0xe] = 480.0 - (fVar4 + 106.4);

  puVar5[0x10] = 0;

  puVar5[0x12] = 0x100;

  puVar5[0x13] = 0;

  puVar5[0x16] = 0x437f3333;

  puVar5[0x17] = fVar4 + 6.0;

  puVar5[0x19] = 0;

  puVar5[0x1b] = 0;

  puVar5[0x1c] = 0xffffffa0;

  puVar5[0x43] = fVar2 + 35.2;

  puVar5[0x44] = 448.0 - fVar4;

  fVar3 = 571.2 - fVar2;

  puVar5[0x46] = 0;

  puVar5[0x48] = 0xffffffa0;

  puVar5[0x49] = 0;

  puVar5[0x1f] = fVar3;

  fVar1 = fVar4 + 3.2;

  puVar5[0x20] = fVar1;

  puVar5[0x22] = 0;

  puVar5[0x24] = 0xa0;

  puVar5[0x25] = 0;

  puVar5[0x28] = fVar3;

  puVar5[0x29] = fVar1;

  puVar5[0x2b] = 0;

  puVar5[0x2d] = 0x100;

  puVar5[0x2e] = 0;

  puVar5[0x31] = fVar3;

  puVar5[0x32] = fVar1;

  puVar5[0x34] = 0;

  puVar5[0x36] = 0x160;

  puVar5[0x37] = 0;

  puVar5[0x3a] = fVar2 + 3.2;

  puVar5[0x3b] = fVar4 + 19.2;

  puVar5[0x3d] = 0;

  puVar5[0x3f] = 0xffffff40;

  puVar5[0x40] = 0;

  FUN_00447b70();

  puVar5 = DAT_0061b740;

  DAT_0061b740[0x2a] = 1;

  puVar5[0x2b] = 0x42c80000;

  puVar5[0x21] = 1;

  puVar5[0x22] = 0x42c80000;

  puVar5[0x33] = 1;

  puVar5[0x34] = 0x42c80000;

  return;

}
