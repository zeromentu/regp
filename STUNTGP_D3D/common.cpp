#include "common.h"

// Forward declarations for callees
void __cdecl FUN_00462dfa(unsigned int param_1);

// FUNCTION: STUNTGP_D3D 0x44e4a0
void exitError(LPCTSTR msg)
{
#if defined(SGP_DEBUG)
    OutputDebugString(msg);
#endif
    FUN_00462dfa(1);
}
