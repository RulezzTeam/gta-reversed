/*
 * Decompiled function
 * Entry address: 0x43d2f0
 * Signature: undefined thunk_FUN_01567170(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

uint thunk_FUN_01567170(int param_1)

{
  undefined4 in_EAX;
  uint uVar1;
  
  uVar1 = CONCAT22((short)((uint)in_EAX >> 0x10),DAT_0096a704);
  if ((DAT_0096a704 == 1) || (DAT_0096a704 == 4)) {
    if ((((DAT_0096a6fc == 0xffffffff) ||
         (((uVar1 = (uint)*(short *)(param_1 + 0x22), uVar1 == DAT_0096a6fc ||
           (uVar1 == DAT_0096a6f8)) || (uVar1 == DAT_0096a6f4)))) || (uVar1 == DAT_0096a6f0)) &&
       ((uVar1 = *(uint *)(param_1 + 0x598), uVar1 != 0 && (uVar1 != 1)))) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}

