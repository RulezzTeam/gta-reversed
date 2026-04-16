/*
 * Decompiled function
 * Entry address: 0x425b30
 * Signature: undefined FUN_00425b30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_00425b30(int param_1,int param_2,float param_3,float param_4,float *param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  float *pfVar16;
  int iVar17;
  float fStack_38;
  float fStack_34;
  float fStack_c;
  float fStack_8;
  
  iVar15 = *(int *)(param_1 + 0x14);
  pfVar16 = (float *)(iVar15 + 0x30);
  if (iVar15 == 0) {
    pfVar16 = (float *)(param_1 + 4);
  }
  iVar17 = *(int *)(param_2 + 0x14);
  pfVar13 = (float *)(iVar17 + 0x30);
  if (iVar17 == 0) {
    pfVar13 = (float *)(param_2 + 4);
  }
  iVar14 = iVar15 + 0x30;
  if (iVar15 == 0) {
    iVar14 = param_1 + 4;
  }
  iVar15 = iVar17 + 0x30;
  if (iVar17 == 0) {
    iVar15 = param_2 + 4;
  }
  fVar5 = *(float *)(iVar14 + 4) - *(float *)(iVar15 + 4);
  iVar15 = *(int *)((&DAT_00a9b0c8)[*(short *)(param_2 + 0x22)] + 0x14);
  fVar1 = *(float *)(iVar15 + 0x10);
  fVar2 = *(float *)(iVar15 + 0xc);
  fVar6 = -*(float *)(iVar15 + 4);
  fVar3 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x14) + 0xc);
  fVar4 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x14) + 0x10);
  iVar15 = 0;
  iVar17 = 2;
  fVar8 = param_3 * param_5[1] - param_4 * *param_5;
  fVar9 = param_4 * param_5[1] + param_3 * *param_5;
  fVar7 = 1.0;
  do {
    if (iVar15 == 0) {
      fStack_c = fVar3 * param_6[1] + fVar4 * *param_6 + (*pfVar16 - *pfVar13);
      fStack_8 = (fVar4 * param_6[1] + fVar5) - fVar3 * *param_6;
    }
    else if (iVar15 == 1) {
      fStack_c = (fVar4 * *param_6 + (*pfVar16 - *pfVar13)) - fVar3 * param_6[1];
      fStack_8 = fVar4 * param_6[1] + fVar3 * *param_6 + fVar5;
    }
    fStack_38 = 0.0;
    fVar12 = fStack_c * param_5[1] - fStack_8 * *param_5;
    if (fVar12 <= fVar2) {
      if (fVar12 < -fVar2) {
        if (0.0 < fVar8) {
          fStack_38 = -((fVar12 + fVar2) * (1.0 / fVar8));
          if (1.0 <= fStack_38) goto code_r0x00425d6b;
          fVar12 = (fVar2 + fVar2) * (1.0 / fVar8) + fStack_38;
          goto code_r0x00425d50;
        }
        goto code_r0x00425ce6;
      }
      if (fVar8 <= 0.0) {
        fVar10 = 1.0;
        if (fVar8 < 0.0) {
          fVar10 = -((fVar12 + fVar2) / fVar8);
        }
      }
      else {
        fVar10 = (fVar2 - fVar12) / fVar8;
      }
    }
    else if (0.0 <= fVar8) {
code_r0x00425ce6:
      fStack_38 = 1.0;
      fVar10 = 1.0;
    }
    else {
      fStack_38 = -((fVar12 - fVar2) * (1.0 / fVar8));
      if (1.0 <= fStack_38) {
code_r0x00425d6b:
        fStack_38 = 1.0;
        fVar10 = 1.0;
      }
      else {
        fVar12 = fStack_38 - (fVar2 + fVar2) * (1.0 / fVar8);
code_r0x00425d50:
        fVar10 = 1.0;
        if (fVar12 < 1.0) {
          fVar10 = fVar12;
        }
      }
    }
    fStack_34 = 1.0;
    fVar12 = fStack_c * *param_5 + fStack_8 * param_5[1];
    if (fVar12 <= fVar1) {
      if (fVar12 < -fVar6) {
        if (0.0 < fVar9) {
          fVar11 = -((fVar12 + fVar6) * (1.0 / fVar9));
          if (1.0 <= fVar11) goto code_r0x00425ec6;
          fVar12 = (fVar6 + fVar1) * (1.0 / fVar9) + fVar11;
          goto code_r0x00425eb3;
        }
        goto code_r0x00425e41;
      }
      if (fVar9 <= 0.0) {
        fVar11 = 0.0;
        if (fVar9 < 0.0) {
          fStack_34 = -((fVar12 + fVar6) / fVar9);
          fVar11 = 0.0;
        }
      }
      else {
        fStack_34 = (fVar1 - fVar12) / fVar9;
        fVar11 = 0.0;
      }
    }
    else if (0.0 <= fVar9) {
code_r0x00425e41:
      fVar11 = 1.0;
      fStack_34 = 1.0;
    }
    else {
      fVar11 = -((fVar12 - fVar1) * (1.0 / fVar9));
      if (1.0 <= fVar11) {
code_r0x00425ec6:
        fVar11 = 1.0;
      }
      else {
        fVar12 = fVar11 - (fVar6 + fVar1) * (1.0 / fVar9);
code_r0x00425eb3:
        if (fVar12 < 1.0) {
          fStack_34 = fVar12;
        }
      }
    }
    if (fVar11 < fStack_38) {
      fVar11 = fStack_38;
    }
    if (((fVar11 < fVar10) && (fVar11 < fStack_34)) && (fVar11 <= fVar7)) {
      fVar7 = fVar11;
    }
    iVar15 = iVar15 + 1;
    iVar17 = iVar17 + -1;
    if (iVar17 == 0) {
      return;
    }
  } while( true );
}

