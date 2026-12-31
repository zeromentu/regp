#include "globals.h"

// TODO: move this where it is needed, global stuff
// 0-1
// GLOBAL: STUNTGP_D3D 0x612994
BOOL g_612994 = 0;

// GLOBAL: STUNTGP_D3D 0x61299c
int g_61299c = 0;

// GLOBAL: STUNTGP_D3D 0x571fd4
void *g_571fd4 = NULL;

// GLOBAL: STUNTGP_D3D 0x576bcc
int g_DISPLAYRESWIDTH = 0;

// GLOBAL: STUNTGP_D3D 0x576bd0
int g_DISPLAYRESHEIGHT = 0;

// GLOBAL: STUNTGP_D3D 0x576bd4
int g_DISPLAYRESDEPTH = 0;

// GLOBAL: STUNTGP_D3D 0x61c364
BOOL g_WindowMessage = 0;

// GLOBAL: STUNTGP_D3D 0x61c398
HWND g_Hwnd = 0;

// GLOBAL: STUNTGP_D3D 0x6244f4
int g_6244f4 = 0;

// Timing stuff

// GLOBAL: STUNTGP_D3D 0x61c37c
DWORD g_61c37c = 0;

// GLOBAL: STUNTGP_D3D 0x61c394
DWORD g_61c394 = 0;

// GLOBAL: STUNTGP_D3D 0x61c390
DWORD g_61c390 = 0;

// GLOBAL: STUNTGP_D3D 0x61c370
DWORD g_61c370 = 0;

// GLOBAL: STUNTGP_D3D 0x61c388
DWORD g_61c388 = 0;

// GLOBAL: STUNTGP_D3D 0x61c35c
DWORD g_61c35c = 0;

// GLOBAL: STUNTGP_D3D 0x61c36c
float g_61c36c = 0.0f;

// GLOBAL: STUNTGP_D3D 0x61c39c
float g_61c39c = 0.0f;

// GLOBAL: STUNTGP_D3D 0x61c364
DWORD g_61c364 = 0;

// GLOBAL: STUNTGP_D3D 0x61c368
void *g_61c368 = NULL;

// GLOBAL: STUNTGP_D3D 0x61c380
void *g_61c380 = NULL;

// GLOBAL: STUNTGP_D3D 0x61c38c
HINSTANCE g_61c38c = NULL;

// GLOBAL: STUNTGP_D3D 0x61c398
HWND g_61c398 = NULL;

// GLOBAL: STUNTGP_D3D 0x61c3a0
unsigned int g_61c3a0[0x280];

// GLOBAL: STUNTGP_D3D 0x62ddfc
char g_62ddfc = 0;

// GLOBAL: STUNTGP_D3D 0x61c374
WPARAM g_61c374 = 0;

// TODO: is this a pointer? might be!
// GLOBAL: STUNTGP_D3D 0x62d480
PBYTE g_62d480[10];

// GLOBAL: STUNTGP_D3D 0x61c368
LPDIRECTDRAWSURFACE4 g_surface;

// GLOBAL: STUNTGP_D3D 0x61c3a0
LPDIRECTDRAWSURFACE4 g_surface2;

// GLOBAL: STUNTGP_D3D 0x61c378
LPDIRECTDRAW g_dd = NULL;

// GLOBAL: STUNTGP_D3D 0x61c380
LPDIRECTDRAW4 g_dd4 = NULL;

// GLOBAL: STUNTGP_D3D 0x61c384
LPDIRECTDRAWPALETTE g_61c384 = NULL;

// GLOBAL: STUNTGP_D3D 0x48489c
char g_GameDirectory[128] = "D:\\Game\\";

// GLOBAL: STUNTGP_D3D 0x576b80
int g_DD_DISPLAYRESWIDTH = 0;

// GLOBAL: STUNTGP_D3D 0x576b84
int g_DD_DISPLAYRESHEIGHT = 0;

// GLOBAL: STUNTGP_D3D 0x576bbc
int g_DD_DISPLAYRESDEPTH = 0;

// GLOBAL: STUNTGP_D3D 0x5728d8
int g_005728d8_dd = 0;

// GLOBAL: STUNTGP_D3D 0x48491c
char g_GraphicsDirectory[256] = "D:\\Game\\Graphics24\\";

// GLOBAL: STUNTGP_D3D 0x484a1c
char g_SoundDirectory[128] = "D:\\Game\\Sound";

// GLOBAL: STUNTGP_D3D 0x589624
char *g_589624 = NULL;

// GLOBAL: STUNTGP_D3D 0x61b640
char g_61b640[128];

// GLOBAL: STUNTGP_D3D 0x589604
char g_589604[128];

// GLOBAL: STUNTGP_D3D 0x60f018
int g_60f018 = 0;

