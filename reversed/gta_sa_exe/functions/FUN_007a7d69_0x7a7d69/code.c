/*
 * Decompiled function
 * Entry address: 0x7a7d69
 * Signature: undefined FUN_007a7d69(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ad12b @ 0x7ad12b | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 */

void FUN_007a7d69(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00881678;
  FUN_007ad12b();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

