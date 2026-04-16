/*
 * Decompiled function
 * Entry address: 0x825e4c
 * Signature: undefined FUN_00825e4c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008322d0 @ 0x8322d0 | (global)
 * CALLEE: __cintrindisp1 @ 0x8312fe | (global)
 * TYPE: ushort | ushort
 */

void FUN_00825e4c(void)

{
  ushort in_FPUControlWord;
  
  if ((DAT_00c9c400 != 0) && ((MXCSR & 0x1f80) == 0x1f80 && (in_FPUControlWord & 0x7f) == 0x7f)) {
    FUN_008322d0();
    return;
  }
  __cintrindisp1();
  return;
}

