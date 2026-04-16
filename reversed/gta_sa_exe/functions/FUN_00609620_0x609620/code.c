/*
 * Decompiled function
 * Entry address: 0x609620
 * Signature: undefined FUN_00609620(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00544850 @ 0x544850 | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 */

undefined4 FUN_00609620(void)

{
  int in_ECX;
  float10 fVar1;
  
  if ((*(uint *)(in_ECX + 0x46c) & 0x100) == 0) {
    fVar1 = (float10)FUN_00544850();
    if (fVar1 < (float10)0.05 != (fVar1 == (float10)0.05)) {
      return 1;
    }
  }
  return 0;
}

