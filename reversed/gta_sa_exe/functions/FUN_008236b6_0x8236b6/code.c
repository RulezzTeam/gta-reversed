/*
 * Decompiled function
 * Entry address: 0x8236b6
 * Signature: undefined FUN_008236b6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __unlock_file @ 0x823ff4 | (global)
 * TYPE: int | int
 */

void FUN_008236b6(void)

{
  int unaff_EBP;
  
  __unlock_file(*(FILE **)(unaff_EBP + 0x14));
  return;
}

