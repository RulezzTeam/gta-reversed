/*
 * Decompiled function
 * Entry address: 0x53bcf0
 * Signature: undefined FUN_0053bcf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005bc520 @ 0x5bc520 | (global)
 * CALLEE: thunk_FUN_01563910 @ 0x441210 | (global)
 * CALLEE: thunk_FUN_0156b150 @ 0x443920 | (global)
 * CALLEE: FUN_00561c70 @ 0x561c70 | (global)
 * CALLEE: FUN_0050c100 @ 0x50c100 | (global)
 * CALLEE: FUN_00720590 @ 0x720590 | (global)
 * CALLEE: FUN_0072a480 @ 0x72a480 | (global)
 * CALLEE: FUN_00698710 @ 0x698710 | (global)
 * CALLEE: FUN_00571ee0 @ 0x571ee0 | (global)
 * CALLEE: FUN_0069ee00 @ 0x69ee00 | (global)
 * CALLEE: thunk_FUN_015658e0 @ 0x460630 | (global)
 * CALLEE: FUN_007010f0 @ 0x7010f0 | (global)
 * CALLEE: FUN_00588880 @ 0x588880 | (global)
 * CALLEE: FUN_00587fb0 @ 0x587fb0 | (global)
 * CALLEE: FUN_004213b0 @ 0x4213b0 | (global)
 * CALLEE: thunk_FUN_0156a600 @ 0x44e4e0 | (global)
 * CALLEE: FUN_005bbac0 @ 0x5bbac0 | (global)
 * CALLEE: FUN_005bc090 @ 0x5bc090 | (global)
 * CALLEE: FUN_006ff410 @ 0x6ff410 | (global)
 * CALLEE: FUN_005debb0 @ 0x5debb0 | (global)
 * CALLEE: FUN_0073a300 @ 0x73a300 | (global)
 * CALLEE: FUN_00610e10 @ 0x610e10 | (global)
 * CALLEE: FUN_0056f330 @ 0x56f330 | (global)
 * CALLEE: FUN_0071a8d0 @ 0x71a8d0 | (global)
 * CALLEE: FUN_00468d50 @ 0x468d50 | (global)
 * CALLEE: FUN_005822d0 @ 0x5822d0 | (global)
 * CALLEE: FUN_005de680 @ 0x5de680 | (global)
 * CALLEE: FUN_005617e0 @ 0x5617e0 | (global)
 * CALLEE: FUN_0052cd90 @ 0x52cd90 | (global)
 * CALLEE: FUN_006f3270 @ 0x6f3270 | (global)
 * CALLEE: FUN_006c4560 @ 0x6c4560 | (global)
 * CALLEE: FUN_00717d00 @ 0x717d00 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0053bcf0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_005bc520();
  thunk_FUN_01563910();
  thunk_FUN_0156b150();
  FUN_00561c70();
  FUN_005bc520();
  FUN_0050c100(DAT_00c1703c);
  FUN_00720590();
  FUN_0072a480();
  FUN_00698710();
  FUN_00571ee0();
  FUN_0069ee00();
  thunk_FUN_015658e0();
  FUN_007010f0();
  DAT_00b7cd73 = 0;
  FUN_00588880();
  FUN_00587fb0();
  FUN_004213b0();
  thunk_FUN_0156a600();
  FUN_005bbac0(0);
  FUN_005bc090();
  FUN_006ff410(0x42f00000);
  _DAT_00c3ef98 = 0x43fa0000;
  DAT_00b72914 = 0;
  FUN_005debb0();
  FUN_0073a300();
  FUN_00610e10();
  iVar1 = 2;
  do {
    FUN_0056f330();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  DAT_00b7cd74 = 0;
  FUN_0071a8d0();
  DAT_00b72959 = 0;
  DAT_00b72958 = 0;
  FUN_00468d50();
  FUN_005822d0();
  FUN_005de680();
  FUN_005617e0();
  FUN_0052cd90(1000);
  FUN_006f3270();
  FUN_006c4560();
  FUN_00717d00();
  thunk_FUN_015647b0();
  FUN_0055c0c0();
  FUN_00448b60();
  thunk_FUN_01568d90();
  thunk_FUN_015703d0(0);
  FUN_007268f0();
  FUN_00555dc0();
  FUN_00728c80();
  FUN_00607d00();
  FUN_00459390();
  FUN_00538bc0();
  FUN_005c0500();
  FUN_005a3ea0();
  FUN_006e3f90();
  FUN_007067c0();
  thunk_FUN_0156ca30();
  FUN_00506da0();
  if (DAT_00ba67a8 == '\0') {
    FUN_006f3fc0();
    thunk_FUN_01565610();
    FUN_0046a000();
    FUN_0052b730();
    FUN_006f7440();
  }
  uVar3 = 1;
  uVar2 = 1;
  FUN_0053fb70(0,1,1);
  FUN_00541a70(uVar2,uVar3);
  uVar3 = 1;
  uVar2 = 1;
  FUN_0053fb70(1,1,1);
  FUN_00541a70(uVar2,uVar3);
  return;
}

