/*
 * Decompiled function
 * Entry address: 0x743df0
 * Signature: undefined FUN_00743df0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00743df0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_0053fb70(0);
  iVar2 = FUN_0053fb70(1);
  iVar1 = *param_1;
  if (iVar1 != 0x420) {
    switch(iVar1) {
    case 1000:
      _DAT_00b72ec8 = 0xff;
      break;
    case 0x3e9:
    case 0x3ea:
    case 0x3eb:
    case 0x3ec:
    case 0x3ed:
    case 0x3ee:
    case 0x3ef:
    case 0x3f0:
    case 0x3f1:
    case 0x3f2:
    case 0x3f3:
    case 0x3f4:
      *(undefined2 *)(&DAT_00b724de + iVar1 * 2) = 0xff;
      break;
    case 0x3f5:
      _DAT_00b72eca = 0xff;
      break;
    case 0x3f6:
      _DAT_00b72ecc = 0xff;
      break;
    case 0x3f7:
      _DAT_00b72ece = 0xff;
      break;
    case 0x3f8:
      _DAT_00b72ed0 = 0xff;
      break;
    case 0x3f9:
      _DAT_00b72ed2 = 0xff;
      break;
    case 0x3fa:
      _DAT_00b72ed4 = 0xff;
      break;
    case 0x3fb:
      _DAT_00b72ed6 = 0xff;
      break;
    case 0x3fc:
      _DAT_00b72ed8 = 0xff;
      break;
    case 0x3fd:
      _DAT_00b72eda = 0xff;
      break;
    case 0x3fe:
      _DAT_00b72edc = 0xff;
      break;
    case 0x3ff:
      _DAT_00b72ee4 = 0xff;
      break;
    case 0x400:
      _DAT_00b72ee6 = 0xff;
      break;
    case 0x401:
      _DAT_00b72eea = 0xff;
      break;
    case 0x402:
      _DAT_00b72ee8 = 0xff;
      break;
    case 0x403:
      _DAT_00b72eee = 0xff;
      break;
    case 0x404:
      _DAT_00b72ef0 = 0xff;
      break;
    case 0x405:
      _DAT_00b72ef2 = 0xff;
      break;
    case 0x406:
      _DAT_00b72ef4 = 0xff;
      break;
    case 0x407:
      _DAT_00b72ef6 = 0xff;
      break;
    case 0x408:
      _DAT_00b72ef8 = 0xff;
      break;
    case 0x409:
      _DAT_00b72ee2 = 0xff;
      break;
    case 0x40a:
      _DAT_00b72efa = 0xff;
      break;
    case 0x40b:
      _DAT_00b72efc = 0xff;
      break;
    case 0x40c:
      _DAT_00b72efe = 0xff;
      break;
    case 0x40d:
      _DAT_00b72f00 = 0xff;
      break;
    case 0x40e:
      _DAT_00b72f02 = 0xff;
      break;
    case 0x40f:
      _DAT_00b72eec = 0xff;
      break;
    case 0x410:
      _DAT_00b72ede = 0xff;
      break;
    case 0x411:
      _DAT_00b72ee0 = 0xff;
      break;
    case 0x412:
      _DAT_00b72f04 = 0xff;
      break;
    case 0x413:
      _DAT_00b72f06 = 0xff;
      break;
    case 0x414:
      _DAT_00b72f08 = 0xff;
      break;
    case 0x415:
      _DAT_00b72f0a = 0xff;
      break;
    case 0x416:
      _DAT_00b72f0c = 0xff;
      break;
    case 0x417:
      _DAT_00b72f0e = 0xff;
      break;
    case 0x418:
      _DAT_00b72f10 = 0xff;
      break;
    case 0x419:
      _DAT_00b72f12 = 0xff;
      break;
    case 0x41a:
      _DAT_00b72f14 = 0xff;
      break;
    case 0x41b:
      _DAT_00b72f16 = 0xff;
      break;
    case 0x41c:
      _DAT_00b72f18 = 0xff;
      break;
    case 0x41d:
      _DAT_00b72f1a = 0xff;
      break;
    case 0x41e:
      _DAT_00b72f1c = 0xff;
      break;
    case 0x41f:
      _DAT_00b72f1e = 0xff;
      break;
    default:
      if (iVar1 < 0xff) {
        *(undefined2 *)(&DAT_00b72cc8 + iVar1 * 2) = 0xff;
      }
    }
    if (DAT_00b73400 != '\0') {
      if (iVar1 == 0x44) {
        *(undefined2 *)(iVar2 + 0x78) = 0x80;
        return 1;
      }
      if (iVar1 == 0x41) {
        *(undefined2 *)(iVar2 + 0x78) = 0xff80;
        return 1;
      }
      if (iVar1 == 0x57) {
        *(undefined2 *)(iVar2 + 0x7a) = 0x80;
        return 1;
      }
      if (iVar1 == 0x53) {
        *(undefined2 *)(iVar2 + 0x7a) = 0xff80;
        return 1;
      }
      if (iVar1 == 0x4a) {
        *(undefined2 *)(iVar2 + 0x7c) = 0x80;
        return 1;
      }
      if (iVar1 == 0x47) {
        *(undefined2 *)(iVar2 + 0x7c) = 0xff80;
        return 1;
      }
      if (iVar1 == 0x59) {
        *(undefined2 *)(iVar2 + 0x7e) = 0x80;
        return 1;
      }
      if (iVar1 == 0x48) {
        *(undefined2 *)(iVar2 + 0x7e) = 0xff80;
        return 1;
      }
      if (iVar1 == 0x5a) {
        *(undefined2 *)(iVar2 + 0x80) = 0xff;
        return 1;
      }
      if (iVar1 == 0x58) {
        *(undefined2 *)(iVar2 + 0x82) = 0xff;
        return 1;
      }
      if (iVar1 == 0x43) {
        *(undefined2 *)(iVar2 + 0x84) = 0xff;
        return 1;
      }
      if (iVar1 == 0x56) {
        *(undefined2 *)(iVar2 + 0x86) = 0xff;
        return 1;
      }
      if (iVar1 == 0x4f) {
        *(undefined2 *)(iVar2 + 0x88) = 0xff;
        return 1;
      }
      if (iVar1 == 0x4c) {
        *(undefined2 *)(iVar2 + 0x8a) = 0xff;
        return 1;
      }
      if (iVar1 == 0x4b) {
        *(undefined2 *)(iVar2 + 0x8c) = 0xff;
        return 1;
      }
      if (iVar1 == 0x3b) {
        *(undefined2 *)(iVar2 + 0x8e) = 0xff;
        return 1;
      }
      if (iVar1 == 0x42) {
        *(undefined2 *)(iVar2 + 0x90) = 0xff;
        return 1;
      }
      if (iVar1 == 0x4e) {
        *(undefined2 *)(iVar2 + 0x92) = 0xff;
        return 1;
      }
      if (iVar1 == 0x4d) {
        *(undefined2 *)(iVar2 + 0x94) = 0xff;
        return 1;
      }
      if (iVar1 == 0x2c) {
        *(undefined2 *)(iVar2 + 0x96) = 0xff;
        return 1;
      }
      if (iVar1 == 0x2e) {
        *(undefined2 *)(iVar2 + 0x98) = 0xff;
        return 1;
      }
      if (iVar1 == 0x2f) {
        *(undefined2 *)(iVar2 + 0x9a) = 0xff;
        return 1;
      }
      if (iVar1 == 0x417) {
        *(undefined2 *)(iVar2 + 0x9c) = 0xff;
        return 1;
      }
      if (iVar1 == 0x41a) {
        *(undefined2 *)(iVar2 + 0x9e) = 0xff;
      }
    }
  }
  return 1;
}

