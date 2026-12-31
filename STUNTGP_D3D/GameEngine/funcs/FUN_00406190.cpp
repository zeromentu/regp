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
extern int DAT_00472b88;
extern int DAT_00472b98;
extern int DAT_0049a158;
extern int DAT_0049a15c;
extern int DAT_0049a16c;
extern int DAT_0049a170;
extern int DAT_004d5bb8;

// Forward declarations for callees
int FUN_00405370(int, int);
int FUN_00405610(int);
int FUN_00406140(int);

// FUNCTION: STUNTGP_D3D 0x00406190
void FUN_00406190(void)



{

  if (*(int *)(DAT_004d5bb8 + 0x2640) != 1) {

    FUN_00405370(DAT_004d5bb8 + 0x264c,DAT_004d5bb8 + 0x2650);

    FUN_00405370(DAT_004d5bb8 + 0x2644,DAT_004d5bb8 + 0x2648);

    DAT_0049a16c = *(float *)(DAT_004d5bb8 + 0x2648) * *(float *)(DAT_0049a158 + 0x18) * 0.01;

    DAT_0049a170 = *(float *)(DAT_004d5bb8 + 0x2650) * *(float *)(DAT_0049a15c + 0x18) * 0.01;

    if (*(int *)(DAT_004d5bb8 + 0x762c) == 1) {

      FUN_00406140(DAT_00472b98);

      return;

    }

    if (((*(int *)(DAT_004d5bb8 + 0x7720) != 0) && (*(int *)(DAT_004d5bb8 + 0x2250) != 1)) &&

       (*(int *)(DAT_004d5bb8 + 0x7648) != 1)) {

      FUN_00405610(*(undefined4 *)(&DAT_00472b88 + *(int *)(DAT_004d5bb8 + 0x7720) * 4));

    }

  }

  return;

}
