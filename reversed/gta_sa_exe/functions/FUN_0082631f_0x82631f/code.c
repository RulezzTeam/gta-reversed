/*
 * Decompiled function
 * Entry address: 0x82631f
 * Signature: undefined FUN_0082631f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __unlock_file @ 0x823ff4 | (global)
 * TYPE: int | int
 */

void FUN_0082631f(void)

{
  int unaff_EBP;
  
  __unlock_file(*(FILE **)(unaff_EBP + 0xc));
  return;
}

