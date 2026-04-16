/*
 * Decompiled function
 * Entry address: 0x4d9c10
 * Signature: undefined FUN_004d9c10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 */

int FUN_004d9c10(int param_1)

{
  int iVar1;
  
  _rand();
  iVar1 = FUN_00821b40();
  return iVar1 + param_1;
}

