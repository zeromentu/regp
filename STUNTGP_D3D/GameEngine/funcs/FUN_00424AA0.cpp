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
extern int DAT_00576b80;
extern int DAT_00576b84;
extern int DAT_00576b94;
extern int DAT_00576b98;
extern int DAT_00576b9c;
extern int DAT_00576ba0;
extern int DAT_00576bbc;
extern int DAT_00576bc4;
extern int DAT_00576bc8;
extern int DAT_00576bd8;
extern int DAT_00576be0;
extern int DAT_00624988;
extern int DAT_0062498c;
extern int _DAT_00576b8c;
extern int _DAT_00576b90;
extern int _DAT_00576ba4;
extern int _DAT_00576ba8;
extern int _DAT_00576bac;
extern int _DAT_00576bb0;
extern int _DAT_00576bb4;
extern int _DAT_00576bb8;
extern int _DAT_00576bc0;
extern int _DAT_00576bdc;

// Forward declarations for callees
void FUN_004250a0(float param_1,float param_2,float param_3,float param_4);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00424aa0



void FUN_00424aa0(void)



{

  _DAT_00576b8c = DAT_00576b80 / 2;

  DAT_00576b9c = (float)_DAT_00576b8c + 0.5;

  _DAT_00576b90 = DAT_00576b84 / 2;

  _DAT_00576bac = -_DAT_00576b8c;

  DAT_00576ba0 = (float)_DAT_00576b90 + 0.5;

  _DAT_00576bb0 = -_DAT_00576b90;

  _DAT_00576ba4 = (float)DAT_00576b80 - 0.5;

  _DAT_00576bc0 = (int)(DAT_00576bbc + (DAT_00576bbc >> 0x1f & 7U)) >> 3;

  _DAT_00576bdc = 1;

  DAT_00576bd8 = 0;

  DAT_00576be0 = 0;

  DAT_00576bc4 = DAT_00576b80;

  _DAT_00576ba8 = (float)DAT_00576b84 - 0.5;

  DAT_00576bc8 = DAT_00576b84;

  DAT_00624988 = 0;

  DAT_0062498c = 1;

  DAT_00576b94 = DAT_00576b9c - 0.5;

  DAT_00576b98 = DAT_00576ba0 - 0.5;

  _DAT_00576bb4 = _DAT_00576b8c;

  _DAT_00576bb8 = _DAT_00576b90;

  FUN_004250a0(0,0,0x44200000,0x43f00000);

  return;

}
