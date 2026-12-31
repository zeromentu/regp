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
extern int DAT_0049a1f8;
extern int DAT_004a1460;
extern int DAT_004a8b84;
extern int DAT_004b02a8;
extern int DAT_004b79cc;
extern int DAT_004bf0f0;
extern int DAT_004d5bb8;
extern int DAT_004d5cc0;
extern int DAT_004ef9c0;
extern int DAT_005096c0;
extern int DAT_005233c0;
extern int DAT_0053d0c0;
extern int DAT_00571328;
extern int DAT_0060d628;
extern int DAT_0060d638;
extern int DAT_0060d668;
extern int DAT_0060d678;
extern int DAT_0060d67c;
extern int DAT_0060eff0;
extern int DAT_0060eff8;
extern int DAT_0060f014;
extern int DAT_0060f284;
extern int DAT_0060f2b0;
extern int DAT_0060f2b4;
extern int DAT_0060f2c4;
extern int DAT_0060f2cc;
extern unsigned int DAT_0049bda0;

// Forward declarations for callees
void FUN_00405350(void);
void __fastcall FUN_00412b10(int param_1,undefined4 param_2);
void __fastcall FUN_0041aac0(short *param_1);
void FUN_0041d300(void);
int FUN_00442ad0(int, int, int, int, int);
void FUN_00442c30(void);
void __fastcall FUN_00443e10(int param_1);
int FUN_00447b70(void);
int __fastcall FUN_00460cb0(int param_1);

// FUNCTION: STUNTGP_D3D 0x00443100
void FUN_00443100(void)



{

  undefined4 uVar1;

  undefined *puVar2;

  undefined4 *puVar3;

  

  DAT_0060d678 = DAT_0060f284;

  DAT_004a1460 =(int)( &DAT_004d5cc0);

  DAT_004bf0f0 =(int)( &DAT_004ef9c0);

  DAT_004b79cc =(int)( &DAT_005096c0);

  DAT_004a8b84 =(int)( &DAT_005233c0);

  DAT_004b02a8 =(int)( &DAT_0053d0c0);

  FUN_0041aac0(0);

  FUN_0041aac0(0);

  FUN_0041aac0(0);

  FUN_0041aac0(0);

  FUN_0041aac0(0);

  puVar3 = &DAT_0049bda0;

  do {

    *puVar3 = 0;

    puVar3 = puVar3 + 0x1dc9;

  } while ((int)puVar3 < 0x4c8878);

  DAT_0049bda0 = 1;

  if ((DAT_0060f284 == 1) && (DAT_0060d668 == 0)) {

    DAT_0060f284 = DAT_0060d668;

    DAT_0060d628 = 1;

  }

  else if (DAT_0060d668 == 1) {

    DAT_0060d638 = 1;

  }

  DAT_004d5bb8 =(int)( &DAT_0049a1f8);

  FUN_0041d300();

  FUN_00405350();

  FUN_00412b10(*(float *)(DAT_00571328 + 0x18) - (float)DAT_0060f014, 0);

  puVar3 =(unsigned int *)( DAT_004d5bb8);

  ((int *)DAT_004d5bb8)[0x8ea] = (int)((int *)DAT_004d5bb8)[0x8ea] % 100;

  puVar3[0x8eb] = (int)puVar3[0x8eb] % 100;

  puVar2 = PTR_DAT_004722d0;

  puVar3[0x1d9f] = 1;

  *(undefined4 *)(puVar2 + 8) = puVar3[0x6eb];

  *(undefined4 *)(puVar2 + 0xc) = puVar3[0x6ec];

  uVar1 = puVar3[0x6ee];

  *(undefined4 *)(puVar2 + 0x10) = puVar3[0x6ed];

  *(undefined4 *)(puVar2 + 0x14) = uVar1;

  puVar3[0x7c3] = 3;

  FUN_00442ad0(0xb4,0,100,0,0x3f75c28f);

  DAT_0060f2c4 = 0xb4;

  ((int *)DAT_004d5bb8)[0x9a9] = 300;

  FUN_00442c30();

  FUN_00401000();

  FUN_00443e10(0);

  FUN_00460cb0(0);

  FUN_00447b70();

  DAT_0060eff0 = 3;

  DAT_0060f2cc = 1;

  DAT_0060f2b4 = 1;

  DAT_0060f2b0 = 4;

  DAT_0060eff8 = 100;

  DAT_0060d67c = 0xf0;

  return;

}
