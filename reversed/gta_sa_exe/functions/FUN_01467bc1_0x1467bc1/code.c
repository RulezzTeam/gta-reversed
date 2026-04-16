/*
 * Decompiled function
 * Entry address: 0x1467bc1
 * Signature: undefined FUN_01467bc1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FID_conflict:~logic_error @ 0x145af5c | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_01467bc1(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &DAT_00421058;
  FID_conflict__logic_error();
  return;
}

