/*
 * Decompiled function
 * Entry address: 0x823ecc
 * Signature: undefined FUN_00823ecc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __unlock_file @ 0x823ff4 | (global)
 * TYPE: int | int
 */

void FUN_00823ecc(void)

{
  int unaff_EBP;
  
  __unlock_file(*(FILE **)(unaff_EBP + 8));
  return;
}

