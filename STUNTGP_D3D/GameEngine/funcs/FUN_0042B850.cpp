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
extern void * PTR_DAT_004955e0;

// Forward declarations for callees
void __fastcall FUN_0042b7b0(int param_1,short param_2);
void __fastcall FUN_0042b7e0(int param_1);
int FUN_0044fdb0(void);
int FUN_00450150(void);

// FUNCTION: STUNTGP_D3D 0x0042b850
void __fastcall FUN_0042b850(undefined4 param_1,undefined4 *param_2,int param_3)



{

  int iVar1;

  undefined4 *puVar2;

  

  FUN_0044fdb0();

  FUN_00450150();

  puVar2 = (undefined4 *)PTR_DAT_004955e0;

  param_2[0x10] = 0;

  *puVar2 = param_1;

  for (iVar1 = 0x14; puVar2 = puVar2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar2 = *param_2;

    param_2 = param_2 + 1;

  }

  if (param_3 == 0) {

    FUN_0042b7e0(0);

  }

  else {

    FUN_0042b7b0(0, 0);

  }

  PTR_DAT_004955e0 = ((char *)PTR_DAT_004955e0) + 0x54;

  *(undefined4 *)PTR_DAT_004955e0 = 0;

  return;

}
