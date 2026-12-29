#include "../Game.h"
#include "funcs.h"

int __fastcall FUN_422620(int param_1, int param_2, int param_3);

// FUNCTION: STUNTGP_D3D 0x401770
void FUN_00401770(void)
{
    float *pf = (float *)(g_496990 + 6);
    int local_c = 0x10;

    FUN_004011f0();
    do
    {
        if (*(int *)(pf - 6) == 1)
        {
            pf[0x26] = pf[0x26] + pf[-1];
            pf[0x27] = pf[0x27] + pf[0];

            if (pf[0] < 166.66667f)
            {
                FUN_401d70((float *)(pf - 1), 0, pf[3]);
            }

            if ((((unsigned int)pf[-2]) & 0x10) == 0)
            {
                pf[0x12] = pf[0xf];
            }
            else
            {
                float fVar2 = (float)(unsigned int)pf[4];
                if (pf[0x10] <= fVar2)
                {
                    if (fVar2 <= (float)(unsigned int)pf[5] - pf[0x11])
                    {
                        pf[0x12] = pf[0xf];
                    }
                    else
                    {
                        pf[0x12] = (((float)(unsigned int)((int)pf[5] - (int)pf[4]) * pf[0xf]) / pf[0x11]);
                    }
                }
                else
                {
                    pf[0x12] = (fVar2 * pf[0xf]) / pf[0x10];
                }
            }

            if ((((unsigned int)pf[-2]) & 8) == 0)
            {
                pf[0xe] = pf[0xb];
            }
            else
            {
                float fVar2 = (float)(unsigned int)pf[4];
                if (pf[0xc] <= fVar2)
                {
                    if (fVar2 <= (float)(unsigned int)pf[5] - pf[0xd])
                    {
                        pf[0xe] = pf[0xb];
                    }
                    else
                    {
                        pf[0xe] = (((float)(unsigned int)((int)pf[5] - (int)pf[4]) * pf[0xb]) / pf[0xd]);
                    }
                }
                else
                {
                    pf[0xe] = (fVar2 * pf[0xb]) / pf[0xc];
                }
            }

            if ((((unsigned int)pf[-2]) & 1) != 0)
            {
                float fVar2 = (float)(unsigned int)pf[4];
                if (pf[0x14] <= fVar2)
                {
                    if (fVar2 <= (float)(unsigned int)pf[5] - pf[0x15])
                    {
                        fVar2 = 0.0f;
                        pf[0x16] = 0.0f;
                    }
                    else
                    {
                        fVar2 = ((fVar2 - ((float)(unsigned int)pf[5] - pf[0x15])) * pf[0x13]) / pf[0x15];
                    }
                }
                else
                {
                    fVar2 = ((pf[0x14] - fVar2) * pf[0x13]) / pf[0x14];
                }
                fVar2 = fVar2 + pf[0x16];
                pf[0x16] = fVar2;
                if (fVar2 < 360.0f)
                {
                    if (0.0f <= fVar2)
                    {
                        goto skip_wrap;
                    }
                    fVar2 = fVar2 + 360.0f;
                }
                else
                {
                    fVar2 = fVar2 - 360.0f;
                }
                pf[0x16] = fVar2;
            }
        skip_wrap:

            if ((((unsigned int)pf[-2]) & 0x20) == 0)
            {
                pf[0x37] = pf[0x19];
            }
            else if (pf[0x17] <= (float)(unsigned int)pf[4])
            {
                if ((float)(unsigned int)pf[4] <= (float)(unsigned int)pf[5] - pf[0x18])
                {
                    pf[0x37] = pf[0x1a];
                }
                else
                {
                    int uVar1 = (int)(((float)(unsigned int)pf[4] * 255.0f) / pf[0x17]);
                    pf[0x37] = (float)FUN_422620(*(int *)(pf + 0x19), *(int *)(pf + 0x1a), uVar1);
                }
            }
            else
            {
                int uVar1 = (int)(1.0f - (((float)(unsigned int)pf[5] - (float)(unsigned int)pf[4]) * g_46e1e4) / pf[0x18]);
                pf[0x37] = (float)FUN_422620(*(int *)(pf + 0x19), *(int *)(pf + 0x1a), uVar1);
            }

            if (pf[4] == pf[0x1d])
            {
                FUN_461150(*(int *)(pf + 0x1f), *(int *)(pf + 0x1e), 0, 1, 0);
            }

            if ((*(int *)(pf + 0x20) == 1) &&
                (pf[0x23] <= (float)(unsigned int)pf[4]) &&
                ((float)(unsigned int)pf[4] < (float)(unsigned int)pf[5] - pf[0x24]))
            {
                float saved = pf[0x21];
                pf[0x21] = pf[0x22] + saved;
                if (60.0f < pf[0x22] + saved)
                {
                    pf[0x21] = 0.0f;
                    FUN_401030(pf[0x33] + pf[0x26], pf[0x27]);
                }
            }

            float fVar2 = pf[4];
            pf[4] = (float)((int)fVar2 + 1);
            if ((unsigned int)pf[5] <= (unsigned int)((int)fVar2 + 1))
            {
                *(int *)(pf - 6) = 0;
            }

            pf[0x31] = (float)(int)pf[0x12];

            if (pf[0xe] == 0.0f)
            {
                pf[0xe] = 0.1f;
            }
            pf[0x35] = pf[0xe];
            pf[0x36] = pf[0xe];
            pf[0x32] = pf[0x16];
        }

        pf += 0x4e;
        local_c = local_c - 1;
        if (local_c == 0)
        {
            return;
        }
    } while (1);
}
