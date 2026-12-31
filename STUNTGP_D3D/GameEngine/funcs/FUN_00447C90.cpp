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
extern int DAT_00498248;
extern int DAT_0061b740;
extern unsigned int DAT_00498458;

// Forward declarations for callees
void FUN_00442de0(void);
void __fastcall FUN_00447ab0(int param_1);

// FUNCTION: STUNTGP_D3D 0x00447c90
void FUN_00447c90(void)



{

  undefined4 *puVar1;

  undefined4 *puVar2;

  

  puVar2 = &DAT_00498458;

  do {

    PTR_DAT_004722d0 = (undefined *)(puVar2 + -0x84);

    if (puVar2[-0x84] == 1) {

      DAT_0061b740 =(int)( puVar2);

      if (*(int *)(puVar2[-0x59] + 0x23c4) != -1) {

        FUN_00447ab0(0);

        FUN_00447ab0(0);

        FUN_00447ab0(0);

      }

      if (*(int *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x7648) == 1) {

        FUN_00447ab0(0);

      }

      puVar1 =(unsigned int *)( DAT_0061b740);

      if (((int *)DAT_0061b740)[6] == 1) {

        if (((int *)DAT_0061b740)[1] == 0) {

          FUN_00447ab0(0);

          puVar1 =(unsigned int *)( DAT_0061b740);

        }

        else {

          ((int *)DAT_0061b740)[1] = ((int *)DAT_0061b740)[1] + -1;

        }

      }

      if (puVar1[0x4e] == 1) {

        FUN_00447ab0(0);

      }

    }

    puVar2 = puVar2 + 0x1d3;

  } while ((int)puVar2 < 0x49a188);

  PTR_DAT_004722d0 = (undefined *)&DAT_00498248;

  FUN_00442de0();

  return;

}
