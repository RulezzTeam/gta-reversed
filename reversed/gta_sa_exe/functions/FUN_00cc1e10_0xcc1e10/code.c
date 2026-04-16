/*
 * Decompiled function
 * Entry address: 0xcc1e10
 * Signature: undefined FUN_00cc1e10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FID_conflict:~logic_error @ 0xcc1050 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_00cc1e10(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &LAB_01547264;
  FID_conflict__logic_error();
  return;
}

