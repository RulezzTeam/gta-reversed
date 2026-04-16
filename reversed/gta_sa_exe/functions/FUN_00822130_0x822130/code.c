/*
 * Decompiled function
 * Entry address: 0x822130
 * Signature: undefined FUN_00822130(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00829b80 @ 0x829b80 | (global)
 * CALLEE: FUN_0082218d @ 0x82218d | (global)
 * TYPE: float10 | float10
 * TYPE: ushort | ushort
 */

void FUN_00822130(void)

{
  ushort in_FPUControlWord;
  float10 in_ST0;
  float10 in_ST1;
  
  if ((DAT_00c9c400 != 0) && ((MXCSR & 0x1f80) == 0x1f80 && (in_FPUControlWord & 0x7f) == 0x7f)) {
    FUN_00829b80();
    return;
  }
  FUN_0082218d((double)in_ST1,(double)in_ST0);
  return;
}

