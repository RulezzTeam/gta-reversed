/*
 * Decompiled function
 * Entry address: 0x5591e0
 * Signature: undefined FUN_005591e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float10 | float10
 */

float10 FUN_005591e0(void)

{
  float10 fVar1;
  
  if (DAT_00b79384 == 0.0) {
    return (float10)0.0;
  }
  fVar1 = ((float10)DAT_00b79380 / (float10)DAT_00b79384) * (float10)100.0;
  if ((float10)100.0 < fVar1) {
    fVar1 = (float10)100.0;
  }
  return fVar1;
}

