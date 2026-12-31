#include "../Game.h"
#include "funcs.h"

typedef int code(...);

// Forward declarations for callees
void FUN_00462eb5(unsigned int *, unsigned int *);

// Extern globals used by this function
extern void (*PTR_FUN_00495944)(void);
extern int DAT_00472008;
extern int DAT_00472014;
extern int DAT_00472000;
extern int DAT_00472004;

// FUNCTION: STUNTGP_D3D 0x00462dcd
void FUN_00462dcd(void)
{
    if (PTR_FUN_00495944 != (void *)0) {
        (*(code *)PTR_FUN_00495944)();
    }
    FUN_00462eb5((unsigned int *)&DAT_00472008, (unsigned int *)&DAT_00472014);
    FUN_00462eb5((unsigned int *)&DAT_00472000, (unsigned int *)&DAT_00472004);
    return;
}