// GLOBAL: STUNTGP_D3D 0x60f2a0
int g_60f2a0 = 0;

// GLOBAL: STUNTGP_D3D 0x60f2a4
int g_60f2a4 = 0;

// GLOBAL: STUNTGP_D3D 0x60f2a8
int g_60f2a8 = 0;

// GLOBAL: STUNTGP_D3D 0x60f2ac
int g_60f2ac = 0;

// GLOBAL: STUNTGP_D3D 0x60dfa0
int g_60dfa0 = 0;

// GLOBAL: STUNTGP_D3D 0x60f2b0
int g_60f2b0 = 0;

// GLOBAL: STUNTGP_D3D 0x60f2b4
int g_60f2b4 = 0;

// GLOBAL: STUNTGP_D3D 0x60d680
int g_60d680 = 0;

// GLOBAL: STUNTGP_D3D 0x60f048
int g_60f048[0x258];

// GLOBAL: STUNTGP_D3D 0x489790
int g_489790 = 0;

// GLOBAL: STUNTGP_D3D 0x489794
int g_489794 = 0;

// GLOBAL: STUNTGP_D3D 0x489798
int g_489798 = 0;

// GLOBAL: STUNTGP_D3D 0x48979c
int g_48979c = 0;

// GLOBAL: STUNTGP_D3D 0x62e0f8
int g_62e0f8 = 0;

// GLOBAL: STUNTGP_D3D 0x62e0f0
int g_62e0f0 = 0;

// GLOBAL: STUNTGP_D3D 0x62e0a8
int g_62e0a8 = 0;

// GLOBAL: STUNTGP_D3D 0x60d734
int g_60d734 = 0;

// GLOBAL: STUNTGP_D3D 0x60d738
int g_60d738 = 0;


// GLOBAL: STUNTGP_D3D 0x4722d0
void *g_4722d0 = NULL;

// GLOBAL: STUNTGP_D3D 0x472030
int g_472030[14];

// GLOBAL: STUNTGP_D3D 0x472034
int g_472034[14];

// GLOBAL: STUNTGP_D3D 0x472038
int g_472038[14];

// GLOBAL: STUNTGP_D3D 0x47203c
int g_47203c[14];

// GLOBAL: STUNTGP_D3D 0x472040
int g_472040[14];

// GLOBAL: STUNTGP_D3D 0x472044
int g_472044[14];

// GLOBAL: STUNTGP_D3D 0x472048
int g_472048[14];

// GLOBAL: STUNTGP_D3D 0x47220c
int g_47220c;

// GLOBAL: STUNTGP_D3D 0x61c3e8
int g_61c3e8[16] = {0};

// GLOBAL: STUNTGP_D3D 0x61c468
int g_61c468[16] = {0};

// GLOBAL: STUNTGP_D3D 0x61c534
float g_61c534 = 0.0f;

// GLOBAL: STUNTGP_D3D 0x61c538
int g_61c538 = 0;

// GLOBAL: STUNTGP_D3D 0x4864e8
int g_4864e8[20] = {
    0,0,0,0,
    0x3f800000,0x3f800000,0x3f800000,0,
    0,0,0xbf800000,0,
    0,0,0,0,
    0,0,0,0x02000000
};

// GLOBAL: STUNTGP_D3D 0x498248
int g_498248[0x1d3 * 4];

// GLOBAL: STUNTGP_D3D 0x498230
int g_498230 = 0;

// GLOBAL: STUNTGP_D3D 0x498234
int g_498234 = 0;

// GLOBAL: STUNTGP_D3D 0x498238
int g_498238 = 0;

// GLOBAL: STUNTGP_D3D 0x612be8
int g_612be8 = 0;

// GLOBAL: STUNTGP_D3D 0x636448
int *g_636448 = NULL;

// GLOBAL: STUNTGP_D3D 0x46e204
const float g_46e204 = 27777.77734375f;

// GLOBAL: STUNTGP_D3D 0x482678
const float g_482678 = 0.0f;

// GLOBAL: STUNTGP_D3D 0x48267c
const float g_48267c = -0.27250000834465027f;

// GLOBAL: STUNTGP_D3D 0x482680
const float g_482680 = 0.0f;

// GLOBAL: STUNTGP_D3D 0x48266c
const float g_48266c = 1.0f;

// GLOBAL: STUNTGP_D3D 0x46e1e4
const float g_46e1e4 = 255.0f;

// GLOBAL: STUNTGP_D3D 0x46e280
const float g_46e280 = 0.02f;

// GLOBAL: STUNTGP_D3D 0x46e264
const float g_46e264 = 1.0f;

// GLOBAL: STUNTGP_D3D 0x46e574
const float g_46e574 = -0.15f;

