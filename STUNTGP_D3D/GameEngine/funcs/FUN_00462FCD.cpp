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
extern int DAT_006365d4;

extern int __nh_malloc();

// Library Function - Single Match
// FUNCTION: STUNTGP_D3D 0x00462fcd

//  _malloc

// 

// Library: Visual Studio 2003 Release



void * __cdecl _malloc(size_t _Size)



{

  void *pvVar1;

  

  pvVar1 =(void *)( __nh_malloc());

  return pvVar1;

}
