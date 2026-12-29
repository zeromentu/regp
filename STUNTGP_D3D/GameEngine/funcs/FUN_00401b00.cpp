#include "../Game.h"
#include "funcs.h"

// Protótipos de funções chamadas que não estão em funcs.h
void __fastcall FUN_00432e00(unsigned int *param_1);

// FUNCTION: STUNTGP_D3D 0x401b00
void FUN_00401b00(void)
{
    unsigned int *entry = &g_496990[1170];

    for (; entry >= &g_496990[0]; entry -= 78) {
        if (entry[0] == 1 && entry[0x28 / 4] > 2 &&
            entry[0x04 / 4] == *(int *)((char *)g_4722d0 + 0xac)) {
            unsigned char S[0x8c];
            memcpy(S, (unsigned char *)entry + 0xac, 0x8c);
            *(float *)((char *)S + 0x0c) = 0.7f;
            FUN_00432e00((unsigned int *)S);

            if (entry[0x0c / 4] <= 2) {
                float s04 = *(float *)((char *)S + 0x04);
                float s10 = *(float *)((char *)S + 0x10);
                float s18 = *(float *)((char *)S + 0x18);
                float s20 = *(float *)((char *)S + 0x20);
                *(float *)((char *)S + 0x04) = s10 - 2.0f + s04;
                *(float *)((char *)S + 0x18) = s20;
                *(float *)((char *)S + 0x20) = s18;
                *(float *)((char *)S + 0x38) = 0.0f;
                FUN_00432e00((unsigned int *)S);
            }

            if (entry[0x40 / 4] == 1) {
                float s40 = *(float *)((char *)S + 0x40) * 0.75f;
                float s44 = *(float *)((char *)S + 0x44) * 0.75f;
                *(float *)((char *)S + 0x40) = s40;
                *(float *)((char *)S + 0x44) = s44;

                int count = 0;
                if (((char *)entry)[0x38] != 0) {
                    do {
                        count++;
                    } while (((char *)entry)[0x38 + count] != 0);
                }

                float s38 = *(float *)((char *)S + 0x38);
                float s04 = *(float *)((char *)S + 0x04);
                float s44b = *(float *)((char *)S + 0x44);
                float s18 = *(float *)((char *)S + 0x18);
                float s14 = *(float *)((char *)S + 0x14);
                *(float *)((char *)S + 0x18) = s38 + s04 + s44b * 8.0f + s18 + s14;
                *(float *)((char *)S + 0x04) = s38 + s04 + (0x18 - count * 34) * s40 * 0.5f;

                char *str = (char *)entry + 0x38;
                if (str[0] != 0) {
                    do {
                        int idx = (signed char)*str - 0x30;
                        if (idx < 0 || idx > 0xb)
                            break;
                        int *t = &g_4720d8[idx * 7];
                        *(int *)((char *)S + 0x28) = t[0];
                        *(float *)((char *)S + 0x10) = t[5];
                        *(float *)((char *)S + 0x14) = t[6];
                        *(float *)((char *)S + 0x18) = t[1];
                        *(float *)((char *)S + 0x1c) = t[2];
                        *(float *)((char *)S + 0x20) = t[3];
                        *(float *)((char *)S + 0x24) = t[4];

                        *(float *)((char *)S + 0x38) = t[5] * 0.5f;
                        *(float *)((char *)S + 0x3c) = t[6] * 0.5f;

                        float s04b = *(float *)((char *)S + 0x04);
                        float s08 = *(float *)((char *)S + 0x08);
                        *(float *)((char *)S + 0x04) = s04b - t[5] * 0.5f;
                        *(float *)((char *)S + 0x08) = s08 - t[6] * 0.5f;
                        FUN_00432e00((unsigned int *)S);
                        *(float *)((char *)S + 0x04) = s04b - t[5] * 0.5f + t[5] * 0.5f;
                        *(float *)((char *)S + 0x08) = s08 - t[6] * 0.5f + t[6] * 0.5f;
                        *(float *)((char *)S + 0x04) = *(float *)((char *)S + 0x04) +
                                                      *(float *)((char *)S + 0x40) * 34.0f;
                        str++;
                    } while (*str != 0);
                }
            }
        }
    }
}