/*
 * Decompiled function
 * Entry address: 0x4aa6f0
 * Signature: undefined FUN_004aa6f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 */

void FUN_004aa6f0(void)

{
  undefined2 uVar1;
  int in_ECX;
  
  uVar1 = FUN_00821b40();
  *(undefined2 *)(in_ECX + 0x5e) = uVar1;
  return;
}