// GLOBAL: STUNTGP_D3D 0x46e1d0
const float g_46e1d0 = 240.0f;

// GLOBAL: STUNTGP_D3D 0x46e1d4
const float g_46e1d4 = 320.0f;

// GLOBAL: STUNTGP_D3D 0x46e1d8
const float g_46e1d8 = 0.5f;

// GLOBAL: STUNTGP_D3D 0x46e1dc
const float g_46e1dc = 7.5f;

// GLOBAL: STUNTGP_D3D 0x474290
int g_474290[0x18];

// GLOBAL: STUNTGP_D3D 0x4d5bb8
int *g_4d5bb8 = NULL;

// GLOBAL: STUNTGP_D3D 0x636428
int g_636428 = 0;

// GLOBAL: STUNTGP_D3D 0x5727d4
int g_5727d4[0x40];

// GLOBAL: STUNTGP_D3D 0x5728d4
int g_5728d4 = 0;

// GLOBAL: STUNTGP_D3D 0x496990
int g_496990[0x4e0];

// GLOBAL: STUNTGP_D3D 0x497d10
int g_497d10 = 0;

// GLOBAL: STUNTGP_D3D 0x497d14
int g_497d14 = 0;

// GLOBAL: STUNTGP_D3D 0x497d18
int g_497d18 = 0;

// GLOBAL: STUNTGP_D3D 0x4722d8
int g_4722d8[0x400];

// GLOBAL: STUNTGP_D3D 0x499f88
int g_499f88 = 0;

// GLOBAL: STUNTGP_D3D 0x499f8c
int g_499f8c = 0;

// GLOBAL: STUNTGP_D3D 0x499f90
int g_499f90 = 0;

// GLOBAL: STUNTGP_D3D 0x499f94
int g_499f94 = 0;

// GLOBAL: STUNTGP_D3D 0x49c830
int g_49c830[0x1dc9];

// GLOBAL: STUNTGP_D3D 0x49c89c
int g_49c89c[0x1dc9];

// GLOBAL: STUNTGP_D3D 0x624478
void *g_624478 = NULL;

// GLOBAL: STUNTGP_D3D 0x6244a4
int g_6244a4 = 0;

// GLOBAL: STUNTGP_D3D 0x60f010
float g_60f010 = 0.0f;

// GLOBAL: STUNTGP_D3D 0x612d10
int g_612d10 = 0;

// GLOBAL: STUNTGP_D3D 0x612d14
void *g_612d14[64];

// GLOBAL: STUNTGP_D3D 0x46e1e8
const float g_46e1e8 = 360.0f;

// GLOBAL: STUNTGP_D3D 0x46e1ec
const float g_46e1ec = 0.0f;

// GLOBAL: STUNTGP_D3D 0x46e220
const float g_46e220 = 10.0f;

// GLOBAL: STUNTGP_D3D 0x46e22c
const float g_46e22c = 500.0f;

// GLOBAL: STUNTGP_D3D 0x46e230
const float g_46e230 = 0.1f;

// GLOBAL: STUNTGP_D3D 0x46e234
const float g_46e234 = 0.95f;

// GLOBAL: STUNTGP_D3D 0x46e248
const float g_46e248 = 10000.0f;

// GLOBAL: STUNTGP_D3D 0x46e24c
const float g_46e24c = 0.25f;

// GLOBAL: STUNTGP_D3D 0x46e254
const float g_46e254 = 30.0f;

// GLOBAL: STUNTGP_D3D 0x46e258
const float g_46e258 = 0.125f;

// GLOBAL: STUNTGP_D3D 0x46e290
const float g_46e290 = 5000.0f;

// GLOBAL: STUNTGP_D3D 0x46e294
const float g_46e294 = 0.01f;

// GLOBAL: STUNTGP_D3D 0x46e298
const float g_46e298 = 5.0f;

// GLOBAL: STUNTGP_D3D 0x46e2ac
const float g_46e2ac = 2500.0f;

// GLOBAL: STUNTGP_D3D 0x46e2b0
const float g_46e2b0 = 600.0f;

// GLOBAL: STUNTGP_D3D 0x46e2b4
const float g_46e2b4 = 0.41666666f;

// GLOBAL: STUNTGP_D3D 0x46e2b8
const float g_46e2b8 = 8.333333f;

// GLOBAL: STUNTGP_D3D 0x46e25c
const float g_46e25c = 2.75f;

// GLOBAL: STUNTGP_D3D 0x46e260
const float g_46e260 = 2.5e-05f;

// GLOBAL: STUNTGP_D3D 0x46e29c
const float g_46e29c = 6.0f;

// GLOBAL: STUNTGP_D3D 0x46e2a0
const float g_46e2a0 = 1.25f;

// GLOBAL: STUNTGP_D3D 0x46e310
const float g_46e310 = 0.00013333333f;

