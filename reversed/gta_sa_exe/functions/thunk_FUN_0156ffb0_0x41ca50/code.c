/*
 * Decompiled function
 * Entry address: 0x41ca50
 * Signature: undefined thunk_FUN_0156ffb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

undefined4 thunk_FUN_0156ffb0(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0056e230(0xffffffff);
  if (1 < *(int *)(iVar1 + 0x2c)) {
    if (*(int *)(iVar1 + 0x2c) < 7) {
      LOCK();
      UNLOCK();
      iVar1 = FUN_0056e0d0(0xffffffff,DAT_015605d0 + 0x2ca15e17);
      uVar2 = CONCAT31((int3)((uint)-iVar1 >> 8),-(iVar1 != 0)) & 0xffffffd5;
      return CONCAT31((int3)(uVar2 >> 8),(char)uVar2 + '@');
    }
  }
  iVar1 = FUN_0056e0d0(0xffffffff,0);
  uVar2 = CONCAT31((int3)((uint)-iVar1 >> 8),-(iVar1 != 0)) & 0xffffffc4;
  return CONCAT31((int3)(uVar2 >> 8),(char)uVar2 + '@');
}

