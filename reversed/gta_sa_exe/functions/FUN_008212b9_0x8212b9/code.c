/*
 * Decompiled function
 * Entry address: 0x8212b9
 * Signature: undefined FUN_008212b9(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008212ae @ 0x8212ae | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: byte | byte
 */

void FUN_008212b9(byte param_1)

{
  void *in_ECX;
  
  FUN_008212ae();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