// GLOBAL: STUNTGP_D3D 0x46e314
const float g_46e314 = 7500.0f;

// GLOBAL: STUNTGP_D3D 0x46e348
const float g_46e348 = -1.0f;

// GLOBAL: STUNTGP_D3D 0x612d18
void *g_612d18[64];

// GLOBAL: STUNTGP_D3D 0x60f2fc
float g_60f2fc = 0.0f;

// GLOBAL: STUNTGP_D3D 0x60f2f8
float g_60f2f8 = 0.0f;

// GLOBAL: STUNTGP_D3D 0x60f2f4
float g_60f2f4 = 0.0f;

// GLOBAL: STUNTGP_D3D 0x60f308
float g_60f308 = 0.0f;

// GLOBAL: STUNTGP_D3D 0x60f30c
float g_60f30c = 0.0f;

// GLOBAL: STUNTGP_D3D 0x60f310
float g_60f310 = 0.0f;

// GLOBAL: STUNTGP_D3D 0x60f314
float g_60f314 = 0.0f;

// GLOBAL: STUNTGP_D3D 0x60f318
float g_60f318 = 0.0f;

// GLOBAL: STUNTGP_D3D 0x60f31c
float g_60f31c = 0.0f;

// GLOBAL: STUNTGP_D3D 0x60f320
float g_60f320 = 0.0f;

// GLOBAL: STUNTGP_D3D 0x60f324
float g_60f324 = 0.0f;

// GLOBAL: STUNTGP_D3D 0x497f20
float g_497f20 = 0.0f;

// GLOBAL: STUNTGP_D3D 0x497f24
float g_497f24 = 0.0f;

// GLOBAL: STUNTGP_D3D 0x497f28
float g_497f28 = 0.0f;

// GLOBAL: STUNTGP_D3D 0x497f70
float g_497f70 = 0.0f;

// GLOBAL: STUNTGP_D3D 0x497f74
float g_497f74 = 0.0f;

// GLOBAL: STUNTGP_D3D 0x497f78
float g_497f78 = 0.0f;

// GLOBAL: STUNTGP_D3D 0x497f80
float g_497f80 = 0.0f;

// GLOBAL: STUNTGP_D3D 0x497f84
float g_497f84 = 0.0f;

// GLOBAL: STUNTGP_D3D 0x576be0
int g_576be0 = 0;

// GLOBAL: STUNTGP_D3D 0x60d754
int g_60d754 = 0;

// GLOBAL: STUNTGP_D3D 0x60d758
int g_60d758 = 0;

// GLOBAL: STUNTGP_D3D 0x60d75c
int g_60d75c = 0;

// GLOBAL: STUNTGP_D3D 0x60d760
int g_60d760 = 0;

// GLOBAL: STUNTGP_D3D 0x49a1f8
char g_49a1f8[0x7724 * 6];

// GLOBAL: STUNTGP_D3D 0x46e238
const double g_46e238 = 93206.75555555556;

// GLOBAL: STUNTGP_D3D 0x46e240
const double g_46e240 = -93206.75555555556;

// GLOBAL: STUNTGP_D3D 0x46e1f4
const float g_46e1f4 = 34.0f;

// GLOBAL: STUNTGP_D3D 0x46e1f8
const float g_46e1f8 = 8.0f;

// GLOBAL: STUNTGP_D3D 0x46e1fc
const float g_46e1fc = 0.75f;

// GLOBAL: STUNTGP_D3D 0x46e200
const float g_46e200 = 2.0f;

// GLOBAL: STUNTGP_D3D 0x4720d8
FontEntry g_4720d8[12] = {
    { 0x0c, 4.0f, 4.0f, 192.0f, 256.0f, 47.0f, 63.0f },
    { 0x0c, 4.0f, 260.0f, 192.0f, 512.0f, 47.0f, 63.0f },
    { 0x0c, 4.0f, 516.0f, 192.0f, 768.0f, 47.0f, 63.0f },
    { 0x0c, 4.0f, 772.0f, 192.0f, 1024.0f, 47.0f, 63.0f },
    { 0x0c, 196.0f, 4.0f, 384.0f, 256.0f, 47.0f, 63.0f },
    { 0x0c, 196.0f, 260.0f, 384.0f, 512.0f, 47.0f, 63.0f },
    { 0x0c, 196.0f, 516.0f, 384.0f, 768.0f, 47.0f, 63.0f },
    { 0x0c, 196.0f, 772.0f, 384.0f, 1024.0f, 47.0f, 63.0f },
    { 0x0c, 388.0f, 4.0f, 576.0f, 256.0f, 47.0f, 63.0f },
    { 0x0c, 388.0f, 260.0f, 576.0f, 512.0f, 47.0f, 63.0f },
    { 0x0c, 388.0f, 516.0f, 576.0f, 768.0f, 47.0f, 63.0f },
    { 0x6425, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f }
};

