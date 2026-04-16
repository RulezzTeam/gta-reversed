/*
 * Decompiled function
 * Entry address: 0x707850
 * Signature: undefined FUN_00707850(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: undefined1 | undefined1
 */

void FUN_00707850(void)

{
  undefined1 uVar1;
  undefined1 *in_stack_00000018;
  undefined1 *in_stack_0000001c;
  undefined1 *in_stack_00000020;
  
  uVar1 = FUN_00821b40();
  *in_stack_00000018 = uVar1;
  uVar1 = FUN_00821b40();
  *in_stack_0000001c = uVar1;
  uVar1 = FUN_00821b40();
  *in_stack_00000020 = uVar1;
  return;
}

