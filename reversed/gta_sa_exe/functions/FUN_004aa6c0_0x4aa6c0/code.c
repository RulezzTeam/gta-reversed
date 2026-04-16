/*
 * Decompiled function
 * Entry address: 0x4aa6c0
 * Signature: undefined FUN_004aa6c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: undefined2 | undefined2
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 */

void FUN_004aa6c0(undefined1 param_1)

{
  undefined2 uVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x52) = param_1;
  uVar1 = FUN_00821b40();
  *(undefined2 *)(in_ECX + 0x5c) = uVar1;
  return;
}

