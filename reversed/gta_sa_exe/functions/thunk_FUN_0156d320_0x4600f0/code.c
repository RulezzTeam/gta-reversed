/*
 * Decompiled function
 * Entry address: 0x4600f0
 * Signature: undefined thunk_FUN_0156d320(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00721d30 @ 0x721d30 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_005a1980 @ 0x5a1980 | (global)
 * CALLEE: thunk_FUN_015689d0 @ 0x45f180 | (global)
 * CALLEE: thunk_FUN_0156b3a0 @ 0x45ef20 | (global)
 * CALLEE: FUN_0045efa0 @ 0x45efa0 | (global)
 * CALLEE: FUN_0045d390 @ 0x45d390 | (global)
 * CALLEE: FUN_00720590 @ 0x720590 | (global)
 * CALLEE: thunk_FUN_0156a8c0 @ 0x45d4b0 | (global)
 * CALLEE: FUN_0045d540 @ 0x45d540 | (global)
 * CALLEE: thunk_FUN_0156f180 @ 0x45d6c0 | (global)
 * CALLEE: FUN_00572300 @ 0x572300 | (global)
 * CALLEE: thunk_FUN_015678d0 @ 0x411e30 | (global)
 * CALLEE: FUN_0040eb70 @ 0x40eb70 | (global)
 * CALLEE: FUN_00742c80 @ 0x742c80 | (global)
 * CALLEE: FUN_00736840 @ 0x736840 | (global)
 * CALLEE: FUN_00717820 @ 0x717820 | (global)
 * CALLEE: FUN_00cb73e0 @ 0xcb73e0 | (global)
 * CALLEE: FUN_00539d10 @ 0x539d10 | (global)
 * CALLEE: FUN_0050b930 @ 0x50b930 | (global)
 * CALLEE: FUN_006ff410 @ 0x6ff410 | (global)
 * CALLEE: FUN_0050bf00 @ 0x50bf00 | (global)
 * CALLEE: thunk_FUN_0040116d @ 0x50ac20 | (global)
 * CALLEE: FUN_0050b5d0 @ 0x50b5d0 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0156d320(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       char param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  if (DAT_00a43088 == '\0') {
    FUN_00721d30();
    DAT_0097fb30 = param_1;
    DAT_00a43088 = '\x01';
    DAT_0097fb2c = param_2;
    DAT_0097fb28 = param_3;
    DAT_0097fb24 = param_4;
    DAT_0097fae1 = 0;
    DAT_0097fae0 = 1;
    DAT_0097fad0 = 0;
    iVar2 = FUN_0056e0d0();
    if (iVar2 != 0) {
      LOCK();
      UNLOCK();
      return;
    }
    _DAT_0097fabc = 0;
    DAT_0097fab8 = (undefined1)DAT_00b72914;
    iVar2 = 0;
    do {
      if ((&DAT_0097fb7c)[iVar2] == '\x02') break;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 8);
    uVar3 = iVar2 + 1U & 0x80000007;
    if ((int)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffff8) + 1;
    }
    cVar1 = (&DAT_0097fb7c)[uVar3];
    while ((cVar1 != '\x02' && (cVar1 != '\x01'))) {
      uVar3 = uVar3 + 1 & 0x80000007;
      if ((int)uVar3 < 0) {
        uVar3 = (uVar3 - 1 | 0xfffffff8) + 1;
      }
      cVar1 = (&DAT_0097fb7c)[uVar3];
    }
    DAT_0097fb6c = (undefined1)uVar3;
    _DAT_0097fb68 = &DAT_0097fb88 + (uVar3 & 0xff) * 100000;
    _DAT_0097fb64 = 0;
    FUN_005a1980(0);
    thunk_FUN_015689d0();
    thunk_FUN_0156b3a0();
    FUN_0045efa0();
    FUN_0045d390();
    FUN_00720590();
    thunk_FUN_0156a8c0();
    DAT_00b7cd98 = FUN_0045d540();
    if (param_5 == '\0') {
      iVar2 = *(int *)(DAT_01560594 + -0x173e0fc1);
      DAT_0097facc = 1;
      puVar4 = (undefined4 *)(iVar2 + 0x30);
      if (iVar2 == 0) {
        puVar4 = &DAT_00b6f02c;
      }
      DAT_0097fac8 = *puVar4;
      puVar4 = (undefined4 *)(iVar2 + 0x30);
      if (iVar2 == 0) {
        puVar4 = &DAT_00b6f02c;
      }
      DAT_0097fac4 = puVar4[1];
      if (iVar2 == 0) {
        puVar4 = &DAT_00b6f02c;
      }
      else {
        puVar4 = (undefined4 *)(iVar2 + 0x30);
      }
      DAT_0097fac0 = puVar4[2];
      thunk_FUN_0156f180();
      DAT_00b7290c = FUN_00572300();
      thunk_FUN_015678d0();
      FUN_0040eb70();
    }
    else {
      DAT_0097facc = 0;
    }
    FUN_00742c80();
    FUN_00736840();
    FUN_00717820();
    FUN_00cb73e0(&DAT_01560070);
    FUN_00539d10();
    FUN_0050b930();
    FUN_006ff410();
    FUN_0050bf00();
    thunk_FUN_0040116d();
    FUN_0050b5d0();
    thunk_FUN_0040116d(0x3fc00000);
  }
  return;
}

