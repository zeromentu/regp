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
extern int DAT_004d5bb8;
extern int DAT_0061297c;

// Forward declarations for callees
int FUN_0041f2f0(int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x00415040
void FUN_00415040(void)



{

  int iVar1;

  

  iVar1 = DAT_004d5bb8;

  if (((0x3b < DAT_0061297c) && (*(int *)(DAT_004d5bb8 + 0x28a0) != 0)) &&

     ((DAT_004d5bb8 != *(int *)(PTR_DAT_004722d0 + 0xac) || (9 < *(uint *)(PTR_DAT_004722d0 + 4)))))

  {

    FUN_0041f2f0(*(undefined4 *)(DAT_004d5bb8 + 0x2f14),*(undefined4 *)(DAT_004d5bb8 + 0x2f18),

                 0x3f800000,0x3f800000);

    FUN_0041f2f0(*(undefined4 *)(iVar1 + 0x312c),*(undefined4 *)(iVar1 + 0x3130),0x3f800000,

                 0x3f800000);

  }

  return;

}
