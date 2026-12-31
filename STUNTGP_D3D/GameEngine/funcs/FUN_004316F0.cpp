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
extern int DAT_0047889c;
extern int DAT_00489714;
extern int DAT_00489718;
extern int DAT_00571fd4;

// Forward declarations for callees
void __fastcall FUN_00430280(byte *param_1,ushort *param_2,int param_3,int param_4);
void FUN_00430330(void);
void __fastcall FUN_00431560(int param_1,undefined4 param_2);
undefined4 __fastcall FUN_0044b3b0(char *param_1);
int FUN_004623c0(int);
uint * FUN_00462890(uint *param_1,char *param_2);
void FUN_00462f9e(LPVOID param_1);


// FUNCTION: STUNTGP_D3D 0x004316f0
undefined4 __fastcall FUN_004316f0(undefined4 param_1,undefined4 param_2)



{

  int iVar1;

  void *pvVar2;

  int iVar3;

  void *pvVar4;

  

  iVar1 = FUN_0044b3b0(0);

  pvVar2 =(void *)( malloc(0));

  iVar3 =(int)( FUN_00462890((unsigned int *)(param_2),(char *)(&DAT_0047889c)));

  if (iVar3 == 0) {

    FUN_00430330();

  }

  else {

    pvVar4 =(void *)( malloc(0));

    FUN_004623c0((int)(&DAT_00571fd4));

    FUN_00430280((unsigned char *)(DAT_00489714),(unsigned short *)(DAT_00489718), 0, 0);

    FUN_00462f9e(pvVar4);

  }

  FUN_00431560(0, 0);

  FUN_00462f9e(pvVar2);

  return 1;

}