// GLOBAL: STUNTGP_D3D 0x62df38
int g_62df38;

// GLOBAL: STUNTGP_D3D 0x62e088
int g_62e088;

// GLOBAL: STUNTGP_D3D 0x4982f4
int *g_4982f4;

// GLOBAL: STUNTGP_D3D 0x498420
int g_498420;

// GLOBAL: STUNTGP_D3D 0x498424
int g_498424;

// GLOBAL: STUNTGP_D3D 0x498428
int g_498428;

// GLOBAL: STUNTGP_D3D 0x49842c
int g_49842c;

// GLOBAL: STUNTGP_D3D 0x4722d0 (PTR_DAT_004722d0)
char *PTR_DAT_004722d0 = (char *)&g_4722d8;

// GLOBAL: STUNTGP_D3D 0x498248 (DAT_00498248)
int DAT_00498248;

// GLOBAL: STUNTGP_D3D 0x4722d8 (DAT_004722d8)
int DAT_004722d8;

// GLOBAL: STUNTGP_D3D 0x497d10 (DAT_00497d10)
int DAT_00497d10;

// GLOBAL: STUNTGP_D3D 0x48a5d8 (DAT_0048a5d8)
int DAT_0048a5d8;
// GLOBAL: STUNTGP_D3D 0x4945d8 (PTR_DAT_004945d8)
void *PTR_DAT_004945d8;

// GLOBAL: STUNTGP_D3D 0x46e31c
const float g_46e31c = 0.8f;
// GLOBAL: STUNTGP_D3D 0x46e320
const float g_46e320 = -5.0f;

// ===== DAT_ aliases for Ghidra-decompiled functions =====
// These symbols are referenced by decompiled functions with different types
// across TUs. We define the most common type here; pointer/array variants
// are handled via extern declarations in each TU.

// ===== DAT_ aliases for Ghidra-decompiled functions =====
// These symbols are referenced by decompiled functions with different types
// across TUs. We define the most common type here; pointer/array variants
// are handled via separate definitions in zz_tmp_stubs.cpp (different TU).
// MSVC C++ name-mangles variables with their type encoded, so each type
// variant needs its own definition in a separate translation unit.

// GLOBAL: STUNTGP_D3D 0x4d5bb8 — primary int def; int* and uint* in zz_tmp_stubs.cpp
int DAT_004d5bb8;

// GLOBAL: STUNTGP_D3D 0x49a1f8
int DAT_0049a1f8;

// GLOBAL: STUNTGP_D3D 0x576b80 — primary int def; float variant in zz_tmp_stubs.cpp
int DAT_00576b80;

// GLOBAL: STUNTGP_D3D 0x61c510 — primary int def; float* variant in zz_tmp_stubs.cpp
float *DAT_0061c510;

// GLOBAL: STUNTGP_D3D 0x61c520
float **DAT_0061c520;

// GLOBAL: STUNTGP_D3D 0x624488 — primary int def; int* variant in zz_tmp_stubs.cpp
// GLOBAL: STUNTGP_D3D 0x624488
int *DAT_00624488;

// GLOBAL: STUNTGP_D3D 0x61b740 — primary int def; int* variant in zz_tmp_stubs.cpp
int *DAT_0061b740;

// GLOBAL: STUNTGP_D3D 0x60d644 — primary int def; uint variant in zz_tmp_stubs.cpp
unsigned int DAT_0060d644;

// GLOBAL: STUNTGP_D3D 0x60f03c — primary int def; uint variant in zz_tmp_stubs.cpp
unsigned int DAT_0060f03c;

// GLOBAL: STUNTGP_D3D 0x636534 — primary int def; uint variant in zz_tmp_stubs.cpp
int DAT_00636534;

// GLOBAL: STUNTGP_D3D 0x637bc0 — primary int def; uint variant in zz_tmp_stubs.cpp
int DAT_00637bc0;

// GLOBAL: STUNTGP_D3D 0x624484
int DAT_00624484;

// ===== Additional global variables for Ghidra decompiled functions =====
// These are defined as int (most common type). TUs that use different types
// (pointer, float, etc.) will need separate handling if build fails.

// chars
char DAT_005df568;
unsigned char DAT_00577660;
unsigned char DAT_005da374;
unsigned char DAT_005df683;
unsigned char DAT_005df8db;
unsigned char DAT_005dfbff;
unsigned char DAT_005e0f8b;
unsigned char DAT_005e12c3;
unsigned char DAT_005e1313;
unsigned char DAT_005e1363;
unsigned char DAT_005fd258;
unsigned char DAT_0062e120;

