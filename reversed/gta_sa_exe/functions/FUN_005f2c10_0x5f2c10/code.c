/*
 * Decompiled function
 * Entry address: 0x5f2c10
 * Signature: undefined FUN_005f2c10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: undefined2 | undefined2
 * TYPE: char | char
 */

undefined4 FUN_005f2c10(float *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  undefined2 uVar13;
  float *pfVar11;
  float fVar12;
  char cVar14;
  uint uVar15;
  
  fVar2 = 3.4028235e+38;
  cVar14 = '\0';
  uVar15 = 0;
  do {
    uVar10 = uVar15 & 0x80000003;
    if ((int)uVar10 < 0) {
      uVar10 = (uVar10 - 1 | 0xfffffffc) + 1;
    }
    uVar15 = uVar15 + 1;
    pfVar11 = param_2 + uVar10 * 3;
    uVar10 = uVar15 & 0x80000003;
    if ((int)uVar10 < 0) {
      uVar10 = (uVar10 - 1 | 0xfffffffc) + 1;
    }
    pfVar1 = param_2 + uVar10 * 3;
    fVar3 = param_2[uVar10 * 3] - *pfVar11;
    fVar6 = pfVar1[1] - pfVar11[1];
    fVar5 = pfVar1[2] - pfVar11[2];
    fVar4 = SQRT(fVar3 * fVar3 + fVar6 * fVar6 + fVar5 * fVar5);
    fVar7 = 1.0 / fVar4;
    fVar5 = fVar5 * fVar7;
    fVar8 = (*param_1 - *pfVar11) * fVar3 * fVar7 +
            (param_1[1] - pfVar11[1]) * fVar6 * fVar7 + (param_1[2] - pfVar11[2]) * fVar5;
    uVar13 = (undefined2)((uint)pfVar1 >> 0x10);
    fVar12 = (float)CONCAT22(uVar13,(ushort)(fVar8 < 0.0) << 8 | (ushort)NAN(fVar8) << 10 |
                                    (ushort)(fVar8 == 0.0) << 0xe);
    if ((fVar8 < 0.0 == 0) &&
       (fVar12 = (float)CONCAT22(uVar13,(ushort)(fVar8 < fVar4) << 8 |
                                        (ushort)(NAN(fVar8) || NAN(fVar4)) << 10 |
                                        (ushort)(fVar8 == fVar4) << 0xe),
       fVar8 < fVar4 != (fVar8 == fVar4))) {
      fVar9 = fVar3 * fVar7 * fVar8 + *pfVar11;
      fVar6 = fVar6 * fVar7 * fVar8 + pfVar11[1];
      fVar7 = fVar5 * fVar8 + pfVar11[2];
      fVar4 = *param_1 - fVar9;
      fVar3 = param_1[1] - fVar6;
      fVar3 = fVar4 * fVar4 + fVar3 * fVar3 + (param_1[2] - fVar7) * (param_1[2] - fVar7);
      fVar12 = (float)CONCAT22((short)((uint)fVar5 >> 0x10),
                               (ushort)(fVar3 < fVar2) << 8 |
                               (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
                               (ushort)(fVar3 == fVar2) << 0xe);
      if (fVar3 < fVar2) {
        *param_3 = fVar9;
        param_3[1] = fVar6;
        param_3[2] = fVar7;
        cVar14 = '\x01';
        fVar12 = fVar7;
        fVar2 = fVar3;
      }
    }
  } while ((int)uVar15 < 4);
  if (cVar14 == '\0') {
    fVar3 = (*param_2 - *param_1) * (*param_2 - *param_1) +
            (param_2[1] - param_1[1]) * (param_2[1] - param_1[1]) +
            (param_2[2] - param_1[2]) * (param_2[2] - param_1[2]);
    pfVar11 = (float *)((uint)fVar12 & 0xffff0000);
    if (fVar3 < fVar2) {
      *param_3 = *param_2;
      param_3[1] = param_2[1];
      param_3[2] = param_2[2];
      cVar14 = '\x01';
      pfVar11 = param_3;
      fVar2 = fVar3;
    }
    fVar3 = (param_2[3] - *param_1) * (param_2[3] - *param_1) +
            (param_2[4] - param_1[1]) * (param_2[4] - param_1[1]) +
            (param_2[5] - param_1[2]) * (param_2[5] - param_1[2]);
    pfVar11 = (float *)((uint)pfVar11 & 0xffff0000);
    if (fVar3 < fVar2) {
      *param_3 = param_2[3];
      param_3[1] = param_2[4];
      param_3[2] = param_2[5];
      cVar14 = '\x01';
      pfVar11 = param_3;
      fVar2 = fVar3;
    }
    fVar3 = (param_2[6] - *param_1) * (param_2[6] - *param_1) +
            (param_2[7] - param_1[1]) * (param_2[7] - param_1[1]) +
            (param_2[8] - param_1[2]) * (param_2[8] - param_1[2]);
    pfVar11 = (float *)((uint)pfVar11 & 0xffff0000);
    if (fVar3 < fVar2) {
      *param_3 = param_2[6];
      param_3[1] = param_2[7];
      param_3[2] = param_2[8];
      cVar14 = '\x01';
      pfVar11 = param_3;
      fVar2 = fVar3;
    }
    fVar3 = (param_2[9] - *param_1) * (param_2[9] - *param_1) +
            (param_2[10] - param_1[1]) * (param_2[10] - param_1[1]) +
            (param_2[0xb] - param_1[2]) * (param_2[0xb] - param_1[2]);
    fVar12 = (float)CONCAT22((short)((uint)pfVar11 >> 0x10),
                             (ushort)(fVar3 < fVar2) << 8 | (ushort)(NAN(fVar3) || NAN(fVar2)) << 10
                             | (ushort)(fVar3 == fVar2) << 0xe);
    if (fVar3 < fVar2) {
      *param_3 = param_2[9];
      fVar2 = param_2[10];
      param_3[1] = fVar2;
      param_3[2] = param_2[0xb];
      return CONCAT31((int3)((uint)fVar2 >> 8),1);
    }
  }
  return CONCAT31((int3)((uint)fVar12 >> 8),cVar14);
}

