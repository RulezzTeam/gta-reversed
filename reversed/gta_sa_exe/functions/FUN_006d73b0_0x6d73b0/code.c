/*
 * Decompiled function
 * Entry address: 0x6d73b0
 * Signature: undefined FUN_006d73b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_005429f0 @ 0x5429f0 | (global)
 * CALLEE: FUN_00542a50 @ 0x542a50 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: float[3] | float[3
 * TYPE: bool | bool
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006d73b0(float *param_1,float *param_2,float *param_3,float *param_4,int param_5,
                 float param_6,float param_7,float param_8,float param_9,char param_10,
                 undefined4 param_11,int *param_12,int param_13,short param_14)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  int in_ECX;
  char cVar9;
  bool bVar10;
  float fStack_40;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_10;
  float afStack_c [3];
  
  fStack_40 = 0.0;
  fVar2 = *param_1 * *param_3 + param_3[2] * param_1[2] + param_1[1] * param_3[1];
  if (param_7 == 0.0) {
    DAT_00c1cdb2 = '\0';
    DAT_00c1cdb1 = param_6 != 0.0;
    DAT_00c1cdb0 = '\x01';
    if (0.0 <= param_6) goto LAB_006d7447;
  }
  else {
    DAT_00c1cdb2 = '\x01';
    DAT_00c1cdb1 = false;
LAB_006d7447:
    DAT_00c1cdb0 = '\0';
  }
  if (*param_12 != 0) {
    DAT_00c1cdaf = '\x01';
  }
  cVar9 = DAT_00c1cdaf;
  bVar10 = DAT_00c1cdaf != '\0';
  *param_12 = 0;
  fVar4 = DAT_008d34c8;
  param_8 = DAT_00b7cb5c * param_8;
  if (bVar10) {
    param_8 = param_8 * *(float *)(*(int *)(in_ECX + 900) + 0xa4);
  }
  fVar3 = 0.0;
  if ((param_13 != 2) && (param_13 != 3)) {
    fVar1 = *param_2 * *param_3 + param_2[1] * param_3[1] + param_2[2] * param_3[2];
    fVar3 = 0.0;
    if ((fVar1 != 0.0) && (fVar3 = -(fVar1 / (float)param_5), param_14 == 1)) {
      param_3 = (float *)fVar2;
      if (DAT_008d34cc <= fVar2) {
        param_3 = (float *)DAT_008d34cc;
      }
      fVar1 = DAT_008d34c8 * -1.0;
      iVar7 = _rand();
      fVar3 = ((fVar4 - fVar1) * (float)iVar7 * 3.051851e-05 + fVar1) * (float)param_3 + fVar3;
      cVar9 = DAT_00c1cdaf;
    }
  }
  if (DAT_00c1cdb1 == '\0') {
    fVar4 = fStack_40;
    if (fVar2 != 0.0) {
      fVar4 = -(fVar2 / (float)param_5);
      fStack_40 = param_7;
      if (DAT_00c1cdb2 == '\0') {
        fVar1 = *(float *)(in_ECX + 0x49c);
        if (*(float *)(in_ECX + 0x49c) < 0.0) {
          fVar1 = -fVar1;
        }
        if (fVar1 < 0.01) {
          if (*(int *)(in_ECX + 0x594) == 10) {
            if ((-0.05 < fVar4) && (fVar4 < 0.05)) {
              fStack_40 = (DAT_00c2b9cc * 0.5) / (*(float *)(*(int *)(in_ECX + 900) + 4) + 200.0);
            }
          }
          else {
            iVar7 = *(int *)(in_ECX + 900);
            if (*(int *)(in_ECX + 0x590) == 9) {
              fStack_40 = (DAT_00c2b9cc * 0.6) / (*(float *)(iVar7 + 4) + 200.0);
            }
            else {
              fStack_40 = DAT_00c2b9cc / *(float *)(iVar7 + 4);
              if ((*(float *)(iVar7 + 4) < 500.0) || (*(short *)(in_ECX + 0x22) == 0x1b9)) {
                fStack_40 = fStack_40 * 0.2;
              }
            }
          }
        }
      }
      if (fStack_40 < param_8 == (fStack_40 == param_8)) {
        fStack_40 = fVar4;
        if (0.005 < ABS(fVar2)) {
          *param_12 = 3;
        }
        goto LAB_006d774e;
      }
      if (fVar4 <= 0.0) {
        fStack_40 = -fStack_40;
        if (fVar4 < fStack_40) goto LAB_006d774e;
      }
      else if (fStack_40 < fVar4) goto LAB_006d774e;
    }
    fStack_40 = fVar4;
  }
  else {
    fStack_40 = param_6;
    if (fVar3 <= 0.0) {
      if (fVar3 < -param_8) {
        fVar3 = -param_8;
      }
    }
    else if (param_8 < fVar3) {
      fVar3 = param_8;
    }
  }
LAB_006d774e:
  fVar4 = fStack_40 * fStack_40 + fVar3 * fVar3;
  if (fVar4 <= param_8 * param_8) {
    if (param_9 < 1.0) {
      if (cVar9 == '\0') {
        param_9 = param_9 * *(float *)(*(int *)(in_ECX + 900) + 0xa4);
      }
      if (param_8 * param_8 * param_9 * param_9 < fVar4) {
        fVar3 = ((param_8 * param_9) / SQRT(fVar4)) * fVar3;
      }
    }
  }
  else {
    if (*param_12 != 3) {
      if ((DAT_00c1cdb1 == '\0') || (0.1 <= fVar2)) {
        *param_12 = 2;
      }
      else {
        *param_12 = 1;
      }
    }
    fVar2 = *(float *)(*(int *)(in_ECX + 900) + 0xa4);
    if (cVar9 != '\0') {
      fVar2 = 1.0;
    }
    param_8 = (fVar2 / SQRT(fVar4)) * param_8;
    fStack_40 = fStack_40 * param_8;
    fVar3 = param_8 * fVar3;
    if (param_9 < 1.0) {
      fVar3 = fVar3 * param_9;
    }
  }
  if ((fStack_40 == 0.0) && (fVar3 == 0.0)) {
    return;
  }
  fStack_24 = fVar3 * *param_2;
  fStack_20 = fVar3 * param_2[1];
  fVar1 = fStack_24 + fStack_40 * *param_1;
  fVar5 = fStack_20 + fStack_40 * param_1[1];
  fVar4 = fVar3 * param_2[2] + fStack_40 * param_1[2];
  fStack_30 = fVar1;
  fStack_2c = fVar5;
  fStack_28 = fVar4;
  FUN_0059c910();
  fVar2 = *(float *)(in_ECX + 0x8c);
  fVar4 = SQRT(fVar1 * fVar1 + fVar5 * fVar5 + fVar4 * fVar4);
  pfVar8 = (float *)FUN_0059c730(afStack_c,param_4,&fStack_30);
  fVar2 = fVar2 * fVar4;
  fVar4 = (1.0 / (1.0 / *(float *)(in_ECX + 0x8c) +
                 (pfVar8[2] * pfVar8[2] + pfVar8[1] * pfVar8[1] + *pfVar8 * *pfVar8) /
                 *(float *)(in_ECX + 0x90))) * fVar4;
  fStack_24 = fStack_30 * fVar2;
  fStack_20 = fStack_2c * fVar2;
  fStack_1c = fStack_28 * fVar2;
  fVar2 = fStack_30 * fVar4;
  fVar3 = fStack_2c * fVar4;
  fVar4 = fStack_28 * fVar4;
  FUN_005429f0(fStack_24,fStack_20,fStack_1c);
  pfVar8 = *(float **)(in_ECX + 0x14);
  fVar1 = fVar2 * *pfVar8 + fVar3 * pfVar8[1] + fVar4 * pfVar8[2];
  fVar5 = *param_4 * *pfVar8 + pfVar8[2] * param_4[2] + pfVar8[1] * param_4[1];
  fVar6 = *param_4 * pfVar8[4] + pfVar8[6] * param_4[2] + pfVar8[5] * param_4[1];
  if ((param_10 != '\x01') || ((DAT_00c1cdb2 == '\0' && (DAT_00c1cdb0 == '\0')))) {
    fStack_24 = *param_4 - fVar5 * *pfVar8;
    fStack_20 = param_4[1] - fVar5 * pfVar8[1];
    fStack_1c = param_4[2] - fVar5 * pfVar8[2];
    fStack_10 = fVar1 * pfVar8[2];
    afStack_c[0] = fVar2 - fVar1 * *pfVar8;
    FUN_00542a50(afStack_c[0] * _DAT_008d34d0,(fVar3 - fVar1 * pfVar8[1]) * _DAT_008d34d0,
                 (fVar4 - fStack_10) * _DAT_008d34d0,fStack_24,fStack_20,fStack_1c);
  }
  pfVar8 = *(float **)(in_ECX + 0x14);
  fStack_24 = fVar6 * pfVar8[4];
  fStack_20 = fVar6 * pfVar8[5];
  fStack_1c = fVar6 * pfVar8[6];
  FUN_00542a50(fVar1 * *pfVar8,fVar1 * pfVar8[1],fVar1 * pfVar8[2],fStack_24,fStack_20,fStack_1c);
  return;
}