// shorts
unsigned short DAT_00498164;
unsigned short DAT_004d5cc0;

// ints (additional, not already defined above)
int DAT_00477c30;
int DAT_004798bc;
int DAT_004959dc;
int DAT_00495d20;
int DAT_00495da0;
int DAT_0049c8a8;
int DAT_004b0764;
int DAT_004d5cb8;
int DAT_005096c0;
int DAT_005096dc;
int DAT_00570ac0;
int DAT_00570ac4;
int DAT_005727d4;
int DAT_005728d4;
int DAT_0057661c;
int DAT_00576b84;
int DAT_00577654;
int DAT_00589e08;
int DAT_0058c540;
int DAT_0058c544;
int DAT_0058c548;
int DAT_0058d810;
int DAT_005d91b4;
int DAT_005d91cc;
int DAT_005d91d0;
int DAT_005d91d8;
int DAT_005da2e8;
int DAT_005da370;
int DAT_005df514;
int DAT_005e379c;
int DAT_005e39d8;
int DAT_005f9440;
int DAT_005ff2d8;
int DAT_005ff2dc;
int DAT_005ff8c0;
int DAT_00605cc8;
int DAT_006087a0;
int DAT_0060d628;
int DAT_0060d638;
int DAT_0060d648;
int DAT_0060d658;
int DAT_0060d668;
int DAT_0060d78c;
int DAT_0060d794;
int DAT_0060f02c;
int DAT_0060f034;
int DAT_0060f038;
int DAT_0060f040;
int DAT_0060f048;
int DAT_0060f04c;
int DAT_0060f050;
int DAT_0060f284;
int DAT_0060f2b4;
int DAT_0061294c;
int DAT_00612cfc;
int DAT_0061c508;
int DAT_0061c518;
int DAT_0061c51c;
int DAT_0061c524;
int DAT_0061c528;
int DAT_0061c530;
int DAT_0061c5f4;
int DAT_0061c5f8;
int DAT_0061c5fc;
int DAT_0061c600;
int DAT_0061c7cc;
int DAT_006227d0;
int DAT_006243c0;
int DAT_006243c4;
int DAT_006243c8;
int DAT_006243cc;
int DAT_006243d0;
int DAT_006243d8;
int DAT_006243dc;
int DAT_00624464;
int DAT_00624468;
int DAT_0062446c;
int DAT_00624470;
int DAT_00624474;
int DAT_0062447c;
int DAT_00624480;
int DAT_00624494;
int DAT_00624498;
int DAT_0062449c;
int DAT_006244a0;
int DAT_006244c8;
int DAT_006244cc;
int DAT_006244d0;
int DAT_006244d4;
int DAT_006244d8;
int DAT_006244dc;
int DAT_006244e4;
int DAT_0062d3a4;
int DAT_0062d3b4;
int DAT_0062d580;
int DAT_0062df08;
int DAT_0062df0c;
int DAT_0062df18;
int DAT_0062df1c;
int DAT_0062df20;
int DAT_0062df30;
int DAT_0062df38;
int DAT_0062df50;
int DAT_0062df54;
int DAT_0062e06c;
int DAT_0062e088;
int DAT_0062e08c;
int DAT_0062e0ac;
int DAT_0062f5b0;
int DAT_0062f5b4;
int DAT_00636840;
int DAT_00636848;
int DAT_00637ac0;

// _DAT prefixed globals
float _DAT_00592018;
float _DAT_0059201c;
float _DAT_00592020;
float _DAT_00592050;
float _DAT_00592070;
float _DAT_0060f2dc;
float _DAT_0061c3fc;
float _DAT_0061c410;
float _DAT_0061c420;
float _DAT_0061c428;
float _DAT_0061c42c;
float _DAT_0061c430;
float _DAT_0061c438;
float _DAT_0061c43c;
float _DAT_0061c440;
float _DAT_0061c448;
float _DAT_0061c44c;
float _DAT_0061c450;
float _DAT_0061c458;
float _DAT_0061c45c;
float _DAT_0061c460;
float _DAT_0061c594;
float _DAT_0061c598;
float _DAT_0061c59c;
float _DAT_0061c5a4;
float _DAT_0061c5a8;
float _DAT_0061c5ac;
float _DAT_0061c5b4;
float _DAT_0061c5b8;
float _DAT_0061c5bc;
float _DAT_0061c5c4;
float _DAT_0061c5c8;
float _DAT_0061c5cc;
float _DAT_00624990;
float _DAT_00624994;
int _DAT_00592068;
int _DAT_0059206c;
int _DAT_005da360;
int _DAT_005da364;
int _DAT_005da368;
int _DAT_005da36c;
int _DAT_006243d4;
int _DAT_006244e0;
int _DAT_0062df14;
int _DAT_0062df24;
int _DAT_0062df28;
int _DAT_0062df2c;
int _DAT_0062df34;
int _DAT_0062df3c;
int _DAT_0062df40;
int _DAT_0062e084;
int _DAT_0062e090;
int _DAT_0062e098;
int _DAT_0062e09c;
int _DAT_0062e0a0;
int _DAT_00636530;
unsigned int _DAT_00636818;

