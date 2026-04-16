/*
 * Decompiled function
 * Entry address: 0x54ed20
 * Signature: undefined FUN_0054ed20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: float10 | float10
 */

void FUN_0054ed20(float *param_1,int param_2,float *param_3,float *param_4)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)fcos((float10)param_3[3]);
  fVar2 = (float10)fsin((float10)param_3[3]);
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = ((float)fVar1 * *param_4 - (float)fVar2 * param_4[1]) + *param_3;
    param_1[1] = (float)fVar1 * param_4[1] + (float)fVar2 * *param_4 + param_3[1];
    param_1[2] = param_4[2] + param_3[2];
    param_4 = param_4 + 3;
    param_1 = param_1 + 3;
  }
  return;
}

