/*
 * Decompiled function
 * Entry address: 0x76b4fd
 * Signature: undefined FUN_0076b4fd(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0076b4c9 @ 0x76b4c9 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: byte | byte
 * TYPE: void * | void
 */

void FUN_0076b4fd(byte param_1)

{
  void *in_ECX;
  
  FUN_0076b4c9();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

