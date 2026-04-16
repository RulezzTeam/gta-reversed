/*
 * Decompiled function
 * Entry address: 0x4140f0
 * Signature: undefined FUN_004140f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: FUN_0040fe30 @ 0x40fe30 | (global)
 * CALLEE: FUN_00411590 @ 0x411590 | (global)
 * TYPE: ushort * | ushort
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: short * | short
 * TYPE: float * | float
 * TYPE: undefined2 | undefined2
 * TYPE: float[3] | float[3
 */

undefined4
FUN_004140f0(float *param_1,int param_2,ushort *param_3,short *param_4,undefined4 *param_5,
            float *param_6,int param_7)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  short *psVar6;
  short *psVar7;
  float fVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float *pfVar18;
  float fVar19;
  undefined2 uVar22;
  undefined4 uVar20;
  undefined4 *puVar21;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float afStack_18 [3];
  undefined1 auStack_c [12];
  
  pfVar18 = param_1;
  fStack_24 = (float)(int)*param_4 * 0.00024414063;
  fStack_20 = (float)(int)param_4[1] * 0.00024414063;
  pfVar1 = param_1 + 4;
  fStack_1c = (float)(int)param_4[2] * 0.00024414063;
  fVar15 = (float)(int)param_4[3] * 0.0078125;
  fVar16 = fStack_20 * param_1[1];
  fVar17 = fStack_24 * *param_1;
  fVar8 = ((fVar17 + fVar16 + fStack_1c * param_1[2]) - fVar15) *
          ((fStack_24 * *pfVar1 + fStack_20 * param_1[5] + fStack_1c * param_1[6]) - fVar15);
  if (fVar8 < 0.0 == (fVar8 == 0.0)) {
    return CONCAT22(param_4[2] >> 0xf,
                    (ushort)(fVar8 < 0.0) << 8 | (ushort)NAN(fVar8) << 10 |
                    (ushort)(fVar8 == 0.0) << 0xe);
  }
  fVar19 = (float)(uint)*(byte *)(param_4 + 4);
  fVar15 = (((fVar15 - fVar17) - fVar16) - fStack_1c * param_1[2]) /
           ((*pfVar1 - *param_1) * fStack_24 +
           (param_1[5] - param_1[1]) * fStack_20 + (param_1[6] - param_1[2]) * fStack_1c);
  afStack_18[0] = (*pfVar1 - *param_1) * fVar15;
  fStack_30 = afStack_18[0] + *param_1;
  fStack_2c = (param_1[5] - param_1[1]) * fVar15 + param_1[1];
  fStack_28 = (param_1[6] - param_1[2]) * fVar15 + param_1[2];
  fVar8 = fVar17;
  param_1 = (float *)fVar16;
  param_4 = (short *)fVar17;
  switch(fVar19) {
  case 0.0:
    fVar17 = (float)(int)*(short *)(param_2 + 2 + (uint)*param_3 * 6) * 0.0078125;
    iVar2 = param_2 + (uint)param_3[1] * 6;
    fStack_40 = (float)(int)*(short *)(iVar2 + 2) * 0.0078125;
    iVar3 = param_2 + (uint)param_3[2] * 6;
    fStack_38 = (float)(int)*(short *)(iVar2 + 4) * 0.0078125;
    fVar19 = fStack_28;
    fVar8 = (float)(int)*(short *)(param_2 + (uint)*param_3 * 6 + 4) * 0.0078125;
    param_1 = (float *)((float)(int)*(short *)(iVar3 + 4) * 0.0078125);
    param_4 = (short *)((float)(int)*(short *)(iVar3 + 2) * 0.0078125);
    fStack_44 = fStack_28;
    fStack_3c = fStack_2c;
    break;
  case 1.4013e-45:
    iVar2 = param_2 + (uint)*param_3 * 6;
    fVar17 = (float)(int)*(short *)(iVar2 + 2) * 0.0078125;
    iVar3 = param_2 + (uint)param_3[1] * 6;
    iVar4 = param_2 + (uint)param_3[2] * 6;
    fStack_40 = (float)(int)*(short *)(iVar4 + 2) * 0.0078125;
    fStack_38 = (float)(int)*(short *)(iVar4 + 4) * 0.0078125;
    fVar19 = fStack_28;
    fVar8 = (float)(int)*(short *)(iVar2 + 4) * 0.0078125;
    param_1 = (float *)((float)(int)*(short *)(iVar3 + 4) * 0.0078125);
    param_4 = (short *)((float)(int)*(short *)(iVar3 + 2) * 0.0078125);
    fStack_44 = fStack_28;
    fStack_3c = fStack_2c;
    break;
  case 2.8026e-45:
    psVar7 = (short *)(param_2 + (uint)*param_3 * 6);
    fVar17 = (float)(int)psVar7[2] * 0.0078125;
    psVar5 = (short *)(param_2 + (uint)param_3[1] * 6);
    fStack_40 = (float)(int)psVar5[2] * 0.0078125;
    psVar6 = (short *)(param_2 + (uint)param_3[2] * 6);
    fStack_38 = (float)(int)*psVar5 * 0.0078125;
    fVar19 = fStack_30;
    fVar8 = (float)(int)*psVar7 * 0.0078125;
    param_1 = (float *)((float)(int)*psVar6 * 0.0078125);
    param_4 = (short *)((float)(int)psVar6[2] * 0.0078125);
    fStack_44 = fStack_30;
    fStack_3c = fStack_28;
    break;
  case 4.2039e-45:
    psVar7 = (short *)(param_2 + (uint)*param_3 * 6);
    fVar17 = (float)(int)psVar7[2] * 0.0078125;
    psVar5 = (short *)(param_2 + (uint)param_3[1] * 6);
    psVar6 = (short *)(param_2 + (uint)param_3[2] * 6);
    fStack_40 = (float)(int)psVar6[2] * 0.0078125;
    fStack_38 = (float)(int)*psVar6 * 0.0078125;
    fVar19 = fStack_30;
    fVar8 = (float)(int)*psVar7 * 0.0078125;
    param_1 = (float *)((float)(int)*psVar5 * 0.0078125);
    param_4 = (short *)((float)(int)psVar5[2] * 0.0078125);
    fStack_44 = fStack_30;
    fStack_3c = fStack_28;
    break;
  case 5.60519e-45:
    psVar7 = (short *)(param_2 + (uint)*param_3 * 6);
    sVar9 = *psVar7;
    sVar10 = psVar7[1];
    psVar7 = (short *)(param_2 + (uint)param_3[1] * 6);
    sVar13 = *psVar7;
    sVar14 = psVar7[1];
    psVar7 = (short *)(param_2 + (uint)param_3[2] * 6);
    sVar11 = *psVar7;
    sVar12 = psVar7[1];
    goto LAB_00414626;
  case 7.00649e-45:
    psVar7 = (short *)(param_2 + (uint)*param_3 * 6);
    sVar9 = *psVar7;
    sVar10 = psVar7[1];
    psVar7 = (short *)(param_2 + (uint)param_3[1] * 6);
    sVar11 = *psVar7;
    sVar12 = psVar7[1];
    psVar7 = (short *)(param_2 + (uint)param_3[2] * 6);
    sVar13 = *psVar7;
    sVar14 = psVar7[1];
LAB_00414626:
    fStack_38 = (float)(int)sVar14 * 0.0078125;
    fStack_40 = (float)(int)sVar13 * 0.0078125;
    param_4 = (short *)((float)(int)sVar11 * 0.0078125);
    param_1 = (float *)((float)(int)sVar12 * 0.0078125);
    fVar17 = (float)(int)sVar9 * 0.0078125;
    fVar19 = fStack_2c;
    fVar8 = (float)(int)sVar10 * 0.0078125;
    fStack_44 = fStack_2c;
    fStack_3c = fStack_30;
  }
  fVar16 = ((float)param_4 - fVar17) * (fStack_44 - fVar8) -
           ((float)param_1 - fVar8) * (fStack_3c - fVar17);
  uVar22 = (undefined2)((uint)fVar19 >> 0x10);
  uVar20 = CONCAT22(uVar22,(ushort)(fVar16 < 0.0) << 8 | (ushort)NAN(fVar16) << 10 |
                           (ushort)(fVar16 == 0.0) << 0xe);
  if (fVar16 >= 0.0) {
    fVar8 = (fStack_40 - fVar17) * (fStack_44 - fVar8) - (fStack_38 - fVar8) * (fStack_3c - fVar17);
    uVar20 = CONCAT22(uVar22,(ushort)(fVar8 < 0.0) << 8 | (ushort)NAN(fVar8) << 10 |
                             (ushort)(fVar8 == 0.0) << 0xe);
    if (fVar8 < 0.0 || (fVar8 == 0.0) != 0) {
      fVar8 = (fStack_40 - (float)param_4) * (fStack_44 - (float)param_1) -
              (fStack_38 - (float)param_1) * (fStack_3c - (float)param_4);
      uVar20 = CONCAT22(uVar22,(ushort)(fVar8 < 0.0) << 8 | (ushort)NAN(fVar8) << 10 |
                               (ushort)(fVar8 == 0.0) << 0xe);
      if (fVar8 >= 0.0) {
        fVar8 = *param_6;
        uVar20 = CONCAT22(uVar22,(ushort)(fVar15 < fVar8) << 8 |
                                 (ushort)(NAN(fVar15) || NAN(fVar8)) << 10 |
                                 (ushort)(fVar15 == fVar8) << 0xe);
        if (fVar15 < fVar8) {
          uVar20 = FUN_0040fe60(afStack_18,pfVar1,pfVar18,fVar15);
          uVar20 = FUN_0040fec0(&fStack_30,uVar20);
          puVar21 = (undefined4 *)FUN_0040fe30(auStack_c,pfVar18,uVar20);
          *param_5 = *puVar21;
          param_5[1] = puVar21[1];
          param_5[2] = puVar21[2];
          param_5[4] = fStack_24;
          param_5[5] = fStack_20;
          param_5[6] = fStack_1c;
          *(char *)((int)param_5 + 0x23) = (char)param_3[3];
          *(undefined1 *)(param_5 + 9) = 0;
          *(undefined1 *)((int)param_5 + 0x25) = *(undefined1 *)((int)param_3 + 7);
          *(undefined1 *)(param_5 + 8) = 0;
          *(undefined1 *)((int)param_5 + 0x21) = 0;
          if (param_7 != 0) {
            FUN_00411590(param_7,param_2 + (uint)*param_3 * 6);
            FUN_00411590(param_7 + 0xc,param_2 + (uint)param_3[1] * 6);
            FUN_00411590(param_7 + 0x18,param_2 + (uint)param_3[2] * 6);
            *(undefined1 *)(param_7 + 0x24) = 1;
            *(uint *)(param_7 + 0x28) = (uint)*(byte *)((int)param_3 + 7);
          }
          *param_6 = fVar15;
          return CONCAT31((int3)((uint)fVar15 >> 8),1);
        }
      }
    }
  }
  return uVar20;
}

