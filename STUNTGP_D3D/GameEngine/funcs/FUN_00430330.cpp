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
extern int DAT_00489714;
extern int DAT_00489718;
extern int DAT_00583330;

// Forward declarations for callees
int __fastcall FUN_004234e0(undefined2 *param_1,undefined2 *param_2);
uint __fastcall FUN_0044b260(undefined4 param_1,undefined4 *param_2,uint param_3);
undefined4 __fastcall FUN_0044b3b0(char *param_1);
void FUN_00462f9e(LPVOID param_1);


// FUNCTION: STUNTGP_D3D 0x00430330
void FUN_00430330(void)



{

  size_t _Size;

  void *pvVar1;

  

  _Size = FUN_0044b3b0(0);

  pvVar1 =(void *)( malloc(0));

  FUN_0044b260(_Size, 0, 0);

  FUN_004234e0(0, 0);

  DAT_00489714 = (uint)*(ushort *)((int)pvVar1 + 6);

  DAT_00489718 = (uint)*(ushort *)((int)pvVar1 + 8);

  FUN_00462f9e(pvVar1);

  DAT_00583330 = 0;

  return;

}
