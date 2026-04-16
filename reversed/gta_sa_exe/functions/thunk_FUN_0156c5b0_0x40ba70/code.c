/*
 * Decompiled function
 * Entry address: 0x40ba70
 * Signature: undefined thunk_FUN_0156c5b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

void thunk_FUN_0156c5b0(int param_1)

{
  uint uVar1;
  
  if ((*(byte *)((&DAT_00a9b0c8)[param_1] + 0x4e) & 1) != 0) {
    uVar1 = _rand();
    if ((uVar1 & 1) != 0) {
      LOCK();
      UNLOCK();
      return;
    }
  }
  return;
}

