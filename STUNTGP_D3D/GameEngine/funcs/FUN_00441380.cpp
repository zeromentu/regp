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

// Forward declarations for callees
int FUN_0043d9b0(void);

// FUNCTION: STUNTGP_D3D 0x00441380
undefined4 __fastcall FUN_00441380(int param_1,int param_2)



{

  uint uVar1;

  int iVar2;

  int iVar3;

  uint uVar4;

  int local_14;

  int local_10;

  int local_c;

  int local_8;

  

  if (param_2 < 0x57) {

    if (param_2 < 0x4d) {

      switch(param_2) {

      case 1:

      case 2:

      case 3:

      case 4:

      case 5:

      case 6:

      case 7:

      case 8:

      case 9:

      case 10:

      case 0xb:

      case 0xc:

        local_c = 1;

        local_10 = 1;

        local_14 = 0xff;

        local_8 = 0xff;

        iVar3 = param_2 + 0x10038;

        break;

      case 0xd:

      case 0xe:

      case 0xf:

      case 0x10:

      case 0x11:

      case 0x12:

      case 0x13:

      case 0x14:

        iVar3 = 0x10037;

        local_c = (param_2 - 0xdU & 1) * 0x80;

        local_10 = ((int)(param_2 - 0xdU) / 2) * 0x40;

        local_14 = local_c + 0x80;

        local_8 = local_10 + 0x40;

        break;

      case 0x15:

      case 0x16:

      case 0x17:

      case 0x18:

      case 0x19:

      case 0x1a:

      case 0x1b:

      case 0x1c:

        iVar3 = 0x10038;

        local_c = (param_2 - 0x15U & 1) * 0x80;

        local_10 = ((int)(param_2 - 0x15U) / 2) * 0x40;

        local_14 = local_c + 0x80;

        local_8 = local_10 + 0x40;

        break;

      case 0x1d:

        local_c = 0x36;

        local_10 = 0x53;

        local_14 = 0xff;

        local_8 = 0xff;

        iVar3 = 0x10051;

        break;

      case 0x1e:

        local_c = 1;

        local_10 = 0x53;

        local_14 = 0xd6;

        local_8 = 0xff;

        iVar3 = 0x10052;

        break;

      case 0x1f:

        local_c = 0x36;

        local_10 = 1;

        local_14 = 0xff;

        local_8 = 0xb3;

        iVar3 = 0x10053;

        break;

      case 0x20:

        local_c = 1;

        local_10 = 1;

        local_14 = 0xd6;

        local_8 = 0xb3;

        iVar3 = 0x10054;

        break;

      case 0x21:

        local_c = 0x36;

        local_10 = 0x53;

        local_14 = 0xff;

        local_8 = 0xff;

        iVar3 = 0x10055;

        break;

      case 0x22:

        local_c = 1;

        local_10 = 0x53;

        local_14 = 0xd6;

        local_8 = 0xff;

        iVar3 = 0x10056;

        break;

      case 0x23:

        local_c = 0x36;

        local_10 = 1;

        local_14 = 0xff;

        local_8 = 0xb3;

        iVar3 = 0x10057;

        break;

      case 0x24:

        local_c = 1;

        local_10 = 1;

        local_14 = 0xd6;

        local_8 = 0xb3;

        iVar3 = 0x10058;

        break;

      case 0x25:

      case 0x26:

      case 0x27:

      case 0x28:

      case 0x29:

      case 0x2a:

      case 0x2b:

      case 0x2c:

      case 0x2d:

      case 0x2e:

      case 0x2f:

      case 0x30:

        local_c = 1;

        local_10 = 0x40;

        local_14 = 0xff;

        local_8 = 0xc0;

        iVar3 = param_2 + 0x10020;

        break;

      case 0x31:

      case 0x32:

      case 0x33:

      case 0x34:

        local_c = param_2 * 0x40 + -0xc3f;

        local_10 = 1;

        local_8 = 0x3f;

        local_14 = param_2 * 0x40 + -0xc01;

        iVar3 = 0x1002b;

        break;

      case 0x35:

      case 0x36:

      case 0x37:

      case 0x38:

        local_c = param_2 * 0x40 + -0xd3f;

        local_10 = 0x41;

        local_8 = 0x7f;

        local_14 = param_2 * 0x40 + -0xd01;

        iVar3 = 0x1002b;

        break;

      case 0x39:

        local_c = 0;

        local_10 = 0;

        local_14 = 0xff;

        local_8 = 0x100;

        iVar3 = 0x10059;

        break;

      case 0x3a:

        local_c = 1;

        local_10 = 0;

        local_14 = 0x100;

        local_8 = 0x100;

        iVar3 = 0x1005a;

        break;

      case 0x3b:

        local_c = 0;

        local_10 = 0;

        local_14 = 0xff;

        local_8 = 0x100;

        iVar3 = 0x1005b;

        break;

      case 0x3c:

        local_c = 1;

        local_10 = 0;

        local_14 = 0x100;

        local_8 = 0x100;

        iVar3 = 0x1005c;

        break;

      case 0x3d:

      case 0x3e:

      case 0x3f:

      case 0x40:

        local_10 = 0xc1;

        local_8 = 0xd0;

        local_c = param_2 * 0x11 + -0x40c;

        iVar3 = 0x1002b;

        local_14 = param_2 * 0x11 + -0x3fd;

        break;

      case 0x41:

      case 0x42:

      case 0x43:

        local_10 = 0xc1;

        local_8 = 0xd0;

        local_c = param_2 * 0x11 + -0x390;

        iVar3 = 0x10025;

        local_14 = param_2 * 0x11 + -0x381;

        break;

      case 0x44:

      case 0x45:

      case 0x46:

        local_10 = 0xd2;

        local_8 = 0xe1;

        local_c = param_2 * 0x11 + -0x3c3;

        iVar3 = 0x10025;

        local_14 = param_2 * 0x11 + -0x3b4;

        break;

      case 0x47:

      case 0x48:

      case 0x49:

        local_10 = 0xe3;

        local_8 = 0xf2;

        local_c = param_2 * 0x11 + -0x3f6;

        iVar3 = 0x10025;

        local_14 = param_2 * 0x11 + -999;

        break;

      case 0x4a:

      case 0x4b:

      case 0x4c:

        local_10 = param_2 * 0x10 + -0x3df;

        local_c = 0x41;

        local_8 = param_2 * 0x10 + -0x3d1;

        local_14 = 0x5b;

        iVar3 = 0x10025;

        break;

      default:

        goto switchD_004413b4_default;

      }

    }

    else {

      uVar1 = param_2 - 0x4d;

      iVar3 = 0x1002c;

      local_14 = (uVar1 & 3) * 0x40;

      local_8 = ((int)(uVar1 + ((int)uVar1 >> 0x1f & 3U)) >> 2) * 0x40;

      local_c = local_14 + 1;

      local_10 = local_8 + 1;

      local_14 = local_14 + 0x3f;

      local_8 = local_8 + 0x3f;

    }

    goto LAB_00441ae8;

  }

  if (param_2 < 0x10a) {

    if (param_2 < 0xf2) {

      switch(param_2) {

      case 0x57:

      case 0x58:

      case 0x59:

      case 0x5a:

        local_c = 0;

        local_10 = 1;

        local_14 = 0x100;

        local_8 = 0x1f;

        iVar3 = param_2 + 0xffcf;

        break;

      case 0x5b:

        local_c = 0;

        local_10 = 1;

        local_14 = 0x100;

        local_8 = 0x3f;

        iVar3 = 0x1002a;

        break;

      case 0x5c:

      case 0x5d:

      case 0x5e:

      case 0x5f:

      case 0x60:

      case 0x61:

      case 0x62:

      case 99:

      case 100:

      case 0x65:

      case 0x66:

      case 0x67:

      case 0x68:

      case 0x69:

      case 0x6a:

      case 0x6b:

        local_c = 0;

        local_10 = 0;

        local_14 = 0x100;

        local_8 = 0x100;

        iVar3 = param_2 + -0x5b;

        break;

      case 0x6c:

      case 0x6d:

        local_c = param_2 * 0x40 + -0x1aff;

        local_10 = 0x81;

        local_8 = 0xbf;

        local_14 = param_2 * 0x40 + -0x1ac1;

        iVar3 = 0x1002b;

        break;

      case 0x6e:

      case 0x6f:

      case 0x70:

      case 0x71:

        local_c = param_2 * 0x40 + -0x1b7f;

        local_10 = 1;

        local_8 = 0x3f;

        local_14 = param_2 * 0x40 + -0x1b41;

        iVar3 = 0x10025;

        break;

      case 0x72:

      case 0x73:

      case 0x74:

      case 0x75:

        local_c = 1;

        local_10 = param_2 * 0xf + -0x5ed;

        local_14 = 0xe;

        iVar3 = 0x10025;

        local_8 = param_2 * 0xf + -0x5e0;

        break;

      case 0x76:

        local_c = 0x81;

        local_10 = 0xc1;

        local_14 = 0x87;

        local_8 = 199;

        iVar3 = 0x10025;

        break;

      case 0x77:

      case 0x78:

      case 0x79:

      case 0x7a:

      case 0x7b:

      case 0x7c:

      case 0x7d:

      case 0x7e:

      case 0x7f:

      case 0x80:

      case 0x81:

      case 0x82:

      case 0x83:

      case 0x84:

      case 0x85:

      case 0x86:

      case 0x87:

      case 0x88:

      case 0x89:

      case 0x8a:

      case 0x8b:

      case 0x8c:

      case 0x8d:

      case 0x8e:

      case 0x8f:

      case 0x90:

      case 0x91:

      case 0x92:

      case 0x93:

      case 0x94:

      case 0x95:

      case 0x96:

      case 0x97:

      case 0x98:

      case 0x99:

      case 0x9a:

      case 0x9b:

      case 0x9c:

      case 0x9d:

      case 0x9e:

      case 0x9f:

      case 0xa0:

      case 0xa1:

      case 0xa2:

      case 0xa3:

      case 0xa4:

      case 0xa5:

      case 0xa6:

      case 0xa7:

      case 0xa8:

      case 0xa9:

      case 0xaa:

      case 0xab:

      case 0xac:

      case 0xad:

      case 0xae:

      case 0xaf:

      case 0xb0:

      case 0xb1:

      case 0xb2:

      case 0xb3:

      case 0xb4:

      case 0xb5:

      case 0xb6:

      case 0xb7:

      case 0xb8:

      case 0xb9:

      case 0xba:

      case 0xbb:

      case 0xbc:

      case 0xbd:

      case 0xbe:

      case 0xbf:

      case 0xc0:

      case 0xc1:

      case 0xc2:

      case 0xc3:

      case 0xc4:

      case 0xc5:

      case 0xc6:

      case 199:

      case 200:

      case 0xc9:

      case 0xca:

      case 0xcb:

      case 0xcc:

      case 0xcd:

      case 0xce:

      case 0xcf:

      case 0xd0:

      case 0xd1:

      case 0xd2:

      case 0xd3:

      case 0xd4:

      case 0xd5:

      case 0xd6:

      case 0xd7:

      case 0xd8:

      case 0xd9:

        local_c = 0x1e;

        local_10 = 0x1e;

        local_14 = 0xe2;

        local_8 = 0xe2;

        iVar3 = param_2 + 0xffe6;

        break;

      case 0xda:

      case 0xdb:

      case 0xdc:

      case 0xdd:

      case 0xde:

      case 0xdf:

      case 0xe0:

      case 0xe1:

      case 0xe2:

      case 0xe3:

      case 0xe4:

      case 0xe5:

      case 0xe6:

      case 0xe7:

      case 0xe8:

      case 0xe9:

      case 0xea:

      case 0xeb:

      case 0xec:

      case 0xed:

      case 0xee:

      case 0xef:

      case 0xf0:

      case 0xf1:

        goto switchD_004417d9_caseD_da;

      default:

        goto switchD_004413b4_default;

      }

      goto LAB_00441ae8;

    }

switchD_00441934_caseD_11f:

    local_c = 1;

    local_10 = 0;

    local_14 = 0x100;

    local_8 = 0x100;

    iVar3 = param_2 + 0xffe6;

    goto LAB_00441ae8;

  }

  switch(param_2) {

  case 0x10a:

  case 0x10b:

  case 0x10c:

  case 0x10d:

  case 0x10e:

  case 0x10f:

  case 0x110:

  case 0x111:

  case 0x112:

  case 0x113:

  case 0x114:

  case 0x115:

  case 0x116:

  case 0x117:

  case 0x118:

  case 0x119:

  case 0x11a:

  case 0x11b:

  case 0x11c:

  case 0x11d:

  case 0x11e:

switchD_004417d9_caseD_da:

    local_c = 0;

    local_10 = 0;

    local_14 = 0xff;

    local_8 = 0x100;

    iVar3 = param_2 + 0xffe6;

    break;

  case 0x11f:

  case 0x120:

  case 0x121:

  case 0x122:

  case 0x123:

  case 0x124:

  case 0x125:

  case 0x126:

  case 0x127:

  case 0x128:

  case 0x129:

  case 0x12a:

  case 299:

  case 300:

  case 0x12d:

  case 0x12e:

  case 0x12f:

  case 0x130:

  case 0x131:

  case 0x132:

  case 0x133:

    goto switchD_00441934_caseD_11f;

  case 0x134:

  case 0x135:

    local_c = 0;

    local_10 = 0;

    local_14 = 0x100;

    local_8 = 0x100;

    iVar3 = param_2 + 0xff01;

    break;

  case 0x136:

  case 0x137:

  case 0x138:

  case 0x139:

  case 0x13a:

  case 0x13b:

  case 0x13c:

  case 0x13d:

  case 0x13e:

  case 0x13f:

  case 0x140:

  case 0x141:

  case 0x142:

  case 0x143:

  case 0x144:

  case 0x145:

    iVar3 = 0x10035;

    local_c = (param_2 - 0x136U & 3) * 0x40;

    local_10 = ((int)(param_2 - 0x136U) >> 2) * 0x40;

    local_14 = local_c + 0x40;

    local_8 = local_10 + 0x40;

    break;

  case 0x146:

  case 0x147:

  case 0x148:

  case 0x149:

  case 0x14a:

  case 0x14b:

  case 0x14c:

  case 0x14d:

  case 0x14e:

  case 0x14f:

  case 0x150:

  case 0x151:

  case 0x152:

  case 0x153:

  case 0x154:

  case 0x155:

    iVar3 = 0x10036;

    local_c = (param_2 - 0x146U & 3) * 0x40;

    local_10 = ((int)(param_2 - 0x146U) >> 2) * 0x40;

    local_14 = local_c + 0x40;

    local_8 = local_10 + 0x40;

    break;

  case 0x156:

  case 0x157:

  case 0x158:

  case 0x159:

  case 0x15a:

  case 0x15b:

  case 0x15c:

  case 0x15d:

  case 0x15e:

  case 0x15f:

  case 0x160:

  case 0x161:

  case 0x162:

    uVar1 = param_2 - 0x156;

    uVar4 = uVar1 & 0x80000003;

    if ((int)uVar4 < 0) {

      uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;

    }

    local_14 = (uVar4 & 1) * 0x80;

    local_8 = ((int)uVar4 >> 1) * 0x80;

    local_c = local_14 + 1;

    local_10 = local_8 + 1;

    local_8 = local_8 + 0x7f;

    local_14 = local_14 + 0x7f;

    iVar3 = ((int)(uVar1 + ((int)uVar1 >> 0x1f & 3U)) >> 2) + 0x1002d;

    break;

  case 0x163:

  case 0x164:

  case 0x165:

  case 0x166:

  case 0x167:

  case 0x168:

  case 0x169:

  case 0x16a:

  case 0x16b:

  case 0x16c:

  case 0x16d:

  case 0x16e:

  case 0x16f:

    uVar1 = param_2 - 0x163;

    uVar4 = uVar1 & 0x80000003;

    if ((int)uVar4 < 0) {

      uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;

    }

    local_14 = (uVar4 & 1) * 0x80;

    local_8 = ((int)uVar4 >> 1) * 0x80;

    local_c = local_14 + 1;

    local_10 = local_8 + 1;

    local_8 = local_8 + 0x7f;

    local_14 = local_14 + 0x7f;

    iVar3 = ((int)(uVar1 + ((int)uVar1 >> 0x1f & 3U)) >> 2) + 0x10031;

    break;

  case 0x170:

    local_c = 1;

    local_10 = 1;

    local_14 = 0x7f;

    local_8 = 0x7f;

    iVar3 = 0x1011a;

    break;

  case 0x171:

  case 0x172:

  case 0x173:

  case 0x174:

  case 0x175:

  case 0x176:

  case 0x177:

  case 0x178:

  case 0x179:

  case 0x17a:

  case 0x17b:

  case 0x17c:

  case 0x17d:

  case 0x17e:

  case 0x17f:

    local_14 = 0x7f;

    goto LAB_00441adc;

  case 0x180:

  case 0x181:

  case 0x182:

    local_14 = 0xff;

LAB_00441adc:

    local_c = 1;

    local_10 = 1;

    iVar3 = param_2 + 0xffaa;

    local_8 = local_14;

    break;

  default:

switchD_004413b4_default:

    return 0;

  }

LAB_00441ae8:

  *(float *)(param_1 + 0x14) = (float)local_c * 4.0;

  *(float *)(param_1 + 0x18) = (float)local_10 * 4.0;

  *(float *)(param_1 + 0x1c) = (float)local_14 * 4.0;

  *(float *)(param_1 + 0x20) = (float)local_8 * 4.0;

  iVar2 = FUN_0043d9b0();

  *(float *)(param_1 + 0xc) = (float)iVar2;

  iVar2 = FUN_0043d9b0();

  *(int *)(param_1 + 0x24) = iVar3;

  *(float *)(param_1 + 0x10) = (float)iVar2;

  return 1;

}
