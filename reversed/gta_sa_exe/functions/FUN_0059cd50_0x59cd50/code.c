/*
 * Decompiled function
 * Entry address: 0x59cd50
 * Signature: undefined FUN_0059cd50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059cba0 @ 0x59cba0 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: byte | byte
 */

void FUN_0059cd50(byte param_1)

{
  void *in_ECX;
  
  FUN_0059cba0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

