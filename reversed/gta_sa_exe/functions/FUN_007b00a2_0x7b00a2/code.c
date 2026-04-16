/*
 * Decompiled function
 * Entry address: 0x7b00a2
 * Signature: undefined FUN_007b00a2(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ad12b @ 0x7ad12b | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: byte | byte
 */

void FUN_007b00a2(byte param_1)

{
  void *in_ECX;
  
  FUN_007ad12b();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

