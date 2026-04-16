/*
 * Decompiled function
 * Entry address: 0x69b240
 * Signature: undefined FUN_0069b240(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0069b1b0 @ 0x69b1b0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_0069b240(undefined4 *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  int iStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_14c;
  float fStack_148;
  int iStack_13c;
  float afStack_138 [72];
  undefined4 auStack_18 [6];
  
  iStack_13c = 0;
  puVar8 = auStack_18;
  for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  puVar8 = &DAT_00c1a4d8;
  for (iVar6 = 0x1f; iVar4 = DAT_00c1a4d8, iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *param_1;
    param_1 = param_1 + 1;
    puVar8 = puVar8 + 1;
  }
  if (DAT_00c1a4d8 != 0) {
    fStack_164 = 0.0;
    fStack_17c = 0.0;
    fStack_180 = 0.0;
    fStack_178 = 0.0;
    if (0 < DAT_00c1a318) {
      fStack_17c = 0.0;
      fStack_178 = 0.0;
      pfVar5 = (float *)&DAT_00c1a324;
      iVar6 = DAT_00c1a318;
      do {
        iVar6 = iVar6 + -1;
        fStack_180 = fStack_180 + pfVar5[-2];
        fStack_17c = fStack_17c + pfVar5[-1];
        fStack_178 = fStack_178 + *pfVar5;
        pfVar5 = pfVar5 + 3;
      } while (iVar6 != 0);
    }
    iVar6 = 0;
    fVar3 = 1.0 / (float)DAT_00c1a318;
    fStack_180 = fStack_180 * fVar3;
    fStack_17c = fStack_17c * fVar3;
    fStack_178 = fStack_178 * fVar3;
    fVar3 = 0.0;
    fStack_168 = 0.0;
    fStack_16c = 0.0;
    if (DAT_00c1a4d8 < 1) {
      fStack_168 = 0.0;
      fStack_16c = 0.0;
    }
    else {
      iVar9 = 0;
      pfVar5 = afStack_138 + 2;
      do {
        iVar1 = *(int *)((&DAT_00c1a4dc)[iVar6] + 0x14);
        if (iVar1 == 0) {
          pfVar7 = (float *)((&DAT_00c1a4dc)[iVar6] + 4);
        }
        else {
          pfVar7 = (float *)(iVar1 + 0x30);
        }
        if (iVar9 < 0x18) {
          afStack_138[iVar9 * 3] = *pfVar7;
          fVar2 = pfVar7[2];
          afStack_138[iVar9 * 3 + 1] = pfVar7[1];
          afStack_138[iVar9 * 3 + 2] = fVar2;
          iVar9 = iStack_13c + 1;
          iStack_13c = iVar9;
        }
        iVar6 = iVar6 + 1;
        fStack_16c = fStack_16c + pfVar5[-2];
        fStack_168 = fStack_168 + pfVar5[-1];
        fVar3 = fVar3 + *pfVar5;
        pfVar5 = pfVar5 + 3;
        fStack_164 = fVar3;
      } while (iVar6 < DAT_00c1a4d8);
    }
    fVar3 = 1.0 / (float)DAT_00c1a4d8;
    fStack_16c = fVar3 * fStack_16c;
    fStack_168 = fStack_168 * fVar3;
    fStack_164 = fStack_164 * fVar3;
    fVar3 = 0.0;
    fStack_184 = 0.0;
    if (0 < DAT_00c1a318) {
      pfVar5 = (float *)&DAT_00c1a324;
      iVar6 = DAT_00c1a318;
      do {
        iVar6 = iVar6 + -1;
        fStack_184 = SQRT((pfVar5[-2] - fStack_180) * (pfVar5[-2] - fStack_180) +
                          (pfVar5[-1] - fStack_17c) * (pfVar5[-1] - fStack_17c) +
                          (*pfVar5 - fStack_178) * (*pfVar5 - fStack_178)) + fStack_184;
        pfVar5 = pfVar5 + 3;
      } while (iVar6 != 0);
    }
    fStack_184 = fStack_184 / (float)DAT_00c1a318;
    if (0 < DAT_00c1a4d8) {
      pfVar5 = afStack_138 + 2;
      iVar6 = DAT_00c1a4d8;
      do {
        iVar6 = iVar6 + -1;
        fVar3 = SQRT((pfVar5[-2] - fStack_16c) * (pfVar5[-2] - fStack_16c) +
                     (pfVar5[-1] - fStack_168) * (pfVar5[-1] - fStack_168) +
                     (*pfVar5 - fStack_164) * (*pfVar5 - fStack_164)) + fVar3;
        pfVar5 = pfVar5 + 3;
      } while (iVar6 != 0);
    }
    fVar3 = fVar3 / (float)DAT_00c1a4d8;
    if (fStack_184 < 1.0) {
      fStack_184 = 1.0;
    }
    if (fVar3 < 1.0) {
      fVar3 = 1.0;
    }
    if (0 < DAT_00c1a4d8) {
      fStack_184 = fStack_184 / fVar3;
      pfVar5 = afStack_138;
      iVar6 = DAT_00c1a4d8;
      do {
        iVar6 = iVar6 + -1;
        fStack_14c = pfVar5[2] - fStack_164;
        fStack_148 = (*pfVar5 - fStack_16c) * fStack_184;
        fStack_160 = fStack_148 + fStack_180;
        *pfVar5 = fStack_160;
        fStack_15c = (pfVar5[1] - fStack_168) * fStack_184 + fStack_17c;
        fStack_158 = fStack_14c * fStack_184 + fStack_178;
        pfVar5[1] = fStack_15c;
        pfVar5[2] = fStack_158;
        pfVar5 = pfVar5 + 3;
      } while (iVar6 != 0);
    }
    fStack_170 = 999999.9;
    if (0 < DAT_00c1a4d8) {
      iStack_174 = DAT_00c1a4d8;
      do {
        puVar8 = &DAT_00c1a2e0;
        for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar8 = 0xffffffff;
          puVar8 = puVar8 + 1;
        }
        puVar8 = &DAT_00c1a43c;
        for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar8 = 0;
          puVar8 = puVar8 + 1;
        }
        fStack_184 = 0.0;
        iVar6 = 0;
        pfVar5 = afStack_138;
        do {
          iVar9 = FUN_0069b1b0(*pfVar5,pfVar5[1],pfVar5[2],&fStack_184);
          (&DAT_00c1a2e0)[iVar6] = iVar9;
          iVar6 = iVar6 + 1;
          pfVar5 = pfVar5 + 3;
          *(undefined1 *)((int)&DAT_00c1a43c + iVar9) = 1;
        } while (iVar6 < iVar4);
        if (fStack_184 < fStack_170) {
          puVar8 = &DAT_00c1a2e0;
          puVar10 = &DAT_00c1a2c0;
          for (iVar6 = iVar4; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar10 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar10 = puVar10 + 1;
          }
          fStack_170 = fStack_184;
        }
        iStack_174 = iStack_174 + -1;
      } while (iStack_174 != 0);
    }
  }
  return;
}

