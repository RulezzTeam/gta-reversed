/*
 * Decompiled function
 * Entry address: 0x68a8e0
 * Signature: undefined FUN_0068a8e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005fddb0 @ 0x5fddb0 | (global)
 * CALLEE: FUN_0059c050 @ 0x59c050 | (global)
 * CALLEE: FUN_0059af40 @ 0x59af40 | (global)
 * CALLEE: FUN_0059b2c0 @ 0x59b2c0 | (global)
 * CALLEE: FUN_0059b1e0 @ 0x59b1e0 | (global)
 * CALLEE: thunk_FUN_0156ff00 @ 0x411a80 | (global)
 * CALLEE: FUN_0059bbb0 @ 0x59bbb0 | (global)
 * CALLEE: FUN_00532b00 @ 0x532b00 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_0068a8e0(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_9c [64];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00846c53;
  pvStack_c = ExceptionList;
  uStack_a4 = *(undefined4 *)(in_ECX + 0x30);
  uStack_a0 = *(undefined4 *)(in_ECX + 0x2c);
  ExceptionList = &pvStack_c;
  FUN_005fddb0(*(undefined4 *)(param_1 + 0x48c),&uStack_a4,0);
  if (*(int *)(param_1 + 0x18) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x18) + 4) + 0x10;
  }
  FUN_0059c050(iVar1,0);
  uStack_5c = 0;
  uStack_58 = 0;
  iStack_4._0_1_ = 1;
  iStack_4._1_3_ = 0;
  FUN_0059af40(0,0,0);
  FUN_0059b2c0(*(undefined4 *)(in_ECX + 0x28));
  FUN_0059b1e0(*(undefined4 *)(in_ECX + 0x24));
  thunk_FUN_0156ff00(auStack_9c);
  FUN_0059bbb0();
  FUN_00532b00();
  iStack_4 = (uint)iStack_4._1_3_ << 8;
  FUN_0059acd0();
  iStack_4 = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_c;
  return;
}

