/*
 * Decompiled function
 * Entry address: 0x54ee30
 * Signature: undefined FUN_0054ee30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * TYPE: float * | float
 * TYPE: float10 | float10
 * TYPE: int | int
 */

void FUN_0054ee30(float *param_1,int param_2,int param_3,float *param_4)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)fcos((float10)*(float *)(param_3 + 0xc));
  fVar2 = (float10)fsin((float10)*(float *)(param_3 + 0xc));
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = (float)fVar1 * *param_4 - (float)fVar2 * param_4[1];
    param_1[1] = (float)fVar1 * param_4[1] + (float)fVar2 * *param_4;
    param_1[2] = param_4[2];
    param_4 = param_4 + 3;
    param_1 = param_1 + 3;
  }
  return;
}

