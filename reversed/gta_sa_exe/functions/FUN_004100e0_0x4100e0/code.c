/*
 * Decompiled function
 * Entry address: 0x4100e0
 * Signature: undefined FUN_004100e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * TYPE: float * | float
 */

undefined2 FUN_004100e0(float *param_1,float *param_2,float *param_3,float *param_4)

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
  float *in_ECX;
  
  fVar4 = *param_1 - *in_ECX;
  fVar5 = in_ECX[3];
  fVar1 = param_1[1] - in_ECX[1];
  fVar2 = param_1[2] - in_ECX[2];
  fVar6 = *param_2 - *param_1;
  fVar7 = param_2[1] - param_1[1];
  fVar8 = param_2[2] - param_1[2];
  fVar3 = SQRT(fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8);
  FUN_0059c910();
  fVar9 = fVar7 * fVar1 + fVar6 * fVar4 + fVar8 * fVar2;
  fVar9 = fVar9 + fVar9;
  fVar5 = fVar9 * fVar9 - ((fVar1 * fVar1 + fVar4 * fVar4 + fVar2 * fVar2) - fVar5 * fVar5) * 4.0;
  if (0.0 <= fVar5) {
    fVar5 = SQRT(fVar5);
    fVar4 = (fVar5 - fVar9) * 0.5;
    fVar5 = (-fVar9 - fVar5) * 0.5;
    if ((fVar5 <= fVar3) && (0.0 <= fVar4)) {
      *param_4 = *param_2;
      param_4[1] = param_2[1];
      param_4[2] = param_2[2];
      if (fVar4 < fVar3) {
        *param_4 = fVar6;
        param_4[1] = fVar7;
        param_4[2] = fVar8;
        fVar1 = *param_4;
        *param_4 = fVar4 * fVar1;
        fVar2 = param_4[1];
        param_4[1] = fVar4 * fVar2;
        fVar3 = param_4[2];
        param_4[2] = fVar4 * fVar3;
        *param_4 = fVar4 * fVar1 + *param_1;
        param_4[1] = fVar4 * fVar2 + param_1[1];
        param_4[2] = fVar4 * fVar3 + param_1[2];
      }
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      if (0.0 < fVar5) {
        *param_3 = fVar6;
        param_3[1] = fVar7;
        param_3[2] = fVar8;
        fVar4 = *param_3;
        *param_3 = fVar5 * fVar4;
        fVar1 = param_3[1];
        param_3[1] = fVar5 * fVar1;
        fVar2 = param_3[2];
        param_3[2] = fVar5 * fVar2;
        *param_3 = fVar5 * fVar4 + *param_1;
        param_3[1] = fVar5 * fVar1 + param_1[1];
        param_3[2] = fVar5 * fVar2 + param_1[2];
      }
      return 1;
    }
  }
  return 0;
}

