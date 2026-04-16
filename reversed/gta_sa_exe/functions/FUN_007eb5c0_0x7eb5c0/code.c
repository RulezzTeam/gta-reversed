/*
 * Decompiled function
 * Entry address: 0x7eb5c0
 * Signature: undefined FUN_007eb5c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007edb30 @ 0x7edb30 | (global)
 * CALLEE: FUN_007eb6a0 @ 0x7eb6a0 | (global)
 * CALLEE: ? @ (register, 0x0, 4) | (global)
 * TYPE: float10 | float10
 * TYPE: undefined * | undefined
 * TYPE: float | float
 */

undefined4 FUN_007eb5c0(float *param_1,float *param_2)

{
  float fVar1;
  code *pcVar2;
  float10 fVar3;
  
  if ((param_1 == (float *)0x0) || (param_2 == (float *)0x0)) {
    return 0;
  }
  fVar1 = param_2[10] + *param_2 + param_2[5];
  if (0.0 < fVar1) {
    fVar3 = (float10)FUN_007edb30(fVar1 + 1.0);
    param_1[3] = (float)((float10)0.5 * fVar3);
    fVar3 = (float10)0.5 / fVar3;
    *param_1 = (float)(((float10)param_2[6] - (float10)param_2[9]) * fVar3);
    param_1[1] = (float)(((float10)param_2[8] - (float10)param_2[2]) * fVar3);
    param_1[2] = (float)(((float10)param_2[1] - (float10)param_2[4]) * fVar3);
    return 1;
  }
  if (*param_2 <= param_2[5]) {
    pcVar2 = FUN_007eb700;
    if (param_2[10] < param_2[5]) goto LAB_007eb689;
  }
  else if (param_2[10] < *param_2) {
    FUN_007eb6a0(param_1,param_2);
    return 1;
  }
  pcVar2 = FUN_007eb760;
LAB_007eb689:
  (*pcVar2)(param_1,param_2);
  return 1;
}

