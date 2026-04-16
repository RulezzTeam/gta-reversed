/*
 * Decompiled function
 * Entry address: 0x616bd0
 * Signature: undefined FUN_00616bd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8df0 @ 0x4a8df0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_00616bd0(int param_1)

{
  undefined4 in_ECX;
  
  *(undefined4 *)(param_1 + 0x2c) = in_ECX;
  FUN_004a8df0();
  return;
}

