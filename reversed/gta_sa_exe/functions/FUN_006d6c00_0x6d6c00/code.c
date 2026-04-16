/*
 * Decompiled function
 * Entry address: 0x6d6c00
 * Signature: undefined FUN_006d6c00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_005429f0 @ 0x5429f0 | (global)
 * CALLEE: FUN_00542a50 @ 0x542a50 | (global)
 * TYPE: float | float
 * TYPE: short | short
 * TYPE: int * | int
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006d6c00(float *param_1,float *param_2,float *param_3,undefined4 *param_4,int param_5,
                 float param_6,float param_7,float param_8,char param_9,undefined4 param_10,
                 int *param_11,short param_12)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  float *pfVar8;
  int in_ECX;
  float fStack_48;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fVar2 = 0.0;
  fStack_48 = 0.0;
  fVar1 = param_3[2] * param_1[2] + *param_1 * *param_3 + param_1[1] * param_3[1];
  if (param_7 == 0.0) {
    DAT_00c1cdae = '\0';
    DAT_00c1cdad = '\x01';
    if (param_6 == 0.0) goto LAB_006d6c74;
  }
  else {
    DAT_00c1cdae = '\x01';
LAB_006d6c74:
    DAT_00c1cdad = '\0';
  }
  param_8 = DAT_00b7cb5c * param_8;
  if (*param_11 != 0) {
    param_8 = param_8 * *(float *)(*(int *)(in_ECX + 900) + 0xa4);
    DAT_00c1cdac = '\x01';
    if ((*param_11 == 1) &&
       ((*(byte *)(in_ECX + 0x36) >> 3 == 0 || (*(byte *)(in_ECX + 0x36) >> 3 == 8)))) {
      param_8 = (1.0 - ABS(*(float *)(in_ECX + 0x49c)) * _DAT_008d34c4) * param_8;
    }
  }
  *param_11 = 0;
  fVar4 = DAT_008d34b4;
  fVar3 = *param_2 * *param_3 + param_2[2] * param_3[2] + param_2[1] * param_3[1];
  if ((fVar3 != 0.0) && (fVar2 = -(fVar3 / (float)param_5), param_12 == 1)) {
    param_3 = (float *)fVar1;
    if (DAT_008d34b8 <= fVar1) {
      param_3 = (float *)DAT_008d34b8;
    }
    fVar3 = DAT_008d34b4 * -1.0;
    iVar7 = _rand();
    fVar2 = ((fVar4 - fVar3) * (float)iVar7 * 3.051851e-05 + fVar3) * (float)param_3 + fVar2;
  }
  cVar6 = DAT_00c1cdad;
  if (DAT_00c1cdad == '\0') {
    fVar3 = fStack_48;
    if (fVar1 == 0.0) goto LAB_006d6f30;
    fVar3 = -(fVar1 / (float)param_5);
    fStack_48 = param_7;
    if ((DAT_00c1cdae == '\0') && (ABS(*(float *)(in_ECX + 0x49c)) < 0.01)) {
      if (*(int *)(in_ECX + 0x590) == 9) {
        fStack_48 = (DAT_00c2b9cc * 0.6) / (*(float *)(*(int *)(in_ECX + 900) + 4) + 200.0);
      }
      else if (*(int *)(in_ECX + 0x594) == 4) {
        fStack_48 = 0.0;
      }
      else {
        fStack_48 = DAT_00c2b9cc / *(float *)(*(int *)(in_ECX + 900) + 4);
        if (500.0 <= *(float *)(*(int *)(in_ECX + 900) + 4)) {
          if (*(short *)(in_ECX + 0x22) == 0x1b9) {
            fStack_48 = fStack_48 * 0.2;
          }
        }
        else {
          fStack_48 = fStack_48 * 0.1;
        }
      }
    }
    if (fStack_48 < param_8 == (fStack_48 == param_8)) {
      fStack_48 = fVar3;
      if (0.005 < ABS(fVar1)) {
        *param_11 = 3;
      }
    }
    else if (fVar3 <= 0.0) {
      fStack_48 = -fStack_48;
      if (fStack_48 <= fVar3) goto LAB_006d6f30;
    }
    else if (fVar3 <= fStack_48) {
LAB_006d6f30:
      fStack_48 = fVar3;
    }
  }
  else {
    fStack_48 = param_6;
    if (fVar2 <= 0.0) {
      if (fVar2 < -param_8) {
        fVar2 = -param_8;
      }
    }
    else if (param_8 < fVar2) {
      fVar2 = param_8;
    }
  }
  fVar3 = fStack_48 * fStack_48 + fVar2 * fVar2;
  if (param_8 * param_8 < fVar3) {
    if (*param_11 != 3) {
      fVar4 = _DAT_008d34c0;
      if ((0.15 < fVar1) && ((param_9 == '\0' || (param_9 == '\x02')))) {
        fVar4 = _DAT_008d34c0 + _DAT_008d34c0;
      }
      if ((cVar6 == '\0') || (ABS(fStack_48) <= fVar4 * param_8)) {
        *param_11 = 2;
      }
      else {
        *param_11 = 1;
      }
    }
    fVar1 = *(float *)(*(int *)(in_ECX + 900) + 0xa4);
    if (DAT_00c1cdac == '\0') {
      if ((*param_11 == 1) &&
         ((*(byte *)(in_ECX + 0x36) >> 3 == 0 || (*(byte *)(in_ECX + 0x36) >> 3 == 8)))) {
        fVar1 = (1.0 - ABS(*(float *)(in_ECX + 0x49c)) * _DAT_008d34c4) * fVar1;
      }
    }
    else {
      fVar1 = 1.0;
    }
    param_8 = (fVar1 / SQRT(fVar3)) * param_8;
    fStack_48 = fStack_48 * param_8;
    fVar2 = param_8 * fVar2;
  }
  if ((fStack_48 == 0.0) && (fVar2 == 0.0)) {
    return;
  }
  iVar7 = *(int *)(in_ECX + 900);
  bVar5 = false;
  fStack_c = fVar2 * *param_2;
  fStack_8 = fVar2 * param_2[1];
  fStack_18 = fStack_c + fStack_48 * *param_1;
  fStack_14 = fStack_8 + fStack_48 * param_1[1];
  fStack_10 = fVar2 * param_2[2] + fStack_48 * param_1[2];
  fStack_3c = fStack_18;
  fStack_38 = fStack_14;
  fStack_34 = fStack_10;
  if (0.0 < *(float *)(iVar7 + 0xc4)) {
    if (DAT_00c1cdae == '\0') {
      if (DAT_00c1cdad == '\0') goto LAB_006d7141;
      fVar1 = *(float *)(iVar7 + 0xc4) * 0.5;
    }
    else {
      fVar1 = *(float *)(iVar7 + 0xc4);
    }
    bVar5 = true;
    fStack_8 = fVar1 * param_1[1];
    fStack_4 = fVar1 * param_1[2] * fStack_48;
    fStack_3c = fStack_18 - fVar1 * *param_1 * fStack_48;
    fStack_38 = fStack_14 - fStack_8 * fStack_48;
    fStack_34 = fStack_10 - fStack_4;
  }
LAB_006d7141:
  fStack_20 = fStack_38;
  fStack_1c = fStack_34;
  fVar1 = SQRT(fStack_18 * fStack_18 + fStack_14 * fStack_14 + fStack_10 * fStack_10);
  _param_12 = fVar1;
  if (bVar5) {
    _param_12 = SQRT(fStack_3c * fStack_3c + fStack_38 * fStack_38 + fStack_34 * fStack_34);
  }
  if (fVar1 < 0.0 == (fVar1 == 0.0)) {
    fVar2 = 1.0 / fVar1;
    fStack_18 = fStack_18 * fVar2;
    fStack_14 = fStack_14 * fVar2;
    fStack_10 = fStack_10 * fVar2;
    fStack_c = fStack_18;
    fStack_8 = fStack_14;
    fStack_4 = fStack_10;
  }
  else {
    fStack_18 = 1.0;
  }
  if (bVar5) {
    if (_param_12 < 0.0 == (_param_12 == 0.0)) {
      fStack_1c = 1.0 / _param_12;
      fStack_24 = fStack_3c * fStack_1c;
      fStack_20 = fStack_38 * fStack_1c;
      fStack_1c = fStack_34 * fStack_1c;
      fStack_c = fStack_24;
      fStack_8 = fStack_20;
      fStack_4 = fStack_1c;
    }
    else {
      fStack_24 = 1.0;
    }
  }
  else {
    fStack_24 = fStack_18;
    fStack_20 = fStack_14;
    fStack_1c = fStack_10;
  }
  fVar2 = *(float *)(in_ECX + 0x8c);
  pfVar8 = (float *)FUN_0059c730(&fStack_c,param_4,&fStack_24);
  fVar2 = fVar2 * fVar1;
  _param_12 = (1.0 / (1.0 / *(float *)(in_ECX + 0x8c) +
                     (pfVar8[2] * pfVar8[2] + pfVar8[1] * pfVar8[1] + *pfVar8 * *pfVar8) /
                     *(float *)(in_ECX + 0x90))) * _param_12;
  fStack_c = fVar2 * fStack_18;
  fStack_8 = fStack_14 * fVar2;
  fStack_4 = fStack_10 * fVar2;
  fStack_18 = fStack_24 * _param_12;
  fStack_14 = fStack_20 * _param_12;
  fStack_10 = fStack_1c * _param_12;
  FUN_005429f0(fStack_c,fStack_8,fStack_4);
  FUN_00542a50(fStack_18,fStack_14,fStack_10,*param_4,param_4[1],param_4[2]);
  return;
}

