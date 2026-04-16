/*
 * Decompiled function
 * Entry address: 0x6f5290
 * Signature: undefined FUN_006f5290(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 */

void FUN_006f5290(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)fsin((float10)*(float *)(param_1 + 0x14) * (float10)0.017453292);
  *(float *)(param_1 + 0x14) = (float)fVar1;
  *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) * 0.017453292;
  fVar1 = (float10)fsin((float10)*(float *)(param_1 + 0x2c) * (float10)0.017453292);
  *(float *)(param_1 + 0x2c) = (float)fVar1;
  fVar1 = (float10)fsin((float10)*(float *)(param_1 + 0x30) * (float10)0.017453292);
  *(float *)(param_1 + 0x30) = (float)fVar1;
  return;
}

