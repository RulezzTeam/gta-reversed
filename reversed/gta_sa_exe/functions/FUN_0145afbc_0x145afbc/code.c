/*
 * Decompiled function
 * Entry address: 0x145afbc
 * Signature: undefined FUN_0145afbc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FID_conflict:~logic_error @ 0x145af5c | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_0145afbc(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &DAT_0042104c;
  FID_conflict__logic_error();
  return;
}

