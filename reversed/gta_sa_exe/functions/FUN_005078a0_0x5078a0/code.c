/*
 * Decompiled function
 * Entry address: 0x5078a0
 * Signature: undefined FUN_005078a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d9590 @ 0x4d9590 | (global)
 * CALLEE: FUN_004d9560 @ 0x4d9560 | (global)
 * CALLEE: FUN_004f0000 @ 0x4f0000 | (global)
 * TYPE: float10 | float10
 * TYPE: float | float
 */

void FUN_005078a0(float param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_004d9590();
  if ((fVar1 < (float10)param_1) && (fVar1 + (float10)0.005 < (float10)param_1)) {
    param_1 = (float)(fVar1 + (float10)0.005);
  }
  FUN_004d9560(param_1);
  FUN_004f0000();
  return;
}

