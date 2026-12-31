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
int FUN_00416050(void);
int FUN_00418180(void);
int FUN_0045e4f0(void);

// FUNCTION: STUNTGP_D3D 0x00442500
void FUN_00442500(void)



{

  FUN_00418180();

  FUN_0045e4f0();

  FUN_00416050();

  return;

}
