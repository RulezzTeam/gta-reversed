/*
 * Decompiled function
 * Entry address: 0x49b010
 * Signature: undefined thunk_FUN_015691d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * TYPE: uint | uint
 * TYPE: uint3 | uint3
 * TYPE: int | int
 * TYPE: short * | short
 */

uint thunk_FUN_015691d0(int param_1,int param_2)

{
  uint uVar1;
  uint3 uVar2;
  uint uVar3;
  short *psVar4;
  
  uVar3 = (uint)*(ushort *)((&DAT_00a9b0c8)[param_1] + 0x12);
  uVar1 = uVar3 & 0x100;
  if ((short)uVar1 != 0) {
    if ((uVar3 & 0x7c00) == 0x800) {
      LOCK();
      UNLOCK();
      return uVar1;
    }
    if ((short)uVar1 != 0) goto LAB_01569297;
  }
  if ((uVar3 & 0x7c00) == 0x4400) {
    uVar2 = (uint3)(uVar1 >> 8);
    if (*(char *)(param_2 + 0x1d3) == '\0') {
      uVar1 = CONCAT31(uVar2,1);
      if ((*(char *)(param_2 + 0x1be) == '\x01') && ((*(byte *)(param_2 + 0x42e) & 0x10) == 0)) {
        return (uint)uVar2 << 8;
      }
    }
    else {
      uVar1 = (uint)uVar2 << 8;
    }
    return uVar1;
  }
LAB_01569297:
  uVar1 = 0;
  psVar4 = (short *)((&DAT_00a9b0c8)[*(short *)(param_2 + 0x22)] + 0x2d6);
  do {
    if (*psVar4 == param_1) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    uVar1 = uVar1 + 1;
    psVar4 = psVar4 + 1;
  } while ((int)uVar1 < 0x12);
  return uVar1 & 0xffffff00;
}

