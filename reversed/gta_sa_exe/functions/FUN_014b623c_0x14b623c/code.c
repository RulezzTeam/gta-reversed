/*
 * Decompiled function
 * Entry address: 0x14b623c
 * Signature: undefined FUN_014b623c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FID_conflict:~logic_error @ 0x14aad8c | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_014b623c(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0x418588;
  FID_conflict__logic_error();
  return;
}

