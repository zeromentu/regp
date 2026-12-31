#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x45f020
void __fastcall FUN_0045f020(unsigned int param_1, unsigned char *param_2)
{
    unsigned char *keys;
    bool hit;

    (void)param_1;
    keys = (unsigned char *)g_62d480;
    hit = ((keys[param_2[0]] & 0x80) != 0) ||
          ((keys[param_2[1]] & 0x80) != 0) ||
          ((keys[param_2[3]] & 0x80) != 0) ||
          ((keys[param_2[2]] & 0x80) != 0) ||
          ((keys[param_2[4]] & 0x80) != 0) ||
          ((keys[param_2[5]] & 0x80) != 0) ||
          ((keys[param_2[6]] & 0x80) != 0) ||
          ((keys[param_2[7]] & 0x80) != 0) ||
          ((keys[param_2[8]] & 0x80) != 0) ||
          ((keys[param_2[9]] & 0x80) != 0) ||
          ((keys[param_2[10]] & 0x80) != 0) ||
          ((keys[param_2[0xb]] & 0x80) != 0) ||
          ((keys[param_2[0xc]] & 0x80) != 0);
    if (hit) {
        *(int *)0x612970 = 1;
    }
    if (((keys[param_2[0xc]] & 0x80) != 0) ||
        ((keys[param_2[10]] & 0x80) != 0)) {
        *(int *)0x612968 = 1;
    }
    return;
}
