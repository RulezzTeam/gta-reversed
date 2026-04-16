/*
 * Decompiled function
 * Entry address: 0x4f6150
 * Signature: undefined FUN_004f6150(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d9e50 @ 0x4d9e50 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float10 | float10
 */

float10 FUN_004f6150(int param_1)

{
  float fVar1;
  float10 fVar2;
  
  if (0.5625 <= *(float *)(param_1 + 0x58) * *(float *)(param_1 + 0x58) +
                *(float *)(param_1 + 0x54) * *(float *)(param_1 + 0x54) +
                *(float *)(param_1 + 0x50) * *(float *)(param_1 + 0x50)) {
    fVar1 = 0.5625;
  }
  else {
    fVar1 = *(float *)(param_1 + 0x58) * *(float *)(param_1 + 0x58) +
            *(float *)(param_1 + 0x54) * *(float *)(param_1 + 0x54) +
            *(float *)(param_1 + 0x50) * *(float *)(param_1 + 0x50);
  }
  if (fVar1 * 1.7777778 < 9.9999994e-11) {
    return (float10)-100.0;
  }
  fVar2 = (float10)FUN_004d9e50(fVar1 * 1.7777778);
  return fVar2 * (float10)10.0;
}

