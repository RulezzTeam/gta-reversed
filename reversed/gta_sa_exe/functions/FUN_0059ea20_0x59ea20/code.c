/*
 * Decompiled function
 * Entry address: 0x59ea20
 * Signature: undefined FUN_0059ea20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00532540 @ 0x532540 | (global)
 * CALLEE: FUN_00533700 @ 0x533700 | (global)
 * CALLEE: FUN_00533ed0 @ 0x533ed0 | (global)
 * CALLEE: FUN_00533fb0 @ 0x533fb0 | (global)
 * CALLEE: thunk_FUN_01563730 @ 0x404c90 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_0059ea20(int param_1)

{
  undefined1 uVar1;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d1a8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00532540();
  *in_ECX = &PTR_FUN_00866e78;
  uStack_4 = 0;
  FUN_00533700((int)*(short *)(param_1 + 0x22));
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_00533ed0(*(int *)(param_1 + 0x18),1);
  }
  FUN_00533fb0();
  uVar1 = *(undefined1 *)(param_1 + 0x2e);
  *(undefined1 *)((int)in_ECX + 0x2e) = uVar1;
  *(undefined1 *)((int)in_ECX + 0x2f) = *(undefined1 *)(param_1 + 0x2f);
  thunk_FUN_01563730(uVar1);
  ExceptionList = pvStack_c;
  return;
}

