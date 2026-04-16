/*
 * Decompiled function
 * Entry address: 0x584e00
 * Signature: undefined FUN_00584e00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

undefined4 FUN_00584e00(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  
  fVar3 = -1.0 - *param_2;
  uVar4 = 0xffffffff;
  if (0.0 <= (-1.0 - *param_3) * fVar3) {
    fVar1 = 1.0;
  }
  else {
    fVar3 = fVar3 / (fVar3 - (-1.0 - *param_3));
    fVar2 = (param_3[1] - param_2[1]) * fVar3 + param_2[1];
    fVar1 = 1.0;
    if (((-1.0 <= fVar2) && (fVar1 = 1.0, fVar2 < 1.0 != (fVar2 == 1.0))) &&
       (fVar1 = 1.0, fVar3 < 1.0 != (fVar3 == 1.0))) {
      *param_1 = -1.0;
      param_1[1] = fVar2;
      uVar4 = 3;
      fVar1 = fVar3;
    }
  }
  fVar3 = *param_2 - 1.0;
  if ((*param_3 - 1.0) * fVar3 < 0.0) {
    fVar3 = fVar3 / (fVar3 - (*param_3 - 1.0));
    fVar2 = (param_3[1] - param_2[1]) * fVar3 + param_2[1];
    if (((-1.0 <= fVar2) && (fVar2 < 1.0 != (fVar2 == 1.0))) && (fVar3 < fVar1 != (fVar3 == fVar1)))
    {
      *param_1 = 1.0;
      param_1[1] = fVar2;
      uVar4 = 1;
      fVar1 = fVar3;
    }
  }
  fVar3 = -1.0 - param_2[1];
  if ((-1.0 - param_3[1]) * fVar3 < 0.0) {
    fVar3 = fVar3 / (fVar3 - (-1.0 - param_3[1]));
    fVar2 = (*param_3 - *param_2) * fVar3 + *param_2;
    if (((-1.0 <= fVar2) && (fVar2 < 1.0 != (fVar2 == 1.0))) && (fVar3 < fVar1 != (fVar3 == fVar1)))
    {
      *param_1 = fVar2;
      param_1[1] = -1.0;
      uVar4 = 0;
      fVar1 = fVar3;
    }
  }
  fVar3 = param_2[1] - 1.0;
  if ((param_3[1] - 1.0) * fVar3 < 0.0) {
    fVar3 = fVar3 / (fVar3 - (param_3[1] - 1.0));
    fVar2 = (*param_3 - *param_2) * fVar3 + *param_2;
    if (((-1.0 <= fVar2) && (fVar2 < 1.0 != (fVar2 == 1.0))) && (fVar3 < fVar1 != (fVar3 == fVar1)))
    {
      *param_1 = fVar2;
      param_1[1] = 1.0;
      return 2;
    }
  }
  return uVar4;
}

