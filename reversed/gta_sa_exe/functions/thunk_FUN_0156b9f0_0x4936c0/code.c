/*
 * Decompiled function
 * Entry address: 0x4936c0
 * Signature: undefined thunk_FUN_0156b9f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004839a0 @ 0x4839a0 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0156b9f0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004839a0(param_1,3);
  if (iVar1 != -1) {
    (&DAT_00a44070)[iVar1 * 8] = 0;
    if ((&DAT_00a44074)[iVar1 * 2] != 0) {
      LOCK();
      UNLOCK();
      return;
    }
    _DAT_00a44068 = _DAT_00a44068 + -1;
    (&DAT_00a44074)[iVar1 * 2] = 0;
  }
  return;
}

