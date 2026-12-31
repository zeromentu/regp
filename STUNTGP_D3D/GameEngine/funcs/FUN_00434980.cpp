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
extern int DAT_00478b5c;

// Forward declarations for callees
uint * FUN_00462890(uint *param_1,char *param_2);
int FUN_004631a7(int);

// FUNCTION: STUNTGP_D3D 0x00434980
void __fastcall FUN_00434980(undefined4 param_1,undefined4 param_2,float *param_3)



{

  undefined4 uVar1;

  int iVar2;

  float10 fVar3;

  

  uVar1 =(unsigned int)( FUN_00462890((unsigned int *)(param_1),(char *)(param_2)));

  iVar2 =(int)( FUN_00462890((unsigned int *)(uVar1),(char *)(&DAT_00478b5c)));

  fVar3 = (float10)FUN_004631a7(iVar2 + 1);

  *param_3 = (float)fVar3;

  return;

}
