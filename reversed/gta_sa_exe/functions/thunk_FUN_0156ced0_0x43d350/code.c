/*
 * Decompiled function
 * Entry address: 0x43d350
 * Signature: undefined thunk_FUN_0156ced0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

uint thunk_FUN_0156ced0(int param_1)

{
  undefined4 in_EAX;
  uint uVar1;
  
  uVar1 = CONCAT22((short)((uint)in_EAX >> 0x10),DAT_0096a704);
  if ((DAT_0096a704 != 1) && (DAT_0096a704 != 4)) {
LAB_0156cf1f:
    return uVar1 & 0xffffff00;
  }
  if (DAT_0096a6fc != 0xfffffffe) {
    uVar1 = (uint)*(short *)(param_1 + 0x22);
    if ((((uVar1 != DAT_0096a6fc) && (uVar1 != DAT_0096a6f8)) && (uVar1 != DAT_0096a6f4)) &&
       ((uVar1 != DAT_0096a6f0 && ((DAT_0096a6fc != 0xfffffffd || (*(int *)(param_1 + 0x594) != 9)))
        ))) goto LAB_0156cf1f;
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}

