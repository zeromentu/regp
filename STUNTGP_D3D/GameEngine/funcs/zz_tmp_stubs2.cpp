// Temporary build stubs, second translation unit.
// Holds variants that have the same name as definitions in zz_tmp_stubs.cpp.
// C++ cannot overload by calling convention or by return type alone, so the
// variants must be defined in a separate TU.

// ---- fastcall variants of functions defined as cdecl in zz_tmp_stubs.cpp ----

// [removed duplicate stub] void __fastcall FUN_00402580(void) { return; }

// [removed duplicate stub] unsigned int __fastcall FUN_004215b0(void) { return 0; }

// [removed duplicate stub] void __fastcall FUN_00421c30(float param_1) { (void)param_1; }

void __fastcall FUN_00434a40(unsigned int *param_1, char *param_2, int *param_3)
{
    (void)param_1; (void)param_2; (void)param_3;
}

void __fastcall FUN_0040d200(int param_1) { (void)param_1; }

void __fastcall FUN_0040d280(int param_1) { (void)param_1; }

void __fastcall FUN_00442c10(int *param_1) { (void)param_1; }

// ---- FUN_0044ed40 variants ----

unsigned int __cdecl FUN_0044ed40(void) { return 0; }

void __cdecl FUN_0044ed40(float *param_1) { (void)param_1; }

// ---- FUN_0046280c cdecl variants ----

void __cdecl FUN_0046280c(char *param_1, int *param_2, char *param_3, int param_4)
{
    (void)param_1; (void)param_2; (void)param_3; (void)param_4;
}

int __cdecl FUN_0046280c(unsigned char *param_1, char *param_2, int param_3)
{
    (void)param_1; (void)param_2; (void)param_3; return 0;
}

void __cdecl FUN_0046280c(void *param_1, const char *param_2, void *param_3, int param_4)
{
    (void)param_1; (void)param_2; (void)param_3; (void)param_4;
}

// ---- explicit fastcall variants needed when built with /Gr ----

void __fastcall FUN_004028f0(int param_1, int param_2) { (void)param_1; (void)param_2; }

// [removed duplicate stub] void __fastcall FUN_00403770(int param_1) { (void)param_1; }

// [removed duplicate stub] void __fastcall FUN_004038c0(int param_1) { (void)param_1; }

int __fastcall FUN_004028d0(int param_1) { (void)param_1; return 0; }

int __fastcall FUN_00403800(int param_1) { (void)param_1; return 0; }

// [removed duplicate stub] void __fastcall FUN_0040cc90(void) { return; }

void __fastcall FUN_0044eb70(float *p1, float *p2, float *p3, float *p4)
{
    (void)p1; (void)p2; (void)p3; (void)p4;
}

void __fastcall FUN_461150(int a1, int a2, int a3, int a4, int a5)
{
    (void)a1; (void)a2; (void)a3; (void)a4; (void)a5;
}

int __fastcall FUN_0046b9bf(int p1, unsigned int p2, int p3, int p4)
{
    (void)p1; (void)p2; (void)p3; (void)p4; return 0;
}

unsigned int __cdecl FUN_0046280c(unsigned char *param_1, int *param_2, int *param_3, int param_4)
{
    (void)param_1; (void)param_2; (void)param_3; (void)param_4; return 0;
}

// ---- additional explicit fastcall variants needed with /Gr ----

void __fastcall FUN_00402ab0(float param_1) { (void)param_1; }

void __fastcall FUN_004028d0(void) { return; }

void __fastcall FUN_004038c0(void) { return; }

void __fastcall FUN_00403770(void) { return; }

void __fastcall FUN_004028f0(void) { return; }

int __fastcall FUN_00403800(void) { return 0; }

void __fastcall FUN_00409180(void) { return; }

void __fastcall FUN_0042b850(int param_1) { (void)param_1; }

// [removed duplicate stub] void __fastcall FUN_00418150(void) { return; }

// [removed duplicate stub] void __fastcall FUN_004154c0(void) { return; }

// [removed duplicate stub] void __fastcall FUN_004153a0(void) { return; }

// [removed duplicate stub] void __fastcall FUN_00415040(void) { return; }

// [removed duplicate stub] void __fastcall FUN_00414e50(void) { return; }

// [removed duplicate stub] void __fastcall FUN_00414cf0(void) { return; }

// [removed duplicate stub] void __fastcall FUN_0041c420(void) { return; }

// [removed duplicate stub] void __fastcall FUN_00414350(void) { return; }

// [removed duplicate stub] void __fastcall FUN_00413e10(void) { return; }

// [removed duplicate stub] void __fastcall FUN_0041d1c0(void) { return; }

void __fastcall FUN_0044eda0(void) { return; }

// [removed duplicate stub] void __fastcall FUN_004229e0(void) { return; }

// [removed duplicate stub] void __fastcall FUN_0044e4a0(void) { return; }

void __fastcall FUN_0042c6a0(unsigned int *param_1) { (void)param_1; }

int __fastcall FUN_0042c580(unsigned char *param_1) { (void)param_1; return 0; }

double __fastcall FUN_0046291a(void) { return 0.0; }

void __fastcall FUN_004300f0(void) { return; }

void __fastcall FUN_00422880(void) { return; }

void __fastcall FUN_0044b260(int param_1) { (void)param_1; }

int __fastcall FUN_0044b3b0(void) { return 0; }

unsigned int __fastcall FUN_00462f9e(int param_1) { (void)param_1; return 0; }

// [removed duplicate stub] void __fastcall FUN_00462f9e(void *param_1) { (void)param_1; }

void *__fastcall FUN_0046b120(void *dest, const void *src, unsigned int count)
{
    (void)src; (void)count; return dest;
}

// ---- CRT / compiler helper symbols expected with C++ linkage ----

int __cdecl __ftol(double value) { (void)value; return 0; }

int __cdecl __ftol(void) { return 0; }

int __fastcall __cintrindisp2(void) { return 0; }

unsigned int __cdecl _strlen(const char *str)
{
    unsigned int len = 0;
    if (str != 0) {
        while (str[len] != 0) {
            len = len + 1;
        }
    }
    return len;
}
