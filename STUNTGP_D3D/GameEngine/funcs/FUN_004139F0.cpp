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
int FUN_0044efd0(int);
int FUN_0044f800(int);

// FUNCTION: STUNTGP_D3D 0x004139f0
void FUN_004139f0(void)



{

  int iVar1;

  int iVar2;

  int iVar3;

  int iVar4;

  undefined1 local_84 [80];

  undefined4 local_34;

  undefined4 local_30;

  undefined4 local_2c;

  undefined4 local_28;

  undefined4 local_24;

  undefined4 local_20;

  undefined4 local_1c;

  undefined4 local_18;

  

  iVar1 = *(int *)(*(int *)(DAT_004d5bb8 + 0x26b0) + 0x48 +

                  *(int *)(*(int *)(DAT_004d5bb8 + 0x26b0) + 0x5c) * 4);

  FUN_0044f800(*(undefined4 *)(DAT_004d5bb8 + 0x1cf4));

  iVar4 = DAT_004d5bb8;

  iVar2 = *(int *)(iVar1 + 0x48);

  *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)(DAT_004d5bb8 + 0x275c);

  *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(iVar4 + 0x2760);

  *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(iVar4 + 0x2764);

  *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(iVar4 + 0x2768);

  *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(iVar4 + 0x276c);

  *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar4 + 0x2770);

  *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar4 + 0x2774);

  *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(iVar4 + 0x2778);

  iVar2 = *(int *)(iVar1 + 0x88);

  *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)(iVar4 + 0x279c);

  *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(iVar4 + 0x27a0);

  *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(iVar4 + 0x27a4);

  *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(iVar4 + 0x27a8);

  *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(iVar4 + 0x27ac);

  *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar4 + 0x27b0);

  *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar4 + 0x27b4);

  iVar3 = *(int *)(iVar1 + 200);

  *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(iVar4 + 0x27b8);

  FUN_0044efd0((int)(local_84));

  iVar1 = *(int *)(iVar1 + 0x108);

  *(undefined4 *)(iVar3 + 0x30) = local_34;

  *(undefined4 *)(iVar3 + 0x34) = local_30;

  *(undefined4 *)(iVar3 + 0x38) = local_2c;

  *(undefined4 *)(iVar3 + 0x3c) = local_28;

  *(undefined4 *)(iVar3 + 0x20) = local_24;

  *(undefined4 *)(iVar3 + 0x24) = local_20;

  *(undefined4 *)(iVar3 + 0x28) = local_1c;

  *(undefined4 *)(iVar3 + 0x2c) = local_18;

  FUN_0044efd0((int)(local_84));

  *(undefined4 *)(iVar1 + 0x30) = local_34;

  *(undefined4 *)(iVar1 + 0x34) = local_30;

  *(undefined4 *)(iVar1 + 0x38) = local_2c;

  *(undefined4 *)(iVar1 + 0x3c) = local_28;

  *(undefined4 *)(iVar1 + 0x20) = local_24;

  *(undefined4 *)(iVar1 + 0x24) = local_20;

  *(undefined4 *)(iVar1 + 0x28) = local_1c;

  *(undefined4 *)(iVar1 + 0x2c) = local_18;

  return;

}
