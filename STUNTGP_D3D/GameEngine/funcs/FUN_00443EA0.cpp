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
extern int DAT_004982f4;
extern int DAT_00498458;
extern int DAT_0060d720;
extern int DAT_0060d724;
extern int DAT_0060d728;
extern int DAT_0061b740;

// Forward declarations for callees
int FUN_00449e80(void);
int FUN_00461150(int, int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x00443ea0
void FUN_00443ea0(void)



{

  if (*(int *)(DAT_004982f4 + 0x76a4) == 1) {

    return;

  }

  FUN_00461150(0,0x3f,0,0,0);

  DAT_0060d720 = 0;

  DAT_0060d724 = 0;

  DAT_0060d728 = 0;

  DAT_0061b740 =(int)( &DAT_00498458);

  *(undefined4 *)(DAT_004982f4 + 0x76a4) = 1;

  FUN_00449e80();

  return;

}
