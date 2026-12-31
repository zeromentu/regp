#include "../Game.h"
#include <mmsystem.h>
#include "funcs.h"

int FUN_00460200(void);

// FUNCTION: STUNTGP_D3D 0x460330
int FUN_00460330(void)
{
    int iVar1;
    int *piVar2;

    iVar1 = FUN_00460200();
    if (iVar1 == 0) {
        *(int *)0x62e08c = 0x887800aa;
        return 0x887800aa;
    }
    InterlockedExchange((LONG *)0x62df38, *(int *)0x62df38 | 0x8000);
    if (*(int *)0x62df50 != 0) {
        timeKillEvent(*(unsigned int *)0x62df50);
        *(int *)0x62df50 = 0;
    }
    piVar2 = *(int **)0x62df08;
    ((void (__fastcall *)(int *))*(void **)(*piVar2 + 0x48))(piVar2);
    ((void (__fastcall *)(int *, int))*(void **)(*piVar2 + 0x34))(piVar2, 0);
    *(int *)0x62df28 = 0;
    *(int *)0x62df2c = 0;
    *(int *)0x62df30 = 0;
    *(int *)0x62df34 = 0;
    *(int *)0x62e084 = 0;
    if (*(HMMIO *)0x62e06c != (HMMIO)0) {
        mmioSeek(*(HMMIO *)0x62e06c, *(LONG *)0x62e07c + 4, 0);
    }
    *(int *)0x62f5ac = 0;
    *(int *)0x62e08c = 0;
    return 0;
}
