/*
 * Decompiled function
 * Entry address: 0x617080
 * Signature: undefined FUN_00617080(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * TYPE: float * | float
 * TYPE: float10 | float10
 */

void FUN_00617080(float *param_1,float *param_2)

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
  float10 fVar13;
  float10 fVar14;
  
  fVar10 = param_1[1] * param_1[1];
  fVar10 = fVar10 + fVar10;
  fVar12 = param_1[2] * param_1[2];
  fVar1 = param_1[2];
  fVar2 = param_1[3];
  fVar3 = *param_1;
  fVar4 = param_1[1];
  fVar5 = param_1[2];
  fVar6 = param_1[1];
  fVar7 = param_1[3];
  fVar8 = *param_1;
  fVar11 = *param_1 * *param_1;
  fVar13 = -(((float10)param_1[2] * (float10)*param_1 + (float10)param_1[2] * (float10)*param_1) -
            ((float10)param_1[3] * (float10)param_1[1] + (float10)param_1[3] * (float10)param_1[1]))
  ;
  fVar9 = (float)SQRT((float10)1.0 - fVar13 * fVar13);
  fVar14 = (float10)fpatan(fVar13,(float10)fVar9);
  param_2[1] = (float)(fVar14 * (float10)180.0 * (float10)0.31830987);
  if ((fVar13 != (float10)1.0) && (fVar13 != (float10)-1.0)) {
    fVar13 = (float10)1.0 / (float10)fVar9;
    fVar14 = (float10)fpatan((float10)(fVar7 * fVar8 + fVar7 * fVar8 + fVar5 * fVar6 + fVar5 * fVar6
                                      ) * fVar13,
                             fVar13 * (float10)((1.0 - (fVar11 + fVar11)) - fVar10));
    *param_2 = (float)(fVar14 * (float10)180.0 * (float10)0.31830987);
    fVar13 = (float10)fpatan((float10)(fVar3 * fVar4 + fVar3 * fVar4 + fVar1 * fVar2 + fVar1 * fVar2
                                      ) * fVar13,
                             fVar13 * (float10)((1.0 - fVar10) - (fVar12 + fVar12)));
    param_2[2] = (float)(fVar13 * (float10)180.0 * (float10)0.31830987);
    return;
  }
  fVar14 = (float10)*param_1 * (float10)*param_1;
  fVar13 = (float10)param_1[2] * (float10)param_1[2];
  fVar13 = (float10)fpatan(-(((float10)param_1[2] * (float10)param_1[1] +
                             (float10)param_1[2] * (float10)param_1[1]) -
                            ((float10)param_1[3] * (float10)*param_1 +
                            (float10)param_1[3] * (float10)*param_1)),
                           ((float10)1.0 - (fVar14 + fVar14)) - (fVar13 + fVar13));
  *param_2 = (float)(fVar13 * (float10)180.0 * (float10)0.31830987);
  fVar13 = (float10)fpatan((float10)0.0,(float10)1.0);
  param_2[2] = (float)(fVar13 * (float10)180.0 * (float10)0.31830987);
  return;
}

