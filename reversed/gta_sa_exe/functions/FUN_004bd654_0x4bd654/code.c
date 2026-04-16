/*
 * Decompiled function
 * Entry address: 0x4bd654
 * Signature: undefined FUN_004bd654(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00632bd0 @ 0x632bd0 | (global)
 * CALLEE: FUN_00632d10 @ 0x632d10 | (global)
 * TYPE: void * | void
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_004bd654(void)

{
  undefined4 uVar1;
  bool in_ZF;
  int in_stack_00000010;
  undefined4 in_stack_0000001c;
  void *in_stack_00000024;
  
  if (in_ZF) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00632bd0();
  }
  FUN_00632d10(in_stack_0000001c);
  FUN_00632d10(*(undefined4 *)(in_stack_00000010 + 0x24));
  *(undefined4 *)(in_stack_00000010 + 0x24) = uVar1;
  ExceptionList = in_stack_00000024;
  return;
}

