// Temporary build stubs, third translation unit.
// Fastcall variants that would collide with cdecl variants of the same name
// and parameter list in zz_tmp_stubs.cpp / zz_tmp_stubs2.cpp.

void __fastcall FUN_0044ed40(void) { return; }

int __fastcall FUN_0046280c(unsigned char *param_1, char *param_2, int param_3)
{
    (void)param_1; (void)param_2; (void)param_3; return 0;
}

void __fastcall FUN_0046280c(void *param_1, const char *param_2, void *param_3, int param_4)
{
    (void)param_1; (void)param_2; (void)param_3; (void)param_4;
}

unsigned char __fastcall __ftol(void) { return 0; }

unsigned int __fastcall _strlen(const char *str)
{
    unsigned int len = 0;
    if (str != 0) {
        while (str[len] != 0) {
            len = len + 1;
        }
    }
    return len;
}



