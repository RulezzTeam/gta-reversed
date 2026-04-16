/*
 * Decompiled function
 * Entry address: 0x543e90
 * Signature: undefined FUN_00543e90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00542ce0 @ 0x542ce0 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_00542b50 @ 0x542b50 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00543e90(float param_1,float param_2,float *param_3,float *param_4,float *param_5)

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
  float *pfVar10;
  float *pfVar11;
  int in_ECX;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  pfVar10 = param_3;
  fVar1 = param_5[1];
  fVar2 = param_3[1];
  fVar3 = param_5[2];
  fVar4 = param_3[2];
  fVar5 = *param_3;
  fVar6 = *param_5;
  pfVar11 = (float *)FUN_00542ce0(&fStack_24,*param_4,param_4[1],param_4[2]);
  fVar7 = *param_3 * *pfVar11 + pfVar11[2] * param_3[2] + pfVar11[1] * param_3[1];
  fVar8 = DAT_00b7cb5c;
  if (3.0 <= DAT_00b7cb5c) {
    fVar8 = 3.0;
  }
  fVar8 = fVar8 * param_1;
  if ((*(byte *)(in_ECX + 0x40) & 1) != 0) {
    fVar8 = fVar8 + fVar8;
  }
  fVar9 = _DAT_008cd7a0;
  if ((fVar8 <= _DAT_008cd7a0) && (fVar9 = fVar8, fVar8 < -_DAT_008cd7a0)) {
    fVar9 = -_DAT_008cd7a0;
  }
  param_3 = (float *)-(fVar9 * (fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2));
  if (((float)param_3 <= 0.0) || ((float)param_3 + fVar7 <= 0.0)) {
    if ((0.0 <= (float)param_3) || (0.0 <= (float)param_3 + fVar7)) goto LAB_00543fac;
    if (0.0 < fVar7) goto LAB_005440ee;
  }
  else if (fVar7 < 0.0) {
LAB_005440ee:
    param_3 = (float *)-fVar7;
    goto LAB_00543fac;
  }
  param_3 = (float *)0x0;
LAB_00543fac:
  FUN_0059c790(&fStack_18,*(undefined4 *)(in_ECX + 0x14),in_ECX + 0xa4);
  fStack_24 = *param_4 - fStack_18;
  fStack_20 = param_4[1] - fStack_14;
  fStack_1c = param_4[2] - fStack_10;
  pfVar11 = (float *)FUN_0059c730(auStack_c,&fStack_24,pfVar10);
  fStack_1c = (1.0 / (1.0 / *(float *)(in_ECX + 0x8c) +
                     (pfVar11[2] * pfVar11[2] + pfVar11[1] * pfVar11[1] + *pfVar11 * *pfVar11) /
                     *(float *)(in_ECX + 0x90))) * (float)param_3;
  if (ABS(param_2) * _DAT_008cd7a4 < fStack_1c) {
    fStack_1c = ABS(param_2) * _DAT_008cd7a4;
  }
  fStack_24 = fStack_1c * *pfVar10;
  fStack_20 = fStack_1c * pfVar10[1];
  fStack_1c = fStack_1c * pfVar10[2];
  FUN_00542b50(fStack_24,fStack_20,fStack_1c,*param_4,param_4[1],param_4[2],1);
  return 1;
}

