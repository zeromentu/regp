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
extern int DAT_004d5c9c;

// Forward declarations for callees
void FUN_00418b10(void);
int * __fastcall FUN_00428800(int param_1);

// FUNCTION: STUNTGP_D3D 0x004192f0
void FUN_004192f0(void)



{

  DAT_004d5c9c =(int)( FUN_00428800(0));

  FUN_00418b10();

  return;

}
