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
extern int DAT_004d5bb8;
extern int DAT_00576be0;
extern int DAT_0060eff8;
extern int DAT_0060f2b0;
extern int DAT_0060f2b4;

// Forward declarations for callees
void FUN_00407000(void);
void FUN_0041d8a0(void);
void FUN_0041d8f0(void);
void FUN_0041da70(void);
void FUN_0041dc30(void);
void FUN_0041dce0(void);

// FUNCTION: STUNTGP_D3D 0x0041dd60
void FUN_0041dd60(void)



{

  uint uVar1;

  int iVar2;

  

  if (DAT_0060f2b4 != 3) {

    *(undefined4 *)(DAT_004d5bb8 + 0x26a8) = 0;

    FUN_0041dce0();

    if (DAT_0060f2b0 != 3) {

      FUN_0041dc30();

    }

    iVar2 = DAT_004d5bb8;

    *(undefined4 *)(DAT_004d5bb8 + 0x23c8) = *(undefined4 *)(DAT_004d5bb8 + 0x23c4);

    *(undefined4 *)(iVar2 + 0x23dc + *(int *)(iVar2 + 0x23a4) * 4) = *(undefined4 *)(iVar2 + 0x23c4)

    ;

    uVar1 = *(uint *)(iVar2 + 0x23a4);

    if (uVar1 < 0x19) {

      *(uint *)(iVar2 + 0x23a4) = uVar1 + 1;

    }

    else {

      *(undefined4 *)(iVar2 + 0x23dc + uVar1 * 4) = 0;

    }

    *(int *)(iVar2 + 0x23bc) = *(int *)(iVar2 + 0x23bc) + 1;

    *(undefined4 *)(iVar2 + 0x23c4) = 0;

    FUN_00407000();

    if (((DAT_0060eff8 != 100) && (DAT_0060eff8 < *(uint *)(DAT_004d5bb8 + 0x23a4))) &&

       (*(int *)(DAT_004d5bb8 + 0x24e0) == 0)) {

      FUN_0041da70();

    }

    if (DAT_0060f2b0 == 2) {

      FUN_0041d8a0();

      if (DAT_00576be0 != 0) {

        FUN_0041d8f0();

        return;

      }

    }

  }

  return;

}
