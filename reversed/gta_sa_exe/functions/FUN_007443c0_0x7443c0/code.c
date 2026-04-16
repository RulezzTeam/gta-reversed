/*
 * Decompiled function
 * Entry address: 0x7443c0
 * Signature: undefined FUN_007443c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: thunk_FUN_00744607 @ 0x407f85 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_007443c0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0053fb70(0);
  FUN_0053fb70(1);
  iVar1 = *param_1;
  if (iVar1 == 0x420) {
    return 1;
  }
  switch(iVar1) {
  case 1000:
    _DAT_00b72ec8 = 0;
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
    *(undefined2 *)(&DAT_00b724de + iVar1 * 2) = 0;
    break;
  case 0x3f5:
    _DAT_00b72eca = 0;
    break;
  case 0x3f6:
    _DAT_00b72ecc = 0;
    break;
  case 0x3f7:
    _DAT_00b72ece = 0;
    break;
  case 0x3f8:
    _DAT_00b72ed0 = 0;
    break;
  case 0x3f9:
    _DAT_00b72ed2 = 0;
    break;
  case 0x3fa:
    _DAT_00b72ed4 = 0;
    break;
  case 0x3fb:
    _DAT_00b72ed6 = 0;
    break;
  case 0x3fc:
    _DAT_00b72ed8 = 0;
    break;
  case 0x3fd:
    _DAT_00b72eda = 0;
    break;
  case 0x3fe:
    _DAT_00b72edc = 0;
    break;
  case 0x3ff:
    _DAT_00b72ee4 = 0;
    break;
  case 0x400:
    _DAT_00b72ee6 = 0;
    break;
  case 0x401:
    _DAT_00b72eea = 0;
    break;
  case 0x402:
    _DAT_00b72ee8 = 0;
    break;
  case 0x403:
    _DAT_00b72eee = 0;
    break;
  case 0x404:
    _DAT_00b72ef0 = 0;
    break;
  case 0x405:
    _DAT_00b72ef2 = 0;
    break;
  case 0x406:
    _DAT_00b72ef4 = 0;
    break;
  case 0x407:
    _DAT_00b72ef6 = 0;
    break;
  case 0x408:
    _DAT_00b72ef8 = 0;
    break;
  case 0x409:
    _DAT_00b72ee2 = 0;
    break;
  case 0x40a:
    _DAT_00b72efa = 0;
    break;
  case 0x40b:
    _DAT_00b72efc = 0;
    break;
  case 0x40c:
    _DAT_00b72efe = 0;
    break;
  case 0x40d:
    _DAT_00b72f00 = 0;
    break;
  case 0x40e:
    _DAT_00b72f02 = 0;
    break;
  case 0x40f:
    _DAT_00b72eec = 0;
    break;
  case 0x410:
    _DAT_00b72ede = 0;
    break;
  case 0x411:
    _DAT_00b72ee0 = 0;
    break;
  case 0x412:
    _DAT_00b72f04 = 0;
    break;
  case 0x413:
    _DAT_00b72f06 = 0;
    break;
  case 0x414:
    _DAT_00b72f08 = 0;
    break;
  case 0x415:
    _DAT_00b72f0a = 0;
    break;
  case 0x416:
    _DAT_00b72f0c = 0;
    break;
  case 0x417:
    _DAT_00b72f0e = 0;
    break;
  case 0x418:
    _DAT_00b72f10 = 0;
    break;
  case 0x419:
    _DAT_00b72f12 = 0;
    break;
  case 0x41a:
    _DAT_00b72f14 = 0;
    break;
  case 0x41b:
    _DAT_00b72f16 = 0;
    break;
  case 0x41c:
    _DAT_00b72f18 = 0;
    break;
  case 0x41d:
    _DAT_00b72f1a = 0;
    break;
  case 0x41e:
    _DAT_00b72f1c = 0;
    break;
  case 0x41f:
    _DAT_00b72f1e = 0;
    break;
  default:
    if (iVar1 < 0xff) {
      *(undefined2 *)(&DAT_00b72cc8 + iVar1 * 2) = 0;
    }
  }
  uVar2 = thunk_FUN_00744607();
  return uVar2;
}

