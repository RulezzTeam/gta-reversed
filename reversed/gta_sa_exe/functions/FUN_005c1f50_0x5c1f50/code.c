/*
 * Decompiled function
 * Entry address: 0x5c1f50
 * Signature: undefined FUN_005c1f50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_005389b0 @ 0x4ab250 | (global)
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_004aa100 @ 0x4aa100 | (global)
 * CALLEE: FUN_004aa0d0 @ 0x4aa0d0 | (global)
 * CALLEE: FUN_005c05f0 @ 0x5c05f0 | (global)
 * CALLEE: FUN_004a8df0 @ 0x4a8df0 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_005c1f50(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uStack_114;
  int iStack_110;
  char acStack_10c [256];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d5be;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  thunk_FUN_005389b0(param_2,acStack_10c,0x100);
  _sscanf(acStack_10c,"%d",&uStack_114);
  iStack_110 = FUN_004aa100(0x24);
  uVar1 = 0;
  uStack_4 = 0;
  if (iStack_110 != 0) {
    uVar1 = FUN_004aa0d0();
  }
  uStack_4 = 0xffffffff;
  FUN_005c05f0(param_1,param_2,uStack_114);
  FUN_004a8df0(uVar1);
  ExceptionList = pvStack_c;
  return uVar1;
}

