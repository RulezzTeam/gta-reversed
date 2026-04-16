/*
 * Decompiled function
 * Entry address: 0x5b0570
 * Signature: undefined FUN_005b0570(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0050af80 @ 0x50af80 | (global)
 * TYPE: float10 | float10
 */

undefined4 FUN_005b0570(void)

{
  float10 fVar1;
  
  if (DAT_00bc4006 == '\0') {
    return 1;
  }
  fVar1 = (float10)FUN_0050af80();
  if (fVar1 == (float10)1.0) {
    return 1;
  }
  return 0;
}

