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
extern int DAT_005df5d0;
extern int DAT_005df5d4;
extern int DAT_005df5d8;
extern int DAT_005df5dc;
extern int DAT_005df5e0;
extern int DAT_005df5e4;
extern int DAT_005df5e8;
extern int DAT_005df5ec;
extern int DAT_005df5f0;
extern int DAT_005df5f4;
extern int DAT_005df634;
extern int DAT_005df638;
extern int DAT_005df63c;
extern int DAT_005df640;
extern int DAT_005df644;
extern int DAT_005df648;
extern int DAT_005e37a0;
extern int DAT_005f26a8;
extern int DAT_0060df90;
extern unsigned int DAT_005df560;
extern unsigned int DAT_005df5fc;

// Forward declarations for callees
int FUN_00424a80(void);
int FUN_00424a90(void);
int FUN_00462260(void);
void FUN_00462270(void);

// FUNCTION: STUNTGP_D3D 0x0043c060
void FUN_0043c060(void)



{

  undefined4 *puVar1;

  int iVar2;

  

  puVar1 = &DAT_005df560;

  for (iVar2 = 0x847; iVar2 != 0; iVar2 = iVar2 + -1) {

    *puVar1 = 0;

    puVar1 = puVar1 + 1;

  }

  DAT_005df634 = 0;

  DAT_005df5e0 = 100;

  DAT_005df5e4 = 100;

  DAT_005df638 = 0;

  DAT_005df63c = 0;

  DAT_005df640 = 0;

  DAT_005df644 = 0;

  DAT_005df648 = 0;

  DAT_005df5d0 = 0;

  DAT_005df5d4 = 0;

  DAT_005df5d8 = 1;

  DAT_005df5dc = 0x50;

  DAT_005df5e8 = 0;

  DAT_005df5ec = 0;

  DAT_005df5f0 = 0;

  puVar1 = &DAT_005df5fc;

  do {

    puVar1[-1] = 0;

    *puVar1 = 0;

    puVar1[1] = 0;

    puVar1 = puVar1 + 3;

  } while ((int)puVar1 < 0x5df638);

  DAT_005f26a8 = DAT_0060df90;

  DAT_005e37a0 = FUN_00462260();

  if (DAT_005e37a0 == 0) {

    DAT_005e37a0 = 1;

  }

  FUN_00462270();

  DAT_005df5f4 = FUN_00424a80();

  FUN_00424a90();

  return;

}
