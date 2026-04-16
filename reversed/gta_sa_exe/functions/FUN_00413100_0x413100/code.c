/*
 * Decompiled function
 * Entry address: 0x413100
 * Signature: undefined FUN_00413100(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00411ec0 @ 0x411ec0 | (global)
 * TYPE: float | float
 */

undefined4 FUN_00413100(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if ((((*param_2 < *param_1) && (param_2[1] < param_1[1])) && (param_2[2] < param_1[2])) &&
     (((*param_1 < param_2[3] && (param_1[1] < param_2[4])) && (param_1[2] < param_2[5])))) {
    if (((param_1[4] < *param_2) || (param_1[5] < param_2[1])) ||
       ((param_1[6] < param_2[2] ||
        (((param_2[3] < param_1[4] || (param_2[4] < param_1[5])) || (param_2[5] < param_1[6])))))) {
      DAT_009655d0 = DAT_009655d0 + 1;
    }
    FUN_00411ec0(param_2,param_1,param_3);
    *(undefined1 *)(param_3 + 8) = 0;
    *(undefined1 *)((int)param_3 + 0x21) = 0;
    *(undefined2 *)((int)param_3 + 0x23) = *(undefined2 *)(param_2 + 6);
    *(undefined1 *)((int)param_3 + 0x25) = *(undefined1 *)((int)param_2 + 0x1a);
    *param_4 = 0.0;
    return 1;
  }
  fVar1 = *param_2 - *param_1;
  if ((*param_2 - param_1[4]) * fVar1 < 0.0) {
    fVar1 = fVar1 / (fVar1 - (*param_2 - param_1[4]));
    fVar2 = (param_1[5] - param_1[1]) * fVar1 + param_1[1];
    fVar3 = (param_1[6] - param_1[2]) * fVar1 + param_1[2];
    if (((param_2[1] < fVar2) && (fVar2 < param_2[4])) &&
       ((param_2[2] < fVar3 && ((fVar3 < param_2[5] && (fVar1 < 1.0)))))) {
      fStack_c = *param_2;
      fStack_18 = -1.0;
      fStack_14 = 0.0;
      fStack_10 = 0.0;
      fStack_4 = fVar3;
      fStack_8 = fVar2;
      goto LAB_0041330a;
    }
  }
  fVar1 = 1.0;
LAB_0041330a:
  fVar2 = *param_1 - param_2[3];
  if ((param_1[4] - param_2[3]) * fVar2 < 0.0) {
    fVar2 = fVar2 / (fVar2 - (param_1[4] - param_2[3]));
    fVar3 = (param_1[5] - param_1[1]) * fVar2 + param_1[1];
    fVar4 = (param_1[6] - param_1[2]) * fVar2 + param_1[2];
    if ((((param_2[1] < fVar3) && (fVar3 < param_2[4])) && (param_2[2] < fVar4)) &&
       ((fVar4 < param_2[5] && (fVar2 < fVar1)))) {
      fStack_c = param_2[3];
      fStack_18 = 1.0;
      fStack_14 = 0.0;
      fStack_10 = 0.0;
      fStack_4 = fVar4;
      fStack_8 = fVar3;
      fVar1 = fVar2;
    }
  }
  fVar2 = param_2[1] - param_1[1];
  if ((param_2[1] - param_1[5]) * fVar2 < 0.0) {
    fVar2 = fVar2 / (fVar2 - (param_2[1] - param_1[5]));
    fVar3 = (param_1[4] - *param_1) * fVar2 + *param_1;
    fVar4 = (param_1[6] - param_1[2]) * fVar2 + param_1[2];
    if (((*param_2 < fVar3) && (fVar3 < param_2[3])) &&
       ((param_2[2] < fVar4 && ((fVar4 < param_2[5] && (fVar2 < fVar1)))))) {
      fStack_8 = param_2[1];
      fStack_18 = 0.0;
      fStack_14 = -1.0;
      fStack_10 = 0.0;
      fStack_c = fVar3;
      fStack_4 = fVar4;
      fVar1 = fVar2;
    }
  }
  fVar2 = param_1[1] - param_2[4];
  if ((param_1[5] - param_2[4]) * fVar2 < 0.0) {
    fVar2 = fVar2 / (fVar2 - (param_1[5] - param_2[4]));
    fVar3 = (param_1[4] - *param_1) * fVar2 + *param_1;
    fVar4 = (param_1[6] - param_1[2]) * fVar2 + param_1[2];
    if ((((*param_2 < fVar3) && (fVar3 < param_2[3])) && (param_2[2] < fVar4)) &&
       ((fVar4 < param_2[5] && (fVar2 < fVar1)))) {
      fStack_8 = param_2[4];
      fStack_18 = 0.0;
      fStack_14 = 1.0;
      fStack_10 = 0.0;
      fStack_c = fVar3;
      fStack_4 = fVar4;
      fVar1 = fVar2;
    }
  }
  fVar2 = param_2[2] - param_1[2];
  if ((param_2[2] - param_1[6]) * fVar2 < 0.0) {
    fVar2 = fVar2 / (fVar2 - (param_2[2] - param_1[6]));
    fVar3 = (param_1[4] - *param_1) * fVar2 + *param_1;
    fVar4 = (param_1[5] - param_1[1]) * fVar2 + param_1[1];
    if (((*param_2 < fVar3) && (fVar3 < param_2[3])) &&
       ((param_2[1] < fVar4 && ((fVar4 < param_2[4] && (fVar2 < fVar1)))))) {
      fStack_4 = param_2[2];
      fStack_18 = 0.0;
      fStack_14 = 0.0;
      fStack_10 = -1.0;
      fStack_c = fVar3;
      fStack_8 = fVar4;
      fVar1 = fVar2;
    }
  }
  fVar2 = param_1[2] - param_2[5];
  if ((param_1[6] - param_2[5]) * fVar2 < 0.0) {
    fVar2 = fVar2 / (fVar2 - (param_1[6] - param_2[5]));
    fVar3 = (param_1[4] - *param_1) * fVar2 + *param_1;
    fVar4 = (param_1[5] - param_1[1]) * fVar2 + param_1[1];
    if ((((*param_2 < fVar3) && (fVar3 < param_2[3])) && (param_2[1] < fVar4)) &&
       ((fVar4 < param_2[4] && (fVar2 < fVar1)))) {
      fStack_4 = param_2[5];
      fStack_18 = 0.0;
      fStack_14 = 0.0;
      fStack_10 = 1.0;
      fStack_c = fVar3;
      fStack_8 = fVar4;
      fVar1 = fVar2;
    }
  }
  if (*param_4 <= fVar1) {
    return 0;
  }
  *param_3 = fStack_c;
  param_3[1] = fStack_8;
  param_3[4] = fStack_18;
  param_3[5] = fStack_14;
  param_3[6] = fStack_10;
  param_3[2] = fStack_4;
  *(undefined2 *)((int)param_3 + 0x23) = *(undefined2 *)(param_2 + 6);
  *(undefined1 *)((int)param_3 + 0x25) = *(undefined1 *)((int)param_2 + 0x1a);
  *(undefined1 *)(param_3 + 8) = 0;
  *(undefined1 *)((int)param_3 + 0x21) = 0;
  *param_4 = fVar1;
  if (((*param_2 <= param_1[4]) && (param_2[1] <= param_1[5])) &&
     ((param_2[2] <= param_1[6] &&
      (((param_1[4] <= param_2[3] && (param_1[5] <= param_2[4])) && (param_1[6] <= param_2[5]))))))
  {
    DAT_009655d0 = DAT_009655d0 + 1;
    return 1;
  }
  DAT_009655d0 = DAT_009655d0 + 2;
  return 1;
}

