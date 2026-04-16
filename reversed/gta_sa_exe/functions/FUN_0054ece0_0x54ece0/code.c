/*
 * Decompiled function
 * Entry address: 0x54ece0
 * Signature: undefined FUN_0054ece0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * TYPE: float10 | float10
 * TYPE: float * | float
 */

void FUN_0054ece0(float *param_1,float *param_2,float *param_3)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)fcos((float10)param_2[3]);
  fVar2 = (float10)fsin((float10)param_2[3]);
  *param_1 = (float)((fVar1 * (float10)*param_3 - fVar2 * (float10)param_3[1]) + (float10)*param_2);
  param_1[1] = (float)(fVar2 * (float10)*param_3 + fVar1 * (float10)param_3[1] + (float10)param_2[1]
                      );
  param_1[2] = param_2[2] + param_3[2];
  return;
}