// floats
float DAT_00482670;
float DAT_00576b94;
float DAT_00576b98;
float DAT_00576b9c;
float DAT_00576ba0;
float DAT_00577650;
float DAT_00577664;
float DAT_00592030;
float DAT_00592034;
float DAT_00592038;
float DAT_00592040;
float DAT_00592044;
float DAT_00592048;
float DAT_0060f2d4;
float DAT_0061c3e8;

// unsigned ints
unsigned int DAT_00495fe8;
unsigned int DAT_0049bda0;
unsigned int DAT_0049d484;
unsigned int DAT_004a1460;
unsigned int DAT_005ff2e0;
unsigned int DAT_00608d88;
unsigned int DAT_0060d654;
unsigned int DAT_0062ea18;
unsigned int DAT_0063681c;

// pointers
int *DAT_005da1c4;
int *DAT_005da1dc;
int *DAT_005e3c0c;
int *DAT_0060d63c;
int *DAT_0060d640;
int *DAT_0061c358;
int *DAT_006227cc;
int *DAT_0062e0b0;
int *DAT_0062e118;
int *PTR_s_DUMMY_00482c08;
unsigned int *DAT_005df194;
unsigned int *DAT_005df2d4;
float *DAT_00498160;

// char pointers / strings
char *DAT_0048489c;
char *PTR_DAT_00482c44;
char *PTR_s_DUMMY_00482c0c;
char *s__s__s_004794e0;
char *s_L_CAR_d_TYRE_0047783c;

// String constants for window creation
char *s_AppMenu_00486474 = "AppMenu";
char *s_Stunt_GP_0048647c = "Stunt_GP";
char *s_Stunt_GP_00486488 = "Stunt_GP";
















