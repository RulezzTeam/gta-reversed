/*
 * Decompiled function
 * Entry address: 0x60a537
 * Signature: undefined FUN_0060a537(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00559af0 @ 0x559af0 | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 */

void FUN_0060a537(void)

{
  int unaff_ESI;
  float10 fVar1;
  
  fVar1 = (float10)FUN_00559af0(7);
  *(float *)(unaff_ESI + 0x18) = (float)fVar1;
  return;
}

