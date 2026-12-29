#include "../Game.h"
#include "funcs.h"
#include <string.h>

// Protótipos de funções chamadas que não estão em funcs.h
void __fastcall FUN_00432e00(unsigned int *param_1);

// FUNCTION: STUNTGP_D3D 0x401b00
void FUN_00401b00(void)
{
    int *p = &g_496990[1180];

    for (; p >= &g_496990[10]; p -= 78) {
        if (p[-10] == 1 && p[0] > 2 && p[-9] == *(int *)((char *)g_4722d0 + 0xac)) {
            unsigned char S[0x8c];
            memcpy(S, (unsigned char *)p + 0x84, 0x8c);
            *(int *)((char *)S + 0x0c) = 0x3f6b851f;
            FUN_00432e00((unsigned int *)S);

            if (p[-7] <= 2) {
                float s04 = *(float *)((char *)S + 0x04);
                float s10 = *(float *)((char *)S + 0x10);
                float s18 = *(float *)((char *)S + 0x18);
                float s20 = *(float *)((char *)S + 0x20);
                *(float *)((char *)S + 0x04) = s10 - g_46e200 + s04;
                *(float *)((char *)S + 0x18) = s20;
                *(float *)((char *)S + 0x20) = s18;
                *(float *)((char *)S + 0x38) = 0.0f;
                FUN_00432e00((unsigned int *)S);
            }

            if (p[6] == 1) {
                float s40 = *(float *)((char *)S + 0x40) * g_46e1fc;
                float s44 = *(float *)((char *)S + 0x44) * g_46e1fc;
                *(float *)((char *)S + 0x40) = s40;
                *(float *)((char *)S + 0x44) = s44;

                int count = 0;
                if (((char *)p)[0x10] != 0) {
                    do {
                        count++;
                    } while (((char *)p)[0x10 + count] != 0);
                }

                float s38 = *(float *)((char *)S + 0x38);
                float s04 = *(float *)((char *)S + 0x04);
                float s44b = *(float *)((char *)S + 0x44);
                float s18 = *(float *)((char *)S + 0x18);
                float s14 = *(float *)((char *)S + 0x14);
                *(float *)((char *)S + 0x18) = s38 + s04 + s44b * g_46e1f8 + s18 + s14;
                *(float *)((char *)S + 0x04) =
                    s38 + s04 + (0x18 - count * 34) * s40 * g_46e1d8;

                char *str = (char *)p + 0x10;
                if (str[0] != 0) {
                    do {
                        int idx = (signed char)*str - 0x30;
                        if (idx < 0 || idx > 0xb)
                            break;
                        FontEntry *t = &g_4720d8[idx];
                        *(int *)((char *)S + 0x28) = t->a;
                        *(float *)((char *)S + 0x10) = t->f;
                        *(float *)((char *)S + 0x14) = t->g;
                        *(float *)((char *)S + 0x18) = t->b;
                        *(float *)((char *)S + 0x1c) = t->c;
                        *(float *)((char *)S + 0x20) = t->d;
                        *(float *)((char *)S + 0x24) = t->e;

                        *(float *)((char *)S + 0x38) = t->f * g_46e1d8;
                        *(float *)((char *)S + 0x3c) = t->g * g_46e1d8;

                        float s04b = *(float *)((char *)S + 0x04);
                        float s08 = *(float *)((char *)S + 0x08);
                        *(float *)((char *)S + 0x04) = s04b - t->f * g_46e1d8;
                        *(float *)((char *)S + 0x08) = s08 - t->g * g_46e1d8;
                        FUN_00432e00((unsigned int *)S);
                        *(float *)((char *)S + 0x04) =
                            *(float *)((char *)S + 0x04) + t->f * g_46e1d8;
                        *(float *)((char *)S + 0x08) =
                            *(float *)((char *)S + 0x08) + t->g * g_46e1d8;
                        *(float *)((char *)S + 0x04) =
                            *(float *)((char *)S + 0x04) +
                            *(float *)((char *)S + 0x40) * g_46e1f4;
                        str++;
                    } while (*str != 0);
                }
            }
        }
    }
}