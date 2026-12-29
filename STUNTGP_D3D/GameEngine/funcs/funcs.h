#ifndef STUNTGP_FUNCS_H
#define STUNTGP_FUNCS_H

// Shared prototypes for existing decompiled functions.
// Include this header in every file of the funcs/ folder.
// Treat this file as read-only. Do NOT add new prototypes here: declare
// callees that are not listed below at the top of your own FUN_xxxxxxxx.cpp.
// That way each agent edits only its own file.

void GetGameBuildVersion();

void FUN_00401000(void);
void FUN_004011f0(void);
void FUN_401030(float param_1, float param_2);
void FUN_401d40(void);
void __fastcall FUN_401d70(float *param_1, int unused, float param_2);
void FUN_401e50(void);
void FUN_4023d0(void);
void FUN_4023f0(void);
void FUN_402580(void);
int *__fastcall FUN_402590(int param_1);
void __fastcall FUN_4028f0(int param_1, int param_2);
void __stdcall FUN_402ab0(int param_1);
void FUN_403080(void);
void __fastcall FUN_403180(float param_1);
void __fastcall FUN_4031e0(float param_1);
void __fastcall FUN_403240(float param_1);
void FUN_403340(void);
void FUN_403420(void);
void __fastcall FUN_403650(int param_1);
void __fastcall FUN_403770(int param_1);
float *__fastcall FUN_403800(int param_1);
void __fastcall FUN_4038c0(int param_1);
void FUN_403e80(void);
void FUN_404360(void);
void FUN_4051e0(void);
void FUN_405350(void);
void __fastcall FUN_4057e0(int param_1, float *param_2);
void __fastcall FUN_405800(int param_1, float *param_2);
void __fastcall FUN_405820(int param_1, float *param_2);
void __fastcall FUN_405860(int param_1, float *param_2);
void __fastcall FUN_405880(int param_1);
void FUN_405b50(void);
void FUN_406270(void);
int FUN_4064c0(void);
void FUN_4064f0(void);
void FUN_406e80(void);
void FUN_406ff0(void);
void FUN_407000(void);
void __fastcall FUN_411280(int param_1);
void __fastcall FUN_411330(int param_1);
void __fastcall FUN_411410(int param_1);
void FUN_4115c0(void);
void __fastcall FUN_411880(int param_1);
void FUN_411890(void);
void FUN_4118b0(void);
int __fastcall FUN_411da0(int param_1, int param_2);
void __fastcall FUN_4163e0(int param_1, int unused, float param_2);
void FUN_4166f0(void);
void __fastcall FUN_4167a0(int param_1);
void __fastcall FUN_416ea0(int param_1);
void FUN_41c710(void);
void __fastcall FUN_41d170(int *param_1);
float FUN_42f1c0(int a1);
void FUN_461150(int a1, int a2, int a3, int a4, int a5);

#endif // STUNTGP_FUNCS_H
