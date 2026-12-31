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
extern int DAT_0057b420;
extern int DAT_0058271c;
extern int DAT_00582b24;
extern int DAT_00582f24;
extern int DAT_00582f28;
extern int DAT_00583324;
extern int DAT_00583328;
extern int DAT_00583334;
extern int DAT_0058358c;
extern int DAT_0061c608;
extern int DAT_006243b8;
extern int _DAT_0057e308;
extern int _DAT_00582720;
extern int _DAT_0061c7c8;
extern unsigned int DAT_00582b28;
extern unsigned int DAT_00583594;
extern unsigned int DAT_006227d4;

// Forward declarations for callees
void FUN_0042bc00(void);
void FUN_0042c1d0(void);
int thunk_FUN_00431790(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0042c480



void FUN_0042c480(void)



{

  int iVar1;

  undefined4 *puVar2;

  

  thunk_FUN_00431790();

  FUN_0042c1d0();

  puVar2 = &DAT_00583594;

  for (iVar1 = 0xff; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar2 = 0xffffffff;

    puVar2 = puVar2 + 1;

  }

  puVar2 = &DAT_00582b28;

  for (iVar1 = 0xff; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar2 = 0;

    puVar2 = puVar2 + 1;

  }

  puVar2 = &DAT_006227d4;

  for (iVar1 = 0x6f9; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar2 = 0;

    puVar2 = puVar2 + 1;

  }

  DAT_006243b8 =(int)( &DAT_006227d4);

  _DAT_0061c7c8 =(int)( &DAT_0061c608);

  DAT_00582f24 =(int)( &DAT_00582b28);

  DAT_00583324 =(int)( &DAT_00582f28);

  DAT_0058358c =(int)( &DAT_00583334);

  FUN_0042bc00();

  DAT_00583328 = 0;

  DAT_00582b24 = 0;

  DAT_0058271c = 0;

  _DAT_00582720 = 0;

  DAT_0057b420 = 0;

  _DAT_0057e308 = 0;

  return;

}
