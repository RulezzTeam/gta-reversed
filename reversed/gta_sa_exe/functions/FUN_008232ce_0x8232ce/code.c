/*
 * Decompiled function
 * Entry address: 0x8232ce
 * Signature: undefined FUN_008232ce(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __unlock_file @ 0x823ff4 | (global)
 * TYPE: int | int
 */

void FUN_008232ce(void)

{
  int unaff_EBP;
  
  __unlock_file(*(FILE **)(unaff_EBP + -0x1c));
  return;
}

