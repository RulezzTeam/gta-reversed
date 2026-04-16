/*
 * Decompiled function
 * Entry address: 0x413ac0
 * Signature: undefined FUN_00413ac0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: ushort * | ushort
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: undefined2 | undefined2
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00413ac0(float *param_1,int param_2,ushort *param_3,short *param_4)

{
  int iVar1;
  short *psVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined2 uVar17;
  
  fVar9 = (float)(int)*param_4 * 0.00024414063;
  fVar12 = (float)(int)param_4[1] * 0.00024414063;
  fVar13 = (float)(int)param_4[2] * 0.00024414063;
  fVar14 = (float)(int)param_4[3] * 0.0078125;
  fStack_20 = fVar13 * param_1[2];
  fStack_1c = fVar12 * param_1[1];
  fVar11 = fVar9 * *param_1;
  fVar10 = ((fVar11 + fStack_1c + fStack_20) - fVar14) *
           ((fVar9 * param_1[4] + fVar12 * param_1[5] + fVar13 * param_1[6]) - fVar14);
  if (fVar10 < 0.0 == (fVar10 == 0.0)) {
    return CONCAT22(param_4[2] >> 0xf,
                    (ushort)(fVar10 < 0.0) << 8 | (ushort)NAN(fVar10) << 10 |
                    (ushort)(fVar10 == 0.0) << 0xe);
  }
  fVar15 = (float)(uint)*(byte *)(param_4 + 4);
  fVar9 = (((fVar14 - fVar11) - fStack_1c) - fStack_20) /
          ((param_1[4] - *param_1) * fVar9 +
          (param_1[5] - param_1[1]) * fVar12 + (param_1[6] - param_1[2]) * fVar13);
  fVar13 = (param_1[4] - *param_1) * fVar9 + *param_1;
  fVar10 = (param_1[5] - param_1[1]) * fVar9 + param_1[1];
  fVar12 = (param_1[6] - param_1[2]) * fVar9 + param_1[2];
  fVar14 = fVar9;
  param_1 = (float *)fVar11;
  param_4 = (short *)fVar9;
  switch(fVar15) {
  case 0.0:
    fVar9 = (float)(int)*(short *)(param_2 + 2 + (uint)*param_3 * 6) * 0.0078125;
    iVar1 = param_2 + (uint)param_3[2] * 6;
    fStack_24 = (float)(int)*(short *)(param_2 + 2 + (uint)param_3[1] * 6) * 0.0078125;
    fStack_1c = (float)(int)*(short *)(param_2 + (uint)param_3[1] * 6 + 4) * 0.0078125;
    fVar15 = fVar10;
    fVar14 = (float)(int)*(short *)(param_2 + (uint)*param_3 * 6 + 4) * 0.0078125;
    param_1 = (float *)((float)(int)*(short *)(iVar1 + 4) * 0.0078125);
    param_4 = (short *)((float)(int)*(short *)(iVar1 + 2) * 0.0078125);
    fStack_28 = fVar12;
    fStack_20 = fVar10;
    break;
  case 1.4013e-45:
    fVar9 = (float)(int)*(short *)(param_2 + 2 + (uint)*param_3 * 6) * 0.0078125;
    fStack_24 = (float)(int)*(short *)(param_2 + (uint)param_3[2] * 6 + 2) * 0.0078125;
    fStack_1c = (float)(int)*(short *)(param_2 + 4 + (uint)param_3[2] * 6) * 0.0078125;
    fVar15 = fVar10;
    fVar14 = (float)(int)*(short *)(param_2 + (uint)*param_3 * 6 + 4) * 0.0078125;
    param_1 = (float *)((float)(int)*(short *)(param_2 + (uint)param_3[1] * 6 + 4) * 0.0078125);
    param_4 = (short *)((float)(int)*(short *)(param_2 + 2 + (uint)param_3[1] * 6) * 0.0078125);
    fStack_28 = fVar12;
    fStack_20 = fVar10;
    break;
  case 2.8026e-45:
    fVar9 = (float)(int)*(short *)(param_2 + 4 + (uint)*param_3 * 6) * 0.0078125;
    psVar2 = (short *)(param_2 + (uint)param_3[2] * 6);
    fStack_24 = (float)(int)*(short *)(param_2 + 4 + (uint)param_3[1] * 6) * 0.0078125;
    fStack_1c = (float)(int)*(short *)(param_2 + (uint)param_3[1] * 6) * 0.0078125;
    fVar15 = fVar12;
    fVar14 = (float)(int)*(short *)(param_2 + (uint)*param_3 * 6) * 0.0078125;
    param_1 = (float *)((float)(int)*psVar2 * 0.0078125);
    param_4 = (short *)((float)(int)psVar2[2] * 0.0078125);
    fStack_28 = fVar13;
    fStack_20 = fVar12;
    break;
  case 4.2039e-45:
    fVar9 = (float)(int)*(short *)(param_2 + 4 + (uint)*param_3 * 6) * 0.0078125;
    fStack_24 = (float)(int)*(short *)(param_2 + (uint)param_3[2] * 6 + 4) * 0.0078125;
    fStack_1c = (float)(int)*(short *)(param_2 + (uint)param_3[2] * 6) * 0.0078125;
    fVar15 = fVar12;
    fVar14 = (float)(int)*(short *)(param_2 + (uint)*param_3 * 6) * 0.0078125;
    param_1 = (float *)((float)(int)*(short *)(param_2 + (uint)param_3[1] * 6) * 0.0078125);
    param_4 = (short *)((float)(int)*(short *)(param_2 + 4 + (uint)param_3[1] * 6) * 0.0078125);
    fStack_28 = fVar13;
    fStack_20 = fVar12;
    break;
  case 5.60519e-45:
    sVar3 = *(short *)(param_2 + (uint)*param_3 * 6);
    sVar4 = *(short *)(param_2 + (uint)*param_3 * 6 + 2);
    sVar8 = *(short *)(param_2 + (uint)param_3[1] * 6);
    sVar7 = *(short *)(param_2 + (uint)param_3[1] * 6 + 2);
    psVar2 = (short *)(param_2 + (uint)param_3[2] * 6);
    sVar5 = *psVar2;
    sVar6 = psVar2[1];
    goto LAB_00414024;
  case 7.00649e-45:
    sVar3 = *(short *)(param_2 + (uint)*param_3 * 6);
    sVar4 = *(short *)(param_2 + (uint)*param_3 * 6 + 2);
    sVar5 = *(short *)(param_2 + (uint)param_3[1] * 6);
    sVar6 = *(short *)(param_2 + (uint)param_3[1] * 6 + 2);
    sVar7 = *(short *)(param_2 + 2 + (uint)param_3[2] * 6);
    sVar8 = *(short *)(param_2 + (uint)param_3[2] * 6);
LAB_00414024:
    fStack_1c = (float)(int)sVar7 * 0.0078125;
    fStack_24 = (float)(int)sVar8 * 0.0078125;
    param_4 = (short *)((float)(int)sVar5 * 0.0078125);
    param_1 = (float *)((float)(int)sVar6 * 0.0078125);
    fVar9 = (float)(int)sVar3 * 0.0078125;
    fVar15 = fVar13;
    fVar14 = (float)(int)sVar4 * 0.0078125;
    fStack_28 = fVar10;
    fStack_20 = fVar13;
  }
  fVar10 = ((float)param_4 - fVar9) * (fStack_28 - fVar14) -
           ((float)param_1 - fVar14) * (fStack_20 - fVar9);
  uVar17 = (undefined2)((uint)fVar15 >> 0x10);
  uVar16 = CONCAT22(uVar17,(ushort)(fVar10 < 0.0) << 8 | (ushort)NAN(fVar10) << 10 |
                           (ushort)(fVar10 == 0.0) << 0xe);
  if (fVar10 >= 0.0) {
    fVar9 = (fStack_24 - fVar9) * (fStack_28 - fVar14) - (fStack_1c - fVar14) * (fStack_20 - fVar9);
    uVar16 = CONCAT22(uVar17,(ushort)(fVar9 < 0.0) << 8 | (ushort)NAN(fVar9) << 10 |
                             (ushort)(fVar9 == 0.0) << 0xe);
    if (fVar9 < 0.0 || (fVar9 == 0.0) != 0) {
      fVar9 = (fStack_24 - (float)param_4) * (fStack_28 - (float)param_1) -
              (fStack_1c - (float)param_1) * (fStack_20 - (float)param_4);
      uVar16 = CONCAT22(uVar17,(ushort)(fVar9 < 0.0) << 8 | (ushort)NAN(fVar9) << 10 |
                               (ushort)(fVar9 == 0.0) << 0xe);
      if (fVar9 >= 0.0) {
        return CONCAT31((int3)((uint)uVar16 >> 8),1);
      }
    }
  }
  return uVar16;
}

