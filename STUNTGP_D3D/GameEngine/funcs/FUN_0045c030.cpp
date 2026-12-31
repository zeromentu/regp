#include "../Game.h"
#include "funcs.h"

// Forward declarations for callees
void FUN_0043dc40(void);
void FUN_0043c400(void);
void FUN_0045c050(void);

// FUNCTION: STUNTGP_D3D 0x0045c030
unsigned int FUN_0045c030(void)
{
    FUN_0043dc40();
    FUN_0043c400();
    FUN_0045c050();
    return 1;
}
