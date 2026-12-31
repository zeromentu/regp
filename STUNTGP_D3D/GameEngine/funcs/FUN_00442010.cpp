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

// Extern globals used by this function
extern const char g_VERSION_DATE[];
extern const char g_VERSION_TIME[];
extern const char g_VERSION_FORMAT[];
extern char g_VERSION_STRING[];

// Forward declarations for callees
int __cdecl FUN_0046280c(...);

// FUNCTION: STUNTGP_D3D 0x00442010
void FUN_00442010(void)
{
    FUN_0046280c(g_VERSION_STRING, g_VERSION_FORMAT, g_VERSION_DATE, g_VERSION_TIME);
    return;
}