// Agent-2 batch globals
int DAT_00472c74 = 0;
int DAT_00473a24 = 0;
int DAT_00479420 = 0;
int DAT_00479422 = 0;
int DAT_00479424 = 0;
int DAT_00479426 = 0;
int DAT_00479428 = 0;
int DAT_0047942a = 0;
int DAT_0047942c = 0;
int DAT_0047942e = 0;
int DAT_00479430 = 0;
int DAT_00479432 = 0;
int DAT_00479434 = 0;
int DAT_00479436 = 0;
int DAT_00479438 = 0;
int DAT_0047943a = 0;
int DAT_0047943c = 0;
int DAT_0047943e = 0;
int DAT_00479440 = 0;
int DAT_00479442 = 0;
int DAT_00479444 = 0;
int DAT_00479446 = 0;
int DAT_00479448 = 0;
int DAT_0047944a = 0;
int DAT_0047944c = 0;
int DAT_0047944e = 0;
int DAT_00479450 = 0;
int DAT_00479452 = 0;
int DAT_00482718 = 0;
int DAT_00482f38 = 0;
int DAT_004864e8 = 0;
int DAT_0049a164 = 0;
int DAT_0049a418 = 0;
int DAT_0049c47c = 0;
int DAT_0049c47d = 0;
int DAT_0049c47e = 0;
int DAT_0049c47f = 0;
int DAT_0049c480 = 0;
int DAT_0049c481 = 0;
int DAT_0049c482 = 0;
int DAT_0049c483 = 0;
int DAT_0049c484 = 0;
int DAT_0049c485 = 0;
int DAT_0049c488 = 0;
int DAT_0049c4a2 = 0;
int DAT_0049c4a3 = 0;
int DAT_0049c4a4 = 0;
int DAT_0049c4a5 = 0;
int DAT_0049c4a6 = 0;
int DAT_0049c4a7 = 0;
int DAT_0049c4a8 = 0;
int DAT_0049c4a9 = 0;
int DAT_0049c4aa = 0;
int DAT_0049c4ab = 0;
int DAT_004a34c8 = 0;
int DAT_004d5b1c = 0;
int DAT_004d5b24 = 0;
int DAT_005715d4 = 0;
int DAT_005717d4 = 0;
int DAT_005728d8 = 0;
int DAT_005728dc = 0;
int DAT_00572ce8 = 0;
int DAT_00576554 = 0;
int DAT_00576618 = 0;
int DAT_00576624 = 0;
int DAT_0057662c = 0;
int DAT_00576630 = 0;
int DAT_00576634 = 0;
int DAT_00576638 = 0;
int DAT_0057663c = 0;
int DAT_00576640 = 0;
int DAT_00576644 = 0;
int DAT_00576648 = 0;
int DAT_0057664c = 0;
int DAT_00576650 = 0;
int DAT_00576654 = 0;
int DAT_00576660 = 0;
int DAT_00576680 = 0;
int DAT_00576bc4 = 0;
int DAT_00576bc8 = 0;
int DAT_00576bd8 = 0;
int DAT_00576bec = 0;
int DAT_00576bf0 = 0;
int DAT_00576bf4 = 0;
int DAT_00576c38 = 0;
int DAT_00576c3c = 0;
int DAT_0057b41c = 0;
int DAT_00589e10 = 0;
int DAT_00589e24 = 0;
int DAT_00589e28 = 0;
int DAT_00589e3c = 0;
unsigned int DAT_005df560 = 0;
unsigned short DAT_005df678 = 0;
unsigned short DAT_005df8d8 = 0;
unsigned short DAT_005dfbfc = 0;
unsigned int DAT_005e0f7c = 0;
unsigned int DAT_005e12bc = 0;
unsigned int DAT_005e130c = 0;
unsigned short DAT_005e1360 = 0;
int DAT_005fd254 = 0;
unsigned int DAT_005ff3e8 = 0;
int DAT_005ff3ec = 0;
int DAT_005ff3f0 = 0;
int DAT_005ff3f4 = 0;
int DAT_005ff3f8 = 0;
int DAT_005ff3fc = 0;
int DAT_005ff400 = 0;
int DAT_005ff440 = 0;
int DAT_005ff448 = 0;
int DAT_005ff454 = 0;
int DAT_005ff458 = 0;
int DAT_005ff45c = 0;
int DAT_005ff460 = 0;
int DAT_005ff464 = 0;
int DAT_005ff468 = 0;
int DAT_005ff46c = 0;
int DAT_005ff4a0 = 0;
int DAT_005ff4a4 = 0;
int DAT_005ff4a8 = 0;
int DAT_005ff4ac = 0;
int DAT_005ff4b4 = 0;
int DAT_0060d618 = 0;
int DAT_0060d7cc = 0;
int DAT_0060f094 = 0;
int DAT_0060f2b0 = 0;
int DAT_0060f2c0 = 0;
int DAT_00612990 = 0;
int DAT_0061299c = 0;
int DAT_00612be8 = 0;
int DAT_00612bec = 0;
int DAT_00612bf0 = 0;
int DAT_00612bf4 = 0;
int DAT_0061b634 = 0;
int DAT_0061b744 = 0;
int DAT_0061c368 = 0;
int DAT_0061c3a0 = 0;
int DAT_0061c50c = 0;
int DAT_0061c5ec = 0;
int DAT_0061c5f0 = 0;
int DAT_006243b8 = 0;
int DAT_006244ec = 0;
int DAT_006244f8 = 0;
int DAT_00624500 = 0;
int DAT_00624530 = 0;
unsigned int DAT_0062457c = 0;
int DAT_00624980 = 0;
int DAT_00624984 = 0;
int DAT_00624988 = 0;
int DAT_0062498c = 0;
unsigned int DAT_0062d480 = 0;
int DAT_0062d49b = 0;
int DAT_0062d598 = 0;
int DAT_0062d5ac = 0;
int DAT_0062d738 = 0;
unsigned int DAT_0062dcf0 = 0;
int DAT_0062dd0b = 0;
int DAT_00636448 = 0;
void * PTR_DAT_00474630 = 0;
int _DAT_00473a28 = 0;
int _DAT_00499f8c = 0;
int _DAT_004d5b18 = 0;
int _DAT_00576b6c = 0;
int _DAT_00576b8c = 0;
int _DAT_00576b90 = 0;
int _DAT_00576bdc = 0;
int _DAT_00576be4 = 0;
int _DAT_00576be8 = 0;
int _DAT_00576c40 = 0;
int _DAT_00576c44 = 0;
int _DAT_00576c48 = 0;
int _DAT_00576c4c = 0;
int _DAT_00576c50 = 0;
int _DAT_00576c54 = 0;
int _DAT_00576c58 = 0;
int _DAT_00576c5c = 0;
int _DAT_00576c60 = 0;
int _DAT_00576c64 = 0;
int _DAT_00576c68 = 0;
int _DAT_005898c8 = 0;
int _DAT_005fd248 = 0;
int _DAT_005fd24c = 0;
int _DAT_005fd250 = 0;
int _DAT_005ff444 = 0;
int _DAT_005ff44c = 0;
int _DAT_005ff450 = 0;
int _DAT_00612cf8 = 0;
int _DAT_006243bc = 0;
int _DAT_006244f4 = 0;
int _DAT_006244fc = 0;
