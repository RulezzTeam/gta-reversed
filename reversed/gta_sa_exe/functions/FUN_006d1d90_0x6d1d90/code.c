/*
 * Decompiled function
 * Entry address: 0x6d1d90
 * Signature: undefined FUN_006d1d90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint3 | uint3
 * TYPE: float | float
 * TYPE: int | int
 */

int FUN_006d1d90(void)

{
  float fVar1;
  uint3 uVar2;
  int in_ECX;
  
  fVar1 = *(float *)(*(int *)(in_ECX + 0x14) + 0x28);
  uVar2 = (uint3)(CONCAT22((short)((uint)fVar1 >> 0x10),
                           (ushort)(fVar1 < -0.9) << 8 | (ushort)NAN(fVar1) << 10 |
                           (ushort)(fVar1 == -0.9) << 0xe) >> 8);
  if (fVar1 < -0.9 != (fVar1 == -0.9)) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}

