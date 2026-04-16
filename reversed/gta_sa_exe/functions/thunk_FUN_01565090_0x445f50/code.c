/*
 * Decompiled function
 * Entry address: 0x445f50
 * Signature: undefined thunk_FUN_01565090(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: uint | uint
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x96ab8c | DAT_0096ab8c | read | type:— | value:../../data/globals/DAT_0096ab8c/code.c | xrefs:../../data/globals/DAT_0096ab8c/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_01565090(int param_1)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = (uint)DAT_0096ab8c[1];
  if (uVar2 != 0) {
    if ((uint)DAT_0096ab8c[2] + (uint)*DAT_0096ab8c <= uVar2) {
      bVar1 = true;
      goto LAB_015650b8;
    }
  }
  bVar1 = false;
LAB_015650b8:
  if (DAT_0096ab8c[1] < 0x37) {
    param_1 = uVar2 + param_1;
    if (0x36 < param_1) {
      param_1 = 0x37;
    }
    DAT_0096ab8c[1] = (byte)param_1;
  }
  if ((!bVar1) && (DAT_0096ab8c[1] != 0)) {
    if ((uint)DAT_0096ab8c[2] + (uint)*DAT_0096ab8c <= (uint)DAT_0096ab8c[1]) {
      LOCK();
      UNLOCK();
      FUN_0055c180(0xea,DAT_015604fc - thunk_FUN_00402328);
    }
  }
  return;
}

