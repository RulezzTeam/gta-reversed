/*
 * Decompiled function
 * Entry address: 0x618e90
 * Signature: undefined FUN_00618e90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006a01a0 @ 0x6a01a0 | (global)
 * CALLEE: thunk_FUN_015678d0 @ 0x411e30 | (global)
 * CALLEE: FUN_0040ed80 @ 0x40ed80 | (global)
 * CALLEE: FUN_0040eb70 @ 0x40eb70 | (global)
 * CALLEE: thunk_FUN_0040ea15 @ 0x40ea10 | (global)
 * CALLEE: FUN_0053c500 @ 0x53c500 | (global)
 * CALLEE: thunk_FUN_0040116d @ 0x50ac20 | (global)
 * CALLEE: FUN_0046a000 @ 0x46a000 | (global)
 * CALLEE: thunk_FUN_0156b330 @ 0x49cde0 | (global)
 * CALLEE: FUN_005a82c0 @ 0x5a82c0 | (global)
 * CALLEE: FUN_00610bf0 @ 0x610bf0 | (global)
 * CALLEE: thunk_FUN_0156ca30 @ 0x40b3a0 | (global)
 * CALLEE: thunk_FUN_0156dd40 @ 0x443ff0 | (global)
 * CALLEE: FUN_00572440 @ 0x572440 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_00618e90(void)

{
  undefined4 *puVar1;
  
  FUN_006a01a0(0);
  thunk_FUN_015678d0();
  if (DAT_00b6f03c == 0) {
    puVar1 = &DAT_00b6f02c;
  }
  else {
    puVar1 = (undefined4 *)(DAT_00b6f03c + 0x30);
  }
  FUN_0040ed80(puVar1);
  if (DAT_00b6f03c == 0) {
    puVar1 = &DAT_00b6f02c;
  }
  else {
    puVar1 = (undefined4 *)(DAT_00b6f03c + 0x30);
  }
  FUN_0040eb70(puVar1);
  thunk_FUN_0040ea15(0);
  FUN_0053c500(1,0);
  DAT_00c16edc = 1;
  DAT_00c16edd = 1;
  thunk_FUN_0040116d(0,0);
  FUN_0046a000();
  thunk_FUN_0156b330();
  FUN_005a82c0(DAT_00b7cd98,0);
  FUN_00610bf0();
  thunk_FUN_0156ca30();
  thunk_FUN_0156dd40();
  DAT_0096ab91 = 0;
  FUN_00572440(DAT_0096ab90);
  return;
}

