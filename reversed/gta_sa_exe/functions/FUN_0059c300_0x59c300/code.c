/*
 * Decompiled function
 * Entry address: 0x59c300
 * Signature: undefined FUN_0059c300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * TYPE: float * | float
 * TYPE: float10 | float10
 */

void FUN_0059c300(float *param_1,float *param_2,float param_3,float param_4,float param_5)

{
  float *in_ECX;
  float10 fVar1;
  float10 fVar2;
  
  if (param_3 == 0.0) {
    *in_ECX = *param_2;
    in_ECX[1] = param_2[1];
    in_ECX[2] = param_2[2];
    in_ECX[3] = param_2[3];
    return;
  }
  if (param_3 <= 1.5707964) {
    fVar1 = (float10)fsin(((float10)1.0 - (float10)param_5) * (float10)param_3);
    fVar1 = fVar1 * (float10)param_4;
    fVar2 = (float10)fsin((float10)param_3 * (float10)param_5);
    fVar2 = fVar2 * (float10)param_4;
  }
  else {
    fVar1 = (float10)fsin(((float10)1.0 - (float10)param_5) * (float10)(3.1415927 - param_3));
    fVar1 = fVar1 * (float10)param_4;
    fVar2 = (float10)fsin((float10)(3.1415927 - param_3) * (float10)param_5);
    fVar2 = -(fVar2 * (float10)param_4);
  }
  *in_ECX = (float)(fVar2 * (float10)*param_2 + fVar1 * (float10)*param_1);
  in_ECX[1] = (float)(fVar1 * (float10)param_1[1] + fVar2 * (float10)param_2[1]);
  in_ECX[2] = (float)(fVar1 * (float10)param_1[2] + fVar2 * (float10)param_2[2]);
  in_ECX[3] = (float)(fVar1 * (float10)param_1[3] + fVar2 * (float10)param_2[3]);
  return;
}

