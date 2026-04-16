/*
 * Decompiled function
 * Entry address: 0x401cec
 * Signature: undefined FUN_00401cec(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e8a4 @ 0x56e8a4 | (global)
 * TYPE: int | int
 */

void FUN_00401cec(void)

{
  int unaff_EDI;
  
  *(byte *)(unaff_EDI + 0x10e) = *(byte *)(unaff_EDI + 0x10e) | 0x20;
  FUN_0056e8a4();
  return;
}

