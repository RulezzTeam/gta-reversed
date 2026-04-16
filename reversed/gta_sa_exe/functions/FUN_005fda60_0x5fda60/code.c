/*
 * Decompiled function
 * Entry address: 0x5fda60
 * Signature: undefined FUN_005fda60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_005fda60(float *param_1,float param_2,float param_3,float *param_4)

{
  float fVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  if (param_4[2] <= ABS(*param_1 - param_2)) {
    if (param_2 <= *param_1) {
      if (*param_1 <= param_2) goto LAB_005fdab3;
      fVar1 = *param_1 - param_4[2];
    }
    else {
      fVar1 = *param_1 + param_4[2];
    }
    *param_1 = fVar1;
  }
  else {
    *param_1 = param_2;
    uVar2 = 2;
  }
LAB_005fdab3:
  if (*param_1 <= *param_4) {
    if (*param_1 < param_4[1]) {
      fVar1 = param_4[1];
      goto LAB_005fdad1;
    }
  }
  else {
    fVar1 = *param_4;
LAB_005fdad1:
    *param_1 = fVar1;
    uVar2 = 0;
  }
  if (param_4[5] <= ABS(param_1[1] - param_3)) {
    if (param_3 <= param_1[1]) {
      if (param_1[1] <= param_3) goto LAB_005fdb20;
      fVar1 = param_1[1] - param_4[5];
    }
    else {
      fVar1 = param_1[1] + param_4[5];
    }
    param_1[1] = fVar1;
    uVar2 = 1;
  }
  else {
    param_1[1] = param_3;
  }
LAB_005fdb20:
  if (param_4[3] < param_1[1]) {
    param_1[1] = param_4[3];
    return 0;
  }
  if (param_1[1] < param_4[4]) {
    param_1[1] = param_4[4];
    return 0;
  }
  return uVar2;
}

