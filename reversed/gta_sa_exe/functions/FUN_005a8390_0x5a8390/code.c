/*
 * Decompiled function
 * Entry address: 0x5a8390
 * Signature: undefined FUN_005a8390(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00558e40 @ 0x558e40 | (global)
 * CALLEE: FUN_005a82c0 @ 0x5a82c0 | (global)
 * TYPE: float10 | float10
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_005a8390(int param_1)

{
  float fVar1;
  float10 fVar2;
  
  fVar1 = *(float *)(*(int *)(*(int *)(param_1 + 0x480) + 4) + 0x70);
  fVar2 = (float10)FUN_00558e40(0x15);
  if ((fVar2 == (float10)fVar1) &&
     (fVar1 = *(float *)(*(int *)(*(int *)(param_1 + 0x480) + 4) + 0x74),
     fVar2 = (float10)FUN_00558e40(0x17), fVar2 == (float10)fVar1)) {
    return;
  }
  FUN_005a82c0(param_1,0);
  return;
}

