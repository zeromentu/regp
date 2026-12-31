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

// Forward declarations for callees
int FUN_00438370(int);
int FUN_0043d7b0(int, int, int);
int FUN_00441320(void);

// FUNCTION: STUNTGP_D3D 0x00439380
void FUN_00439380(void)



{

  uint in_stack_00000014;

  undefined4 in_stack_00000018;

  

  FUN_00441320();

  if ((((in_stack_00000014 & 0x100) == 0) && ((in_stack_00000014 & 0x200) == 0)) &&

     ((in_stack_00000014 & 0x400) != 0)) {

    FUN_0043d7b0(in_stack_00000018,0,0x3f800000);

    __ftol(0);

  }

  FUN_00438370(0);

  return;

}
