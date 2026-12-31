#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"
#pragma comment(linker, "/OPT:NOREF")
#pragma auto_inline(off)
#pragma inline_depth(0)

typedef char undefined;
typedef unsigned char byte;
typedef unsigned int uint;
typedef unsigned short ushort;
typedef __int64 longlong;
typedef unsigned __int64 ulonglong;
typedef long double float10;
typedef int code(...);

// FUNCTION: STUNTGP_D3D 0x00449c60
void FUN_00449c60(void)
{
    *(volatile int *)0x485650 = 0;
    *(volatile int *)0x485654 = 0;
    *(volatile int *)0x485658 = 0;
    *(volatile int *)0x48566c = 0;
    *(volatile int *)0x485670 = 0;
    *(volatile int *)0x485674 = 0;
    *(volatile int *)0x485688 = 0;
    *(volatile int *)0x48568c = 0;
    *(volatile int *)0x485690 = 0;
    *(volatile int *)0x4856a4 = 0;
    *(volatile int *)0x4856a8 = 0;
    *(volatile int *)0x4856ac = 0;
    return;
}
