/*
 * Decompiled function
 * Entry address: 0x5df510
 * Signature: undefined FUN_005df510(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00558e40 @ 0x558e40 | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 */

float10 FUN_005df510(void)

{
  int in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)0.0;
  if (*(int *)(in_ECX + 0x480) == 0) {
    if (*(char *)(in_ECX + 0x484) == '\x02') {
      fVar1 = (float10)1.0;
    }
  }
  else {
    fVar1 = (float10)FUN_00558e40(0xe5);
    fVar1 = fVar1 / (float10)1000.0;
    if ((float10)1.0 < fVar1) {
      return (float10)1.0;
    }
  }
  return fVar1;
}

