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
extern char * PTR_DAT_004722d0;
extern int _DAT_00499f8c;

// Forward declarations for callees
void __fastcall FUN_00428520(int param_1,float *param_2,float param_3);
void __fastcall FUN_00428740(float *param_1,float *param_2);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00402b90



void FUN_00402b90(void)



{

  int iVar1;

  int iVar2;

  undefined *puVar3;

  undefined4 local_20;

  undefined4 local_1c;

  undefined4 local_18;

  undefined4 local_14;

  

  iVar2 = *(int *)(PTR_DAT_004722d0 + 0x1a8);

  iVar1 = *(int *)(iVar2 + 0x14);

  FUN_00428520((float)*(uint *)(iVar2 + 8) * _DAT_00499f8c, 0, 0);

  puVar3 = PTR_DAT_004722d0;

  *(undefined4 *)(PTR_DAT_004722d0 + 8) = local_20;

  *(undefined4 *)(puVar3 + 0xc) = local_1c;

  *(undefined4 *)(puVar3 + 0x10) = local_18;

  *(undefined4 *)(puVar3 + 0x14) = local_14;

  *(float *)(puVar3 + 0xc) = *(float *)(puVar3 + 0xc) + 500.0;

  FUN_00428520(((float)iVar1 * 0.001 + _DAT_00499f8c) * (float)*(int *)(iVar2 + 8), 0, 0);

  puVar3 = PTR_DAT_004722d0;

  *(undefined4 *)(PTR_DAT_004722d0 + 0x28) = local_20;

  *(undefined4 *)(puVar3 + 0x2c) = local_1c;

  *(undefined4 *)(puVar3 + 0x30) = local_18;

  *(undefined4 *)(puVar3 + 0x34) = local_14;

  *(float *)(puVar3 + 0x2c) = *(float *)(puVar3 + 0x2c) + 500.0;

  FUN_00428740(0, 0);

  *(undefined4 *)(PTR_DAT_004722d0 + 4) = 3;

  return;

}
