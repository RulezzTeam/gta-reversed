/*
 * Decompiled function
 * Entry address: 0x5d7f80
 * Signature: undefined FUN_005d7f80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 */

void FUN_005d7f80(void)

{
  float fVar1;
  
  fVar1 = (float)DAT_00b70150 * 0.016666668 +
          (float)((uint)DAT_00b70153 * 0x3c + (uint)DAT_00b70152);
  if (360.0 <= fVar1) {
    if (fVar1 < 420.0) {
      DAT_008d12c0 = (420.0 - fVar1) * 0.016666668;
      return;
    }
    if (fVar1 < 1200.0) {
      DAT_008d12c0 = 0.0;
      return;
    }
    if (fVar1 < 1260.0) {
      DAT_008d12c0 = 1.0 - (1260.0 - fVar1) * 0.016666668;
      return;
    }
  }
  DAT_008d12c0 = 1.0;
  return;
}

