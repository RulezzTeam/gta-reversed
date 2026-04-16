/*
 * Decompiled function
 * Entry address: 0x747820
 * Signature: undefined FUN_00747820(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x8582a8 | (global)
 * TYPE: typedef UINT uint | typedef UINT uint
 * TYPE: uint | uint
 */

uint FUN_00747820(uint *param_1,uint param_2,UINT param_3)

{
  uint uVar1;
  UINT UVar2;
  
  *param_1 = 0x420;
  uVar1 = 0;
  switch(param_3) {
  case 8:
    *param_1 = 0x412;
    return 1;
  case 9:
    *param_1 = 0x413;
    return 1;
  default:
    UVar2 = MapVirtualKeyA(param_3,2);
    uVar1 = UVar2 & 0xffff;
    if (uVar1 < 0xff) {
      *param_1 = uVar1;
    }
    if (*param_1 != 0x420) goto LAB_0074787b;
    break;
  case 0xd:
    *param_1 = (-(uint)((param_2 & 0x1000000) != 0) & 0xfffffffa) + 0x415;
LAB_0074787b:
    return CONCAT31((int3)(uVar1 >> 8),1);
  case 0x10:
    if (DAT_00c8cf68 == 1) {
      *param_1 = 0x418;
      return 1;
    }
    break;
  case 0x11:
    *param_1 = ((param_2 & 0x1000000) != 0) + 0x419;
    return 1;
  case 0x12:
    uVar1 = ((param_2 & 0x1000000) != 0) + 0x41b;
    *param_1 = uVar1;
    return CONCAT31((int3)(uVar1 >> 8),1);
  case 0x13:
    *param_1 = 0x411;
    return 1;
  case 0x14:
    *param_1 = 0x414;
    return 1;
  case 0x1b:
    *param_1 = 1000;
    return 1;
  case 0x21:
    *param_1 = (-(uint)((param_2 & 0x1000000) != 0) & 0xffffffec) + 0x40d;
    return 1;
  case 0x22:
    *param_1 = (-(uint)((param_2 & 0x1000000) != 0) & 0xfffffff4) + 0x406;
    return 1;
  case 0x23:
    uVar1 = (-(uint)((param_2 & 0x1000000) != 0) & 0xfffffff4) + 0x404;
    *param_1 = uVar1;
    return CONCAT31((int3)(uVar1 >> 8),1);
  case 0x24:
    *param_1 = (-(uint)((param_2 & 0x1000000) != 0) & 0xffffffec) + 0x40b;
    return 1;
  case 0x25:
    *param_1 = (-(uint)((param_2 & 0x1000000) != 0) & 0xfffffff6) + 0x407;
    return 1;
  case 0x26:
    uVar1 = (-(uint)((param_2 & 0x1000000) != 0) & 0xffffffef) + 0x40c;
    *param_1 = uVar1;
    return CONCAT31((int3)(uVar1 >> 8),1);
  case 0x27:
    *param_1 = (-(uint)((param_2 & 0x1000000) != 0) & 0xfffffff4) + 0x40a;
    return 1;
  case 0x28:
    *param_1 = (-(uint)((param_2 & 0x1000000) != 0) & 0xfffffff7) + 0x405;
    return 1;
  case 0x2d:
    uVar1 = (-(uint)((param_2 & 0x1000000) != 0) & 0xffffffe7) + 0x40e;
    *param_1 = uVar1;
    return CONCAT31((int3)(uVar1 >> 8),1);
  case 0x2e:
    *param_1 = (-(uint)((param_2 & 0x1000000) != 0) & 0xfffffff3) + 0x403;
    return 1;
  case 0x5b:
    *param_1 = 0x41d;
    return 1;
  case 0x5c:
    *param_1 = 0x41e;
    return 1;
  case 0x5d:
    *param_1 = 0x41f;
    return 1;
  case 0x60:
    *param_1 = 0x40e;
    return 1;
  case 0x61:
    *param_1 = 0x404;
    return 1;
  case 0x62:
    *param_1 = 0x405;
    return 1;
  case 99:
    *param_1 = 0x406;
    return 1;
  case 100:
    *param_1 = 0x407;
    return 1;
  case 0x65:
    *param_1 = 0x408;
    return 1;
  case 0x66:
    *param_1 = 0x40a;
    return 1;
  case 0x67:
    *param_1 = 0x40b;
    return 1;
  case 0x68:
    *param_1 = 0x40c;
    return 1;
  case 0x69:
    *param_1 = 0x40d;
    return 1;
  case 0x6a:
    *param_1 = 0x400;
    return 1;
  case 0x6b:
    *param_1 = 0x401;
    return 1;
  case 0x6d:
    *param_1 = 0x402;
    return 1;
  case 0x6e:
    *param_1 = 0x403;
    return 1;
  case 0x6f:
    *param_1 = 0x3ff;
    return 1;
  case 0x70:
    *param_1 = 0x3e9;
    return 1;
  case 0x71:
    *param_1 = 0x3ea;
    return 1;
  case 0x72:
    *param_1 = 0x3eb;
    return 1;
  case 0x73:
    *param_1 = 0x3ec;
    return 1;
  case 0x74:
    *param_1 = 0x3ed;
    return 1;
  case 0x75:
    *param_1 = 0x3ee;
    return 1;
  case 0x76:
    *param_1 = 0x3ef;
    return 1;
  case 0x77:
    *param_1 = 0x3f0;
    return 1;
  case 0x78:
    *param_1 = 0x3f1;
    return 1;
  case 0x79:
    *param_1 = 0x3f2;
    return 1;
  case 0x7a:
    *param_1 = 0x3f3;
    return 1;
  case 0x7b:
    *param_1 = 0x3f4;
    return 1;
  case 0x90:
    *param_1 = 0x409;
    return 1;
  case 0x91:
    *param_1 = 0x410;
    return 1;
  }
  return uVar1 & 0xffffff00;
}

