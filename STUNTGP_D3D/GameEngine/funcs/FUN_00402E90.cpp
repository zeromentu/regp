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

// Forward declarations for callees
void __fastcall FUN_004028d0(undefined4 param_1);
void FUN_00402ad0(void);
void FUN_00402b90(void);
void FUN_00402c80(void);
int * __fastcall FUN_00428800(int param_1);
void FUN_0044f4c0(void);
void __fastcall FUN_00450190(float *param_1);

// FUNCTION: STUNTGP_D3D 0x00402e90
void FUN_00402e90(void)



{

  undefined4 *puVar1;

  undefined *puVar2;

  int iVar3;

  

  FUN_0044f4c0();

  iVar3 = *(int *)(PTR_DAT_004722d0 + 4);

  if ((iVar3 == 1) || (iVar3 == 2)) {

    FUN_00402ad0();

  }

  else if (iVar3 == 3) {

    iVar3 =(int)( FUN_00428800(0));

    if (iVar3 == 0) {

      FUN_004028d0(0);

    }

    else {

      FUN_00402b90();

    }

  }

  FUN_00450190(0);

  puVar2 = PTR_DAT_004722d0;

  puVar1 = *(undefined4 **)(PTR_DAT_004722d0 + 0x50);

  *(undefined4 *)(PTR_DAT_004722d0 + 0x7c) = *puVar1;

  *(undefined4 *)(puVar2 + 0x80) = puVar1[1];

  *(undefined4 *)(puVar2 + 0x84) = puVar1[2];

  *(undefined4 *)(puVar2 + 0x88) = puVar1[3];

  iVar3 = *(int *)(puVar2 + 0x50);

  *(undefined4 *)(puVar2 + 0x8c) = *(undefined4 *)(iVar3 + 0x10);

  *(undefined4 *)(puVar2 + 0x90) = *(undefined4 *)(iVar3 + 0x14);

  *(undefined4 *)(puVar2 + 0x94) = *(undefined4 *)(iVar3 + 0x18);

  *(undefined4 *)(puVar2 + 0x98) = *(undefined4 *)(iVar3 + 0x1c);

  iVar3 = *(int *)(puVar2 + 0x50);

  *(undefined4 *)(puVar2 + 0x9c) = *(undefined4 *)(iVar3 + 0x20);

  *(undefined4 *)(puVar2 + 0xa0) = *(undefined4 *)(iVar3 + 0x24);

  *(undefined4 *)(puVar2 + 0xa4) = *(undefined4 *)(iVar3 + 0x28);

  *(undefined4 *)(puVar2 + 0xa8) = *(undefined4 *)(iVar3 + 0x2c);

  FUN_00402c80();

  return;

}
