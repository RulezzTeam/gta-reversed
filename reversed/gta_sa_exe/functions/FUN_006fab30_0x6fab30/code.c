/*
 * Decompiled function
 * Entry address: 0x6fab30
 * Signature: undefined FUN_006fab30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 */

float10 FUN_006fab30(void)

{
  float fVar1;
  
  fVar1 = (float)DAT_00b70150 * 0.016666668 +
          (float)((uint)DAT_00b70153 * 0x3c + (uint)DAT_00b70152);
  if (360.0 <= fVar1) {
    if (fVar1 < 420.0) {
      return ((float10)420.0 - (float10)fVar1) * (float10)0.016666668;
    }
    if (fVar1 < 1200.0) {
      return (float10)0.0;
    }
    if (fVar1 < 1260.0) {
      return (float10)1.0 - ((float10)1260.0 - (float10)fVar1) * (float10)0.016666668;
    }
  }
  return (float10)1.0;
}

