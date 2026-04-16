/*
 * Decompiled function
 * Entry address: 0x826298
 * Signature: undefined FUN_00826298(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __unlock_file @ 0x823ff4 | (global)
 * TYPE: int | int
 */

void FUN_00826298(void)

{
  int unaff_EBP;
  
  __unlock_file(*(FILE **)(unaff_EBP + 8));
  return;
}

