/*
 * Decompiled function
 * Entry address: 0x5f1890
 * Signature: undefined FUN_005f1890(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00410040 @ 0x410040 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0040ff20 @ 0x40ff20 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4
FUN_005f1890(int param_1,float *param_2,float *param_3,float *param_4,float *param_5,float *param_6)

{
  float fVar1;
  char cVar2;
  float *pfVar3;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  pfVar3 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar3 = (float *)(param_1 + 4);
  }
  *param_5 = *param_4;
  param_5[1] = param_4[1];
  param_5[2] = param_4[2];
  cVar2 = FUN_00410040(param_4);
  if (cVar2 != '\0') {
    fStack_3c = *param_4 - *param_3;
    fStack_38 = param_4[1] - param_3[1];
    fStack_34 = param_4[2] - param_3[2];
    FUN_0059c910();
    cVar2 = FUN_0040ff20(pfVar3,&fStack_3c,&fStack_c,&fStack_18);
    if (cVar2 != '\0') {
      *param_5 = fStack_18;
      param_5[1] = fStack_14;
      param_5[2] = fStack_10;
    }
  }
  fStack_3c = *param_5 - *pfVar3;
  fStack_38 = param_5[1] - pfVar3[1];
  fStack_34 = param_5[2] - pfVar3[2];
  FUN_0059c910();
  cVar2 = FUN_0040ff20(param_5,&fStack_3c,&fStack_c,&fStack_18);
  if (cVar2 == '\0') {
    *param_6 = *param_5;
    param_6[1] = param_5[1];
    param_6[2] = param_5[2];
    return 0;
  }
  fStack_1c = fStack_4 - pfVar3[2];
  if ((*param_5 - *pfVar3) * (*param_5 - *pfVar3) +
      (param_5[1] - pfVar3[1]) * (param_5[1] - pfVar3[1]) +
      (param_5[2] - pfVar3[2]) * (param_5[2] - pfVar3[2]) <
      (fStack_c - *pfVar3) * (fStack_c - *pfVar3) +
      (fStack_8 - pfVar3[1]) * (fStack_8 - pfVar3[1]) + fStack_1c * fStack_1c) {
    *param_6 = *param_5;
    param_6[1] = param_5[1];
    param_6[2] = param_5[2];
    return 0;
  }
  cVar2 = FUN_0040ff20(pfVar3,&fStack_3c,&fStack_c,&fStack_18);
  if (cVar2 != '\0') {
    fStack_30 = fStack_3c;
    fVar1 = (*param_2 - *pfVar3) * fStack_3c +
            (param_2[1] - pfVar3[1]) * fStack_38 + (param_2[2] - pfVar3[2]) * fStack_34;
    fStack_2c = fStack_38 * fVar1;
    fStack_28 = fStack_34 * fVar1 + pfVar3[2];
    fStack_24 = (fStack_3c * fVar1 + *pfVar3) - *param_2;
    fStack_20 = (fStack_2c + pfVar3[1]) - param_2[1];
    fStack_1c = fStack_28 - param_2[2];
    FUN_0059c910();
    fVar1 = param_2[3];
    *param_6 = fStack_24 * fVar1 + *param_2;
    param_6[1] = fStack_20 * fVar1 + param_2[1];
    param_6[2] = fStack_1c * fVar1 + param_2[2];
  }
  return 1;
}

