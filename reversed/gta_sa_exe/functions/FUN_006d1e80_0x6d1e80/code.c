/*
 * Decompiled function
 * Entry address: 0x6d1e80
 * Signature: undefined FUN_006d1e80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined2 | undefined2
 * TYPE: ushort | ushort
 * TYPE: float | float
 * TYPE: int | int
 */

float FUN_006d1e80(void)

{
  float fVar1;
  float fVar2;
  undefined2 uVar4;
  int in_ECX;
  ushort uVar3;
  
  fVar1 = *(float *)(*(int *)(in_ECX + 0x14) + 0x28);
  fVar2 = fVar1;
  if (*(int *)(in_ECX + 0x590) != 9) {
    uVar3 = (ushort)((uint)fVar1 >> 0x10);
    fVar2 = (float)((uint)uVar3 << 0x10);
    if ((fVar1 < 0.1 != (fVar1 == 0.1)) &&
       (fVar2 = (float)CONCAT22(uVar3,(ushort)(fVar1 < -0.1) << 8 | (ushort)NAN(fVar1) << 10 |
                                      (ushort)(fVar1 == -0.1) << 0xe), fVar1 >= -0.1)) {
      return fVar2;
    }
  }
  fVar1 = *(float *)(in_ECX + 0x4c) * *(float *)(in_ECX + 0x4c) +
          *(float *)(in_ECX + 0x48) * *(float *)(in_ECX + 0x48) +
          *(float *)(in_ECX + 0x44) * *(float *)(in_ECX + 0x44);
  uVar4 = (undefined2)((uint)fVar2 >> 0x10);
  fVar2 = (float)CONCAT22(uVar4,(ushort)(fVar1 < 0.040000003) << 8 | (ushort)NAN(fVar1) << 10 |
                                (ushort)(fVar1 == 0.040000003) << 0xe);
  if (fVar1 < 0.040000003 || (fVar1 == 0.040000003) != 0) {
    fVar1 = *(float *)(in_ECX + 0x58) * *(float *)(in_ECX + 0x58) +
            *(float *)(in_ECX + 0x54) * *(float *)(in_ECX + 0x54) +
            *(float *)(in_ECX + 0x50) * *(float *)(in_ECX + 0x50);
    fVar2 = (float)CONCAT22(uVar4,(ushort)(fVar1 < 0.040000003) << 8 | (ushort)NAN(fVar1) << 10 |
                                  (ushort)(fVar1 == 0.040000003) << 0xe);
    if (fVar1 < 0.040000003 || (fVar1 == 0.040000003) != 0) {
      return (float)CONCAT31((int3)((uint)fVar2 >> 8),1);
    }
  }
  return fVar2;
}

