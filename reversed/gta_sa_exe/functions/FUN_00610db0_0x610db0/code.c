/*
 * Decompiled function
 * Entry address: 0x610db0
 * Signature: undefined FUN_00610db0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 */

int FUN_00610db0(void)

{
  int iVar1;
  
  _rand();
  iVar1 = FUN_00821b40();
  return iVar1 + 1;
}

