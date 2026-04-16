/*
 * Decompiled function
 * Entry address: 0x723750
 * Signature: undefined FUN_00723750(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00506ea0 @ 0x506ea0 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00723750(float *param_1,float *param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char *pcVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  
  iVar8 = 0;
  pcVar6 = &DAT_00c7c78c;
  do {
    if (pcVar6[-0x2c] != '\0') {
      iVar8 = iVar8 + 1;
    }
    if (*pcVar6 != '\0') {
      iVar8 = iVar8 + 1;
    }
    if (pcVar6[0x2c] != '\0') {
      iVar8 = iVar8 + 1;
    }
    if (pcVar6[0x58] != '\0') {
      iVar8 = iVar8 + 1;
    }
    if (pcVar6[0x84] != '\0') {
      iVar8 = iVar8 + 1;
    }
    if (pcVar6[0xb0] != '\0') {
      iVar8 = iVar8 + 1;
    }
    if (pcVar6[0xdc] != '\0') {
      iVar8 = iVar8 + 1;
    }
    if (pcVar6[0x108] != '\0') {
      iVar8 = iVar8 + 1;
    }
    pcVar6 = pcVar6 + 0x160;
  } while ((int)pcVar6 < 0xc7ca4c);
  if (iVar8 < 10) {
    if (4 < iVar8) {
      param_4 = FUN_00821b40();
    }
  }
  else {
    param_4 = FUN_00821b40();
  }
  iVar8 = 0;
  pcVar6 = &DAT_00c7c78c;
  do {
    if (pcVar6[-0x2c] == '\0') {
LAB_0072388f:
      if (iVar8 < 0x10) {
        (&DAT_00c7c748)[iVar8 * 0xb] = *param_1;
        (&DAT_00c7c74c)[iVar8 * 0xb] = param_1[1];
        (&DAT_00c7c750)[iVar8 * 0xb] = param_1[2];
        (&DAT_00c7c754)[iVar8 * 0xb] = *param_2;
        (&DAT_00c7c758)[iVar8 * 0xb] = param_2[1];
        (&DAT_00c7c75c)[iVar8 * 0xb] = param_2[2];
        (&DAT_00c7c764)[iVar8 * 0xb] = DAT_00b7cb84;
        (&DAT_00c7c770)[iVar8 * 0x2c] = param_5;
        (&DAT_00c7c760)[iVar8 * 0x2c] = 1;
        (&DAT_00c7c76c)[iVar8 * 0xb] = param_3;
        (&DAT_00c7c768)[iVar8 * 0xb] = param_4;
      }
      break;
    }
    if (*pcVar6 == '\0') {
      iVar8 = iVar8 + 1;
      goto LAB_0072388f;
    }
    if (pcVar6[0x2c] == '\0') {
      iVar8 = iVar8 + 2;
      goto LAB_0072388f;
    }
    if (pcVar6[0x58] == '\0') {
      iVar8 = iVar8 + 3;
      goto LAB_0072388f;
    }
    if (pcVar6[0x84] == '\0') {
      iVar8 = iVar8 + 4;
      goto LAB_0072388f;
    }
    if (pcVar6[0xb0] == '\0') {
      iVar8 = iVar8 + 5;
      goto LAB_0072388f;
    }
    if (pcVar6[0xdc] == '\0') {
      iVar8 = iVar8 + 6;
      goto LAB_0072388f;
    }
    if (pcVar6[0x108] == '\0') {
      iVar8 = iVar8 + 7;
      goto LAB_0072388f;
    }
    pcVar6 = pcVar6 + 0x160;
    iVar8 = iVar8 + 8;
  } while ((int)pcVar6 < 0xc7ca4c);
  pfVar9 = (float *)(DAT_00b6f03c + 0x30);
  if (DAT_00b6f03c == 0) {
    pfVar9 = (float *)&DAT_00b6f02c;
  }
  pfVar10 = (float *)(DAT_00b6f03c + 0x30);
  fVar2 = (*param_1 - *pfVar9) * DAT_00b6f99c +
          (param_1[1] - pfVar9[1]) * DAT_00b6f9a0 + (param_1[2] - pfVar9[2]) * DAT_00b6f9a4;
  if (DAT_00b6f03c == 0) {
    pfVar10 = (float *)&DAT_00b6f02c;
  }
  pfVar9 = (float *)(DAT_00b6f03c + 0x30);
  fVar1 = DAT_00b6f9c0 * (param_1[1] - pfVar10[1]) +
          DAT_00b6f9c4 * (param_1[2] - pfVar10[2]) + DAT_00b6f9bc * (*param_1 - *pfVar10);
  if (DAT_00b6f03c == 0) {
    pfVar9 = (float *)&DAT_00b6f02c;
  }
  pfVar10 = (float *)(DAT_00b6f03c + 0x30);
  fVar3 = DAT_00b6f9b0 * (param_1[1] - pfVar9[1]) +
          DAT_00b6f9b4 * (param_1[2] - pfVar9[2]) + DAT_00b6f9ac * (*param_1 - *pfVar9);
  if (DAT_00b6f03c == 0) {
    pfVar10 = (float *)&DAT_00b6f02c;
  }
  pfVar9 = (float *)(DAT_00b6f03c + 0x30);
  if (DAT_00b6f03c == 0) {
    pfVar9 = (float *)&DAT_00b6f02c;
  }
  if (DAT_00b6f03c == 0) {
    pfVar7 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar7 = (float *)(DAT_00b6f03c + 0x30);
  }
  fVar5 = DAT_00b6f9ac * (*param_2 - *pfVar7) +
          DAT_00b6f9b0 * (param_2[1] - pfVar7[1]) + DAT_00b6f9b4 * (param_2[2] - pfVar7[2]);
  if (fVar5 * fVar3 < 0.0) {
    fVar4 = fVar3;
    if (fVar3 < 0.0) {
      fVar4 = -fVar3;
    }
    if (fVar5 < 0.0) {
      fVar5 = -fVar5;
    }
    fVar4 = fVar4 / (fVar5 + fVar4);
    fVar2 = (((*param_2 - *pfVar10) * DAT_00b6f99c +
             (param_2[2] - pfVar10[2]) * DAT_00b6f9a4 + (param_2[1] - pfVar10[1]) * DAT_00b6f9a0) -
            fVar2) * fVar4 + fVar2;
    fVar1 = ((DAT_00b6f9bc * (*param_2 - *pfVar9) +
             DAT_00b6f9c0 * (param_2[1] - pfVar9[1]) + DAT_00b6f9c4 * (param_2[2] - pfVar9[2])) -
            fVar1) * fVar4 + fVar1;
    fVar1 = SQRT(fVar2 * fVar2 + fVar1 * fVar1);
    if (fVar1 < _FUN_00858ca0) {
      fVar1 = 1.0 - fVar1 * 0.5;
      if (0.0 <= fVar2) {
        if (fVar1 != 0.0) {
          param_2 = (float *)(fVar1 * 0.30103 * 20.0);
        }
        else {
          param_2 = (float *)0xc2c80000;
        }
        if (fVar3 <= 0.0) {
          FUN_00506ea0(0x1b,param_2,0x3f800000);
          return;
        }
        FUN_00506ea0(0x1c,param_2,0x3f800000);
        return;
      }
      if (fVar1 != 0.0) {
        param_2 = (float *)(fVar1 * 0.30103 * 20.0);
      }
      else {
        param_2 = (float *)0xc2c80000;
      }
      if (fVar3 <= 0.0) {
        FUN_00506ea0(0x1d,param_2,0x3f800000);
        return;
      }
      FUN_00506ea0(0x1e,param_2,0x3f800000);
      return;
    }
  }
  return;
}

