/*
 * Decompiled function
 * Entry address: 0x421740
 * Signature: undefined thunk_FUN_015616e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

void thunk_FUN_015616e0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  DAT_00969078 = param_1;
  iVar1 = _rand();
  DAT_00969074 = iVar1 % DAT_00969078;
  uVar2 = _rand();
  DAT_00969070 = (byte)(uVar2 >> 4) & 1;
  return;
}

