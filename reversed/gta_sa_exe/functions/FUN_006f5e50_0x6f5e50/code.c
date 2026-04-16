/*
 * Decompiled function
 * Entry address: 0x6f5e50
 * Signature: undefined FUN_006f5e50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

void FUN_006f5e50(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_00821b40();
  *(undefined1 *)(param_1 + 0x3d0) = uVar1;
  return;
}

