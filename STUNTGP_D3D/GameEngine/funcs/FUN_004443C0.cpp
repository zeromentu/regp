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

// Forward declarations for callees
int FUN_00461150(int, int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x004443c0
void FUN_004443c0(void)



{

  int iVar1;

  

  iVar1 = DAT_004d5bb8;

  *(undefined4 *)(DAT_004d5bb8 + 0x76b8) = 1;

  *(undefined4 *)(iVar1 + 0x76bc) = 0;

  *(undefined4 *)(iVar1 + 0x76c0) = 0xc4160000;

  *(undefined4 *)(iVar1 + 0x76c4) = 0;

  *(undefined4 *)(iVar1 + 0x76c8) = 0xbf800000;

  FUN_00461150(0,0x3f,0,0,0);

  return;

}
