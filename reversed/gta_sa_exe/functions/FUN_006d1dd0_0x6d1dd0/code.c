/*
 * Decompiled function
 * Entry address: 0x6d1dd0
 * Signature: undefined FUN_006d1dd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 */

undefined4 FUN_006d1dd0(void)

{
  float fVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined2 uVar3;
  
  fVar1 = *(float *)(*(int *)(in_ECX + 0x14) + 8);
  uVar3 = (undefined2)((uint)fVar1 >> 0x10);
  uVar2 = CONCAT22(uVar3,(ushort)(fVar1 < 0.8) << 8 | (ushort)NAN(fVar1) << 10 |
                         (ushort)(fVar1 == 0.8) << 0xe);
  if (fVar1 < 0.8 != 0) {
    uVar2 = CONCAT22(uVar3,(ushort)(fVar1 < -0.8) << 8 | (ushort)NAN(fVar1) << 10 |
                           (ushort)(fVar1 == -0.8) << 0xe);
    if (fVar1 < -0.8 == (fVar1 == -0.8)) {
      return uVar2;
    }
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

