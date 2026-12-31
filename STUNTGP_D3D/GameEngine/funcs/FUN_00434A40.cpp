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
extern int DAT_00478b64;

// Forward declarations for callees
uint * FUN_00462890(uint *param_1,char *param_2);
int FUN_004631f4(int);

// FUNCTION: STUNTGP_D3D 0x00434a40
void __fastcall FUN_00434a40(undefined4 param_1,undefined4 param_2,undefined4 *param_3)



{

  undefined4 uVar1;

  int iVar2;

  

  uVar1 =(unsigned int)( FUN_00462890((unsigned int *)(param_1),(char *)(param_2)));

  iVar2 =(int)( FUN_00462890((unsigned int *)(uVar1),(char *)(&DAT_00478b64)));

  uVar1 = FUN_004631f4(iVar2 + 1);

  *param_3 = uVar1;

  return;

}
