/*
 * Decompiled function
 * Entry address: 0x6ccbb0
 * Signature: undefined FUN_006ccbb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: float | float
 */

undefined4 FUN_006ccbb0(void)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  
  if (DAT_00b6f03c == 0) {
    pfVar3 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar3 = (float *)(DAT_00b6f03c + 0x30);
  }
  fVar1 = *pfVar3 - 1522.0;
  fVar2 = pfVar3[1] - -1237.0;
  fVar1 = SQRT(fVar1 * fVar1 + fVar2 * fVar2);
  uVar5 = (undefined2)((uint)pfVar3[2] >> 0x10);
  uVar4 = CONCAT22(uVar5,(ushort)(fVar1 < 800.0) << 8 | (ushort)NAN(fVar1) << 10 |
                         (ushort)(fVar1 == 800.0) << 0xe);
  if (fVar1 >= 800.0) {
    fVar1 = *pfVar3 - -1836.0;
    fVar2 = pfVar3[1] - 659.0;
    fVar1 = SQRT(fVar1 * fVar1 + fVar2 * fVar2);
    uVar4 = CONCAT22(uVar5,(ushort)(fVar1 < 800.0) << 8 | (ushort)NAN(fVar1) << 10 |
                           (ushort)(fVar1 == 800.0) << 0xe);
    if (fVar1 >= 800.0) {
      return uVar4;
    }
  }
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

