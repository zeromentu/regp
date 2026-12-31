#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x441f90
void FUN_00441f90(void)
{
    *(unsigned int *)0x482688 = 0;
    *(unsigned int *)0x48268c = 0xbf800000;
    *(unsigned int *)0x482690 = 0;
    *(float *)0x48266c = 1.0f / *(float *)0x482668;
    *(float *)0x482670 = *(float *)0x482668 * 0.2725f;
    *(float *)0x482674 = 1.0f / *(float *)0x482670;
    *(unsigned int *)0x482678 = 0;
    *(float *)0x48267c = *(float *)0x482670 * -1.0f;
    *(unsigned int *)0x482680 = 0;

}
