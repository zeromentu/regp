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
extern int DAT_0060f040;

// Forward declarations for callees
undefined4 __fastcall FUN_0042c580(undefined4 param_1,undefined4 *param_2,undefined4 param_3);
void __fastcall FUN_0042c6a0(char *param_1,int *param_2,undefined4 *param_3);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern char s_L_CAR_d_LIVERY_0047784c[];

// FUNCTION: STUNTGP_D3D 0x0042ca90
void FUN_0042ca90(void)



{

  undefined4 *puVar1;

  int iVar2;

  int iVar3;

  undefined1 local_48 [68];

  

  puVar1 =(unsigned int *)( &DAT_0060f040);

  do {

    *puVar1 = 0;

    puVar1 = puVar1 + 0x19;

  } while ((int)puVar1 < 0x60f298);

  iVar3 = 0;

  puVar1 =(unsigned int *)( &DAT_0060f040);

  do {

    iVar3 = iVar3 + 1;

    FUN_0046280c(local_48,(unsigned int)(s_L_CAR_d_LIVERY_0047784c),iVar3);

    iVar2 = FUN_0042c580((unsigned int)(local_48), 0, 0);

    if (iVar2 == 1) {

      FUN_0042c6a0((char *)(puVar1), 0, 0);

    }

    puVar1 = puVar1 + 0x19;

  } while ((int)puVar1 < 0x60f298);

  return;

}
