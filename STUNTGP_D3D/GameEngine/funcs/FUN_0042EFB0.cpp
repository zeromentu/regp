#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"

typedef char undefined;
typedef unsigned char byte;
typedef unsigned int uint;
typedef unsigned short ushort;
typedef __int64 longlong;
typedef unsigned __int64 ulonglong;
typedef long double float10;
typedef int code(...);

// Extern globals used by this function
extern int DAT_0048489c;
extern int DAT_0058c230;
extern int DAT_0058c804;
extern int DAT_0058d810;

// Forward declarations for callees
void FUN_004234d0(void);
undefined4 * __fastcall FUN_0042e8d0(uint param_1,int param_2);
void FUN_0042eb70(void);
void FUN_0042ebb0(void);
void FUN_0042ebf0(void);
void FUN_0042eca0(void);
int FUN_0042ed30(void);
void FUN_0042ed80(void);
int FUN_0042eee0(void);
void FUN_0042ef20(void);
int FUN_0042ef50(void);
void FUN_0042ef80(void);
uint __fastcall FUN_0044b260(undefined4 param_1,undefined4 *param_2,uint param_3);
undefined4 __fastcall FUN_0044b3b0(char *param_1);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);
int thunk_FUN_0042ee50(void);

extern char s__s_MeshData__s_PMD_00477c94[];
#define __strcmpi _stricmp
extern void *PTR_s_PMD_V1_83_00477c48;

// FUNCTION: STUNTGP_D3D 0x0042efb0
void __fastcall FUN_0042efb0(undefined4 param_1)



{

  undefined4 uVar1;

  char *_Str1;

  int iVar2;

  undefined1 local_84 [128];

  

  FUN_0046280c(local_84,(unsigned int)(s__s_MeshData__s_PMD_00477c94),(unsigned char)(&DAT_0048489c));

  uVar1 = FUN_0044b3b0(0);

  _Str1 = (char *)FUN_0042e8d0(0, 0);

  FUN_0044b260(uVar1, 0, 0);

  DAT_0058c804 = 0;

  DAT_0058c230 = uVar1;

  DAT_0058d810 =(int)( _Str1);

  iVar2 = __strcmpi(_Str1,(const char *)PTR_s_PMD_V1_83_00477c48);

  if (iVar2 == 0) {

    DAT_0058c804 = 0x12;

  }

  else if (DAT_0058c804 == 0) {

    FUN_004234d0();

  }

  FUN_0042ebf0();

  FUN_0042eca0();

  FUN_0042eb70();

  FUN_0042ebb0();

  if (*(int *)(DAT_0058d810 + 0x18) == 1) {

    FUN_0042ed30();

    FUN_0042ed80();

    thunk_FUN_0042ee50();

    FUN_0042eee0();

    FUN_0042ef20();

    FUN_0042ef50();

    FUN_0042ef80();

  }

  return;

}
