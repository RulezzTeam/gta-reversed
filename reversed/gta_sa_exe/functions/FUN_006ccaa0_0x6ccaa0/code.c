/*
 * Decompiled function
 * Entry address: 0x6ccaa0
 * Signature: undefined FUN_006ccaa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined2 | undefined2
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: ushort | ushort
 */

int FUN_006ccaa0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  undefined2 uVar7;
  ushort uVar6;
  
  if (DAT_00b6f03c == 0) {
    pfVar4 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar4 = (float *)(DAT_00b6f03c + 0x30);
  }
  fVar1 = *pfVar4;
  fVar2 = pfVar4[1];
  fVar3 = pfVar4[2] - 50.0;
  fVar3 = SQRT((fVar1 - -1073.0) * (fVar1 - -1073.0) +
               (fVar2 - -675.0) * (fVar2 - -675.0) + fVar3 * fVar3);
  uVar6 = (ushort)((uint)pfVar4[2] >> 0x10);
  iVar5 = CONCAT22(uVar6,(ushort)(fVar3 < 200.0) << 8 | (ushort)NAN(fVar3) << 10 |
                         (ushort)(fVar3 == 200.0) << 0xe);
  if (fVar3 >= 200.0) {
    iVar5 = (uint)uVar6 << 0x10;
    if (((-2743.0 < fVar1) && (iVar5 = (uint)uVar6 << 0x10, fVar1 < -2626.0)) &&
       (iVar5 = (uint)uVar6 << 0x10, 1300.0 < fVar2)) {
      iVar5 = CONCAT22(uVar6,(ushort)(fVar2 < 2200.0) << 8 | (ushort)NAN(fVar2) << 10 |
                             (ushort)(fVar2 == 2200.0) << 0xe);
      if (fVar2 < 2200.0) goto LAB_006ccb99;
    }
    uVar7 = (undefined2)((uint)iVar5 >> 0x10);
    iVar5 = CONCAT22(uVar7,(ushort)(fVar1 < -1668.0) << 8 | (ushort)NAN(fVar1) << 10 |
                           (ushort)(fVar1 == -1668.0) << 0xe);
    if (fVar1 >= -1668.0 && (fVar1 == -1668.0) == 0) {
      iVar5 = CONCAT22(uVar7,(ushort)(fVar1 < -1122.0) << 8 | (ushort)NAN(fVar1) << 10 |
                             (ushort)(fVar1 == -1122.0) << 0xe);
      if (fVar1 < -1122.0) {
        iVar5 = CONCAT22(uVar7,(ushort)(fVar2 < 541.0) << 8 | (ushort)NAN(fVar2) << 10 |
                               (ushort)(fVar2 == 541.0) << 0xe);
        if (fVar2 >= 541.0 && (fVar2 == 541.0) == 0) {
          iVar5 = CONCAT22(uVar7,(ushort)(fVar2 < 1118.0) << 8 | (ushort)NAN(fVar2) << 10 |
                                 (ushort)(fVar2 == 1118.0) << 0xe);
          if (fVar2 < 1118.0) goto LAB_006ccb99;
        }
      }
    }
    return iVar5;
  }
LAB_006ccb99:
  return CONCAT31((int3)((uint)iVar5 >> 8),1);
}

